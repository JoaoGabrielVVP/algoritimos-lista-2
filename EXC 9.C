#include <stdio.h>

int main() {
    float tamanho, velocidade, tempo;

    printf("Tamanho do arquivo (MB): ");
    scanf("%f", &tamanho);

    printf("Velocidade (Mbps): ");
    scanf("%f", &velocidade);

    tempo = tamanho / (velocidade / 8); // Mbps para MB/s
    tempo = tempo / 60; // segundos para minutos

    printf("Tempo aproximado = %.2f minutos\n", tempo);

    return 0;
}