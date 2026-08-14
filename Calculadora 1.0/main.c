#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void main() {
	
	float num1;
	float num2;
	char letra;
	
	float multiplicacao;
	float soma;
	float subtracao;
	float divisao;
		
	printf("Digite o Número 1: ");
	scanf("%f", &num1);
	
	printf("Digite o Número 2: ");
	scanf("%f", &num2);
	
	printf("Digite o Operador da Calculadora: ");
	scanf(" %c", &letra);
	
	
	
	if (letra == '*'){
		
		multiplicacao = num1 * num2;
		printf("O valor da Muliplicação: %f", multiplicacao);
		
	}
	
	if (letra == '-'){
		
		subtracao = num1 - num2;
		printf("O valor da Subtração: %f", subtracao);
	}
	
	if (letra == '+'){
		
		soma = num1 + num2;
		printf("O valor da Soma: %f", soma);
	}
	
	if (letra == '/'){
		
		divisao = num1 / num2;
		printf("O valor da Divisão: %f", divisao);
	}
	
}
