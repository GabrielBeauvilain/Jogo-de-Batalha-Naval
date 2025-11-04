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

    int habilidadeCone[5][5];
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (j >= 2 - i && j <= 2 + i) habilidadeCone[i][j] = 1;
            else habilidadeCone[i][j] = 0;
        }
    }

    int habilidadeCruz[5][5];
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (i == 2 || j == 2) habilidadeCruz[i][j] = 1;
            else habilidadeCruz[i][j] = 0;
        }
    }

    int habilidadeOctaedro[5][5];
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (abs(i - 2) + abs(j - 2) <= 2) habilidadeOctaedro[i][j] = 1;
            else habilidadeOctaedro[i][j] = 0;
        }
    }

    int origemConeL = 2, origemConeC = 4;
    int origemCruzL = 7, origemCruzC = 3;
    int origemOctL = 6, origemOctC = 8;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            int l = origemConeL + i - 2;
            int c = origemConeC + j - 2;
            if (l >= 0 && l < 10 && c >= 0 && c < 10 && habilidadeCone[i][j] == 1) tabuleiro[l][c] = 5;
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            int l = origemCruzL + i - 2;
            int c = origemCruzC + j - 2;
            if (l >= 0 && l < 10 && c >= 0 && c < 10 && habilidadeCruz[i][j] == 1) tabuleiro[l][c] = 5;
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            int l = origemOctL + i - 2;
            int c = origemOctC + j - 2;
            if (l >= 0 && l < 10 && c >= 0 && c < 10 && habilidadeOctaedro[i][j] == 1) tabuleiro[l][c] = 5;
        }
    }

    printf("\n=== TABULEIRO BATALHA NAVAL (Nivel Mestre) ===\n\n");

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
