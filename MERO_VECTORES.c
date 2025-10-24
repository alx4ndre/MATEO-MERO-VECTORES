#include <stdio.h>
#include <stdlib.h>

#define TAM_MIN 0
#define TAM_MAX 99

void Mero(int Mero) {
    int Mero[tamano];
    srand(1);
    for (int i = 0; i < tamano; i++) {
        Mero[i] = rand() % 100;
    }
    printf("\nContenido del vector Mero:\n");
    for (int i = 0; i < tamano; i++) {
        printf("%d ", Mero[i]);
    }
    printf("\n");
}

int main() {
    int tamano;
    do {
        printf("Ingrese el tamaño del vector (entre %d y %d): ", TAM_MIN, TAM_MAX);
        scanf("%d", &tamano);
        if (tamano < TAM_MIN || tamano > TAM_MAX) {
            printf("Error: el tamaño debe estar entre %d y %d.\n", TAM_MIN, TAM_MAX);
        }
    } while (tamano < TAM_MIN || tamano > TAM_MAX);

    Mero(tamano);

    return 0;
}







