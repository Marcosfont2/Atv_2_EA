# Atividade 2 – Estruturas Algébricas e Categorias (EAC)

Este projeto contém a implementação da atividade de reforço da disciplina
**Estruturas Algébricas e Categorias (EAC)**, utilizando a linguagem **C++**.
O objetivo é traduzir conceitos fundamentais da **Teoria das Categorias** para
o contexto computacional, respeitando definições formais como objetos,
morfismos, produtos, pureza e determinismo.

---

## 🎯 Objetivo

Demonstrar, por meio de código, como funções e estruturas em C++ podem ser
interpretadas como **morfismos na categoria Set**, evidenciando:
- Funções puras vs. funções com efeito colateral
- Memoização (mimetização) de funções
- Relação entre determinismo e validade categórica
- Limitações estruturais de certas categorias

---

## 🧠 Fundamentos Teóricos

A categoria considerada ao longo do trabalho é a **Set**, onde:
- **Objetos** são tipos da linguagem (ex.: `int`, `bool`, `void`)
- **Morfismos** são funções entre esses tipos
- Morfismos devem ser **determinísticos** (entradas iguais → saídas iguais)

Funções que dependem de estado global, aleatoriedade implícita ou efeitos
colaterais violam essa definição e, portanto, não correspondem a morfismos
válidos.

Todos os exercícios estão claramente separados por comentários no código.

---

## ▶️ Compilação e Execução

Utilize um compilador compatível com **C++11 ou superior**.

### Compilar:
```bash
g++ -std=c++11 atividade_reforco_EAC.cpp -o atividade_reforco_EAC
```
Execute com:
```bash
./atividade_reforco_EAC
```

# Autores
 - Marcos Antônio Fontes Leite
 - Yuri Maximiliano Brasileiro


