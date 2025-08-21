#include <stdio.h>

int main () {
int numero;

printf("Digite um numero: ");
scanf("%d", &numero);

if (numero % 2 == 0) // Numero que seja divisivel por 2
printf("O numero e par e ");
else
printf("O número e impar e ");

if (numero > 0)
printf("positivo \n");
else if (numero < 0); //Sem mais variações e especificar outro caso
printf("negativo \n");

return 0;
}
