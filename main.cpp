#include <iostream>
#include <functional>
#include <unordered_map>
#include <random>

/* Exercício 1 */

template <typename A, typename B>
std::function<B(A)> mimetize(std::function<B(A)> f) {
    std::unordered_map<A, B> cache;

    return [f, cache](A x) mutable -> B {
        auto it = cache.find(x);
        if (it != cache.end()) {
            return it->second; // resultado já computado
        }
        B result = f(x);      // computa apenas uma vez
        cache[x] = result;
        return result;
    };
}

/* Função lenta para testar desempenho */

int slowFunction(int x) {
    std::cout << "Computando slowFunction(" << x << ")...\n";
    for (volatile int i = 0; i < 100000000; i++); // atraso
    return x * x;
}

/* Exercício 2 */

int randomFunction(int) {
    return rand();
}

/* Exercício 3 */

int seededRandom(int seed) {
    std::mt19937 gen(seed);
    std::uniform_int_distribution<int> dist(0, 100);
    return dist(gen);
}

/*Exercício 4 */

// (a) Função com efeito colateral observável (I/O)
bool funct1() {
    std::cout << "Hello!\n";
    return true;
}

// (b) Função com estado interno
bool funct2(int x) {
    static int y = 0;
    y += x;
    return y;
}

int main() {

    std::cout << "=== Exercício 1 ===\n";
    auto mimetizedSlow = mimetize<int, int>(slowFunction);

    std::cout << "Primeira chamada:\n";
    std::cout << mimetizedSlow(5) << "\n";

    std::cout << "Segunda chamada (mesmo argumento):\n";
    std::cout << mimetizedSlow(5) << "\n";

    std::cout << "\n=== Exercício 2 ===\n";
    auto mimetizedRandom = mimetize<int, int>(randomFunction);

    std::cout << "Random mimetizado:\n";
    std::cout << mimetizedRandom(0) << "\n";
    std::cout << mimetizedRandom(0) << "\n";

    std::cout << "\n=== Exercício 3 ===\n";
    auto mimetizedSeeded = mimetize<int, int>(seededRandom);

    std::cout << mimetizedSeeded(42) << "\n";
    std::cout << mimetizedSeeded(42) << "\n";

    std::cout << "\n=== Exercício 4 ===\n";

    std::cout << "funct1 sem mimetização:\n";
    funct1();
    funct1();

    auto mimetizedFunct1 = mimetize<int, bool>(
        [](int) { return funct1(); }
    );

    std::cout << "funct1 com mimetização:\n";
    mimetizedFunct1(0);
    mimetizedFunct1(0);

    std::cout << "\nfunct2 sem mimetização:\n";
    std::cout << funct2(3) << "\n";
    std::cout << funct2(3) << "\n";

    auto mimetizedFunct2 = mimetize<int, bool>(funct2);

    std::cout << "funct2 com mimetização:\n";
    std::cout << mimetizedFunct2(3) << "\n";
    std::cout << mimetizedFunct2(3) << "\n";

    return 0;
}

