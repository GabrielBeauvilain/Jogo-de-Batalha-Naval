#include <stdio.h>

int main() {
    int tabuleiro[10][10];
    int i, j;
    int tamanhoNavio = 3;

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    int linhaH = 4;
    int colunaH = 2;
    for (j = 0; j < tamanhoNavio; j++) {
        tabuleiro[linhaH][colunaH + j] = 3;
    }

    int linhaV = 1;
    int colunaV = 6;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaV + i][colunaV] = 3;
    }

    int linhaD1 = 0;
    int colunaD1 = 0;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaD1 + i][colunaD1 + i] = 3;
    }

    int linhaD2 = 0;
    int colunaD2 = 9;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaD2 + i][colunaD2 - i] = 3;
    }

    printf("\n=== TABULEIRO BATALHA NAVAL ===\n\n");

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
