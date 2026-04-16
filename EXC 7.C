#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero, palpite, tentativas = 0;

    srand(time(NULL));
    numero = rand() % 101;

    do {
        printf("Digite seu palpite (0 a 100): ");
        scanf("%d", &palpite);
        tentativas++;

        if(palpite < numero)
            printf("Maior!\n");
        else if(palpite > numero)
            printf("Menor!\n");

    } while(palpite != numero);

    printf("Acertou! Tentativas: %d\n", tentativas);

    return 0;
}