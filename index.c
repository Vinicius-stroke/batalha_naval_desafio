#include <stdio.h>

#define TAM 10
#define TAM_NAVIO 3

int main() {
    int tabuleiro[TAM][TAM];
    int i, j;

    // Inicializa tabuleiro com 0 (água)
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    int linha1, coluna1;
    int linha2, coluna2;

    // ---- Entrada do usuário ----
    printf("Digite a linha e a coluna inicial do navio HORIZONTAL (0 a 9): ");
    scanf("%d %d", &linha1, &coluna1);

    printf("Digite a linha e a coluna inicial do navio VERTICAL (0 a 9): ");
    scanf("%d %d", &linha2, &coluna2);

    // ---- Validação do navio horizontal ----
    if (linha1 < 0 || linha1 >= TAM || coluna1 < 0 || coluna1 + TAM_NAVIO > TAM) {
        printf("Erro: Navio horizontal fora dos limites do tabuleiro.\n");
        return 1;
    }

    for (i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linha1][coluna1 + i] != 0) {
            printf("Erro: Sobreposição detectada no navio horizontal.\n");
            return 1;
        }
    }

    // ---- Posiciona navio horizontal ----
    for (i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linha1][coluna1 + i] = 3;
    }

    // ---- Validação do navio vertical ----
    if (linha2 < 0 || linha2 + TAM_NAVIO > TAM || coluna2 < 0 || coluna2 >= TAM) {
        printf("Erro: Navio vertical fora dos limites do tabuleiro.\n");
        return 1;
    }

    for (i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linha2 + i][coluna2] != 0) {
            printf("Erro: Sobreposição detectada no navio vertical.\n");
            return 1;
        }
    }

    // ---- Posiciona navio vertical ----
    for (i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linha2 + i][coluna2] = 3;
    }

    // ---- Exibe tabuleiro final ----
    printf("\nTabuleiro com os navios posicionados:\n\n");
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
