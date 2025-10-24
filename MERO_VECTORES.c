#include <stdio.h>

#define TAM_MIN 1
#define TAM_MAX 100

int main() {
    int tamano;

    do {
        printf("Ingrese el tamaño del vector (entre %d y %d): ", TAM_MIN, TAM_MAX);
        scanf("%d", &tamano);

        if (tamano < TAM_MIN || tamano > TAM_MAX) {
            printf("Error: el tamaño debe estar entre %d y %d.\n", TAM_MIN, TAM_MAX);
        }

    } while (tamano < TAM_MIN || tamano > TAM_MAX);

    int Mero[tamano];

    printf("\nIngrese los valores del vector Mero:\n");
    for (int i = 0; i < tamano; i++) {
        printf("Mero[%d] = ", i);
        scanf("%d", &Mero[i]);
    }

    printf("\nContenido del vector Mero:\n");
    for (int i = 0; i < tamano; i++) {
        printf("%d ", Mero[i]);
    }

    printf("\n");
    return 0;




