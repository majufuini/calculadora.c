#include <stdio.h>
#include <math.h>
#include <string.h>

int main () {
    float num1, num2, resultado;
    char operacao, potencia[10];

    printf("Digite o numero para calcular: ");
    scanf("%f", &num1);

    printf("E uma potencia? (sim/nao): "); 
    scanf("%s", potencia);

    if (strcmp(potencia, "sim") == 0) {
        printf("Digite o expoente: ");
        scanf("%f", &num2);
        
        resultado = pow(num1, num2);
    } 
    else {
        printf("Digite a operacao (+, -, *, /): ");
        scanf(" %c", &operacao);

        printf("Digite o outro numero: ");
        scanf("%f", &num2);

        if (operacao == '+') {
            resultado = num1 + num2;
        }
        else if (operacao == '-') {
            resultado = num1 - num2;
        }
        else if (operacao == '/') {
            if (num2 != 0) {
                resultado = num1 / num2;
            } else {
                printf("Erro: Divisao por zero nao e permitida.\n");
                return 1;
            }
        }
        else if (operacao == '*') {
            resultado = num1 * num2;
        }
        else {
            printf("Operacao invalida.\n");
            return 1;
        }
    }

    printf("O resultado e: %.2f\n", resultado);
    
    return 0;
}