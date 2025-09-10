#include <stdio.h>

int main() {
    // -------------------------------
    // Movimento da TORRE - FOR
    // -------------------------------
    int casasTorre = 5;
    printf("Movimento da TORRE (5 casas para a direita):\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Passo %d: Direita\n", i);
    }

    // -------------------------------
    // Movimento do BISPO - WHILE
    // -------------------------------
    int casasBispo = 5;
    int contadorBispo = 1;
    printf("\nMovimento do BISPO (5 casas na diagonal para cima e à direita):\n");
    while (contadorBispo <= casasBispo) {
        printf("Passo %d: Cima Direita\n", contadorBispo);
        contadorBispo++;
    }

    // -------------------------------
    // Movimento da RAINHA - DO-WHILE
    // -------------------------------
    int casasRainha = 8;
    int contadorRainha = 1;
    printf("\nMovimento da RAINHA (8 casas para a esquerda):\n");
    do {
        printf("Passo %d: Esquerda\n", contadorRainha);
        contadorRainha++;
    } while (contadorRainha <= casasRainha);

    return 0;
}
