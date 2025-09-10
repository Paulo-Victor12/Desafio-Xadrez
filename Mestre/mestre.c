#include <stdio.h>

// ----------------------------------------
// Função recursiva para o movimento da TORRE (Direita)
// ----------------------------------------
void moverTorre(int passoAtual, int totalPassos) {
    if (passoAtual > totalPassos) return;
    printf("Passo %d: Direita\n", passoAtual);
    moverTorre(passoAtual + 1, totalPassos);
}

// ----------------------------------------
// Função recursiva para o movimento da RAINHA (Esquerda)
// ----------------------------------------
void moverRainha(int passoAtual, int totalPassos) {
    if (passoAtual > totalPassos) return;
    printf("Passo %d: Esquerda\n", passoAtual);
    moverRainha(passoAtual + 1, totalPassos);
}

// ----------------------------------------
// Função recursiva para o movimento do BISPO (Diagonal Cima Direita)
// ----------------------------------------
void moverBispoRecursivo(int passoAtual, int totalPassos) {
    if (passoAtual > totalPassos) return;
    printf("Passo %d: Cima Direita\n", passoAtual);
    moverBispoRecursivo(passoAtual + 1, totalPassos);
}

// ----------------------------------------
// Movimento do BISPO com loops aninhados (Diagonal Cima Direita)
// Loop externo: vertical (Cima)
// Loop interno: horizontal (Direita)
// ----------------------------------------
void moverBispoLoops(int movimentos) {
    printf("\nMovimento do BISPO com loops aninhados (Diagonal Cima Direita):\n");

    for (int linha = 1; linha <= movimentos; linha++) {
        for (int coluna = 1; coluna <= 1; coluna++) { // Movimento diagonal: 1 casa à direita por movimento vertical
            printf("Passo %d: Cima Direita\n", linha);
        }
    }
}

// ----------------------------------------
// Movimento do CAVALO com loops complexos (2 casas para cima, 1 para a direita)
// ----------------------------------------
void moverCavaloComplexo(int movimentos) {
    printf("\nMovimento do CAVALO (em 'L': 2 casas para cima e 1 para a direita):\n");

    for (int i = 1; i <= movimentos; i++) {
        int casasCima = 0, casasDireita = 0;

        // Loop para movimentar 2 casas para cima
        for (; casasCima < 2; casasCima++) {
            if (casasCima == 1) continue; // Apenas para demonstrar controle de fluxo
            printf("Movimento %d - Passo %d: Cima\n", i, casasCima + 1);
        }

        // Loop separado para 1 casa para direita
        while (casasDireita < 1) {
            printf("Movimento %d - Passo 3: Direita\n", i);
            casasDireita++;
        }
    }
}

// ----------------------------------------
// Função principal
// ----------------------------------------
int main() {
    // ----------------------------------------
    // Movimento da TORRE (Recursivo)
    // ----------------------------------------
    int casasTorre = 5;
    printf("Movimento da TORRE (5 casas para a direita):\n");
    moverTorre(1, casasTorre);

    // ----------------------------------------
    // Movimento do BISPO (Recursivo)
    // ----------------------------------------
    int casasBispo = 5;
    printf("\nMovimento do BISPO (5 casas na diagonal para cima e à direita - Recursivo):\n");
    moverBispoRecursivo(1, casasBispo);

    // ----------------------------------------
    // Movimento da RAINHA (Recursivo)
    // ----------------------------------------
    int casasRainha = 8;
    printf("\nMovimento da RAINHA (8 casas para a esquerda):\n");
    moverRainha(1, casasRainha);

    // ----------------------------------------
    // Movimento do BISPO (Loops aninhados)
    // ----------------------------------------
    moverBispoLoops(5);

    // ----------------------------------------
    // Movimento do CAVALO (Loops complexos)
    // ----------------------------------------
    moverCavaloComplexo(3);

    return 0;
}
