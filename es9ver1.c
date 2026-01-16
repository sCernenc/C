#include <stdio.h>
int main() {
    int numero, somma = 0, contatore = 0;

    printf("inserisci il numero iniziale compreso tra 5 e 20: ");
    scanf("%d", &numero);
     while (numero < 5 || numero > 20) {
        printf("Numero non valido. Inserisci un numero tra 5 e 20: ");
        scanf("%d", &numero);
    }

    for (int i = numero + 1; contatore < 100; i++) {
        if (contatore % 2 == 0) {
            somma += i;
            if (somma > 100) {
                break;
            }
            printf("  contatore: %d   somma: %d\n", i, somma);
        }
        contatore++;
    }
    return 0;
}
