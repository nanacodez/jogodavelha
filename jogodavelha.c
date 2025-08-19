// inclusao das bibliotecas usadas no codigo
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// definicao das constantes do jogo
#define LINHAS 3
#define COLUNAS 3
#define JOGADOR_X 'X'
#define JOGADOR_O 'O'
#define VAZIO ' '

// prototipo da funcao para exibir o tabuleiro
void exibirTabuleiro(char tabuleiro[LINHAS][COLUNAS]);

// funcao principal
int main()
{
    // inicializacao do tabuleiro
    char tabuleiro[LINHAS][COLUNAS];
    char jogador_atual = JOGADOR_X;
    bool vencedor = false;
    int linha, coluna;

    // inicializacao das posicoes do tabuleiro
    for (int i = 0; i < LINHAS; i++)
    {
        for (int j = 0; j < COLUNAS; j++)
        {
            tabuleiro[i][j] = VAZIO;
        }
    }

    // loop principal do jogo
    for (int jogadas = 0; !vencedor && jogadas < (LINHAS * COLUNAS);)
    {

        // limpa a tela
        system("cls || clear");
        exibirTabuleiro(tabuleiro);

        // turno do jogador
        printf("\nvez do jogador '%c'\n", jogador_atual);
        printf(" escolha a linha (1 a 3): ");
        scanf("%d", &linha);
        printf(" escolha a coluna (1 a 3): ");
        scanf("%d", &coluna);

        // verificacao de entrada
        if (linha >= 1 && linha <= 3 && coluna >= 1 && coluna <= 3 && tabuleiro[linha - 1][coluna - 1] == VAZIO)
        {

            // atualiza o tabuleiro
            tabuleiro[linha - 1][coluna - 1] = jogador_atual;
            jogadas++;

            // verificacao de vitoria na rodada
            bool venceu_na_rodada = false;

            // verificacao de vitoria nas linhas
            for (int i = 0; i < LINHAS; i++)
            {
                if (tabuleiro[i][0] == jogador_atual && tabuleiro[i][1] == jogador_atual && tabuleiro[i][2] == jogador_atual)
                {
                    venceu_na_rodada = true;
                }
            }

            // verificacao de vitoria nas colunas
            for (int j = 0; j < COLUNAS; j++)
            {
                if (tabuleiro[0][j] == jogador_atual && tabuleiro[1][j] == jogador_atual && tabuleiro[2][j] == jogador_atual)
                {
                    venceu_na_rodada = true;
                }
            }

            // verificacao de vitoria na diagonal principal
            if (tabuleiro[0][0] == jogador_atual && tabuleiro[1][1] == jogador_atual && tabuleiro[2][2] == jogador_atual)
            {
                venceu_na_rodada = true;
            }

            // verificacao de vitoria na diagonal secundaria
            if (tabuleiro[0][2] == jogador_atual && tabuleiro[1][1] == jogador_atual && tabuleiro[2][0] == jogador_atual)
            {
                venceu_na_rodada = true;
            }

            // verificacao de vitoria
            if (venceu_na_rodada)
            {
                vencedor = true;
                system("cls || clear");
                exibirTabuleiro(tabuleiro);
                printf("\no jogador '%c' venceu!\n", jogador_atual);
            }

            // verificacao de empate
            else
            {
                if (jogador_atual == JOGADOR_X)
                {
                    jogador_atual = JOGADOR_O;
                }
                else
                {
                    jogador_atual = JOGADOR_X;
                }
            }
        }

        // verificacao se a posicao ja estiver ocupada ou for invalida
        else
        {
            printf("\nessa posicao ja esta ocupada ou e invalida. pressione enter para tentar novamente.\n");
            getchar();
            getchar();
        }
    }

    // verificacao de empate
    if (!vencedor)
    {
        system("cls || clear");
        exibirTabuleiro(tabuleiro);
        printf("\no jogo terminou em empate.\n");
    }

    return 0;
}

// funcao para exibir o tabuleiro
void exibirTabuleiro(char tabuleiro[LINHAS][COLUNAS])
{
    printf("   JOGO DA VELHA\n");
    printf("     1   2   3\n");
    printf("   -------------\n");

    // exibicao das linhas do tabuleiro
    for (int i = 0; i < LINHAS; i++)
    {
        printf(" %d |", i + 1);
        for (int j = 0; j < COLUNAS; j++)
        {
            printf(" %c ", tabuleiro[i][j]);
            if (j < COLUNAS - 1)
            {
                printf("|");
            }
        }
        printf("|\n");
        if (i < LINHAS - 1)
        {
            printf("   |---+---+---|\n");
        }
    }
    printf("   -------------\n");
}
