#include <stdio.h>

int main(){

	int A, B, soma, subtracao, multiplicacao, divisao;
	
	printf("Digite um primeiro valor:\n");
	scanf("%d", &A);
	
	printf("Digite um segundo valor:\n");
	scanf("%d", &B);
	
	soma = A + B * 5;
	subtracao = A - B;
	multiplicacao = A * B;
	divisao = A / B;
	
	printf("Resultados:\n");
	printf("Soma: %d.\n", soma);
	printf("Subtracao: %d.\n", subtracao);
	printf("Multiplicao: %d.\n", multiplicacao);
	printf("%Divisao: %d.\n", divisao);
	
}
	
