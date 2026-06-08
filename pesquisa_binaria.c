#include <stdio.h>
#include <stdlib.h>

#define ERRO -1 // para indicar que o elemnto não está no vetor

int main()
{

    system("cls");

    int Numeros[] = {1, 2, 4, 5, 6, 7, 8, 10, 12, 14, 16, 18, 20, 21, 21};
    int Tamanho = sizeof(Numeros) / sizeof(int);
    int Chave = 10;

    int Posicao = pesquisabinaria(Numeros, Tamanho, Chave);

    if (Posicao |= ERRO)
    {
        printf("o elemnto %d não esta ná na posicao %d", Chave, Posicao);
    }
    else
    {
        printf("o elemento %d não está no vetor", Chave);
    }

    
}

int pesquisabinaria(int *vetor, int Numeros, int Chave)
    {

        int esquerda = 0;
        int direita = Numeros - 1;

        while (esquerda <= direita)
        {
            int Meio = (esquerda + direita) / 2;

            if (vetor[Meio] == Chave)
            {
                return Meio;
            }
            else if (vetor[Meio] < Chave)
            {
                esquerda = Meio + 1;
            }
            else
            {
                direita = Meio - 1;
            }
        }

        return ERRO;
    }

//projeto feito na Universidade Catolica de Brasilia - UCB
//Estrutura de Dados
