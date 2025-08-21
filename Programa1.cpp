#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/* Três amigos jogaram na loteria. Caso eles ganhem, o prêmio 
*deve ser repartido proporcionalmente ao valor que cada um deu 
*para a realização da aposta.
*
* O programa lê quanto cada apostador apostou, o valor do prêmio 
*e imprime quanto cada ganharia do prêmio com base no valor investido.
*/

int main(){
	
	float aposta1, aposta2, aposta3, total_apostas = 0;
	float premio = 0;
	float porcentagem1, porcentagem2, porcentagem3, total_porcentagem = 0;
	float premio1, premio2, premio3, total_premio = 0;
	
	printf("Informe o valor da aposta do apostador 1: ");
	scanf("%f", &aposta1);
	printf("Informe o valor da aposta do apostador 2: ");
	scanf("%f", &aposta2);
	printf("Informe o valor da aposta do apostador 3: ");
	scanf("%f", &aposta3);
	
	printf("Informe o valor do premio: ");
	scanf("%f", &premio);
	
	total_apostas = (float)(aposta1 + aposta2 + aposta3);
	printf("O total de apostas: %.2f", total_apostas);
	
	porcentagem1 = (float)(aposta1/total_apostas);
	porcentagem2 = (float)(aposta2/total_apostas);
	porcentagem3 = (float)(aposta3/total_apostas);
	
	total_porcentagem = (float)(porcentagem1 + porcentagem2 + porcentagem3);
	printf("O total de porcentagem: %.2f\n", total_porcentagem);
	
	premio1 = (float)(premio*porcentagem1);
	premio2 = (float)(premio*porcentagem2);
	premio3 = (float)(premio*porcentagem3);
	total_premio = (float)(premio1 + premio2 + premio3);
	printf("O total em premios: %.2f\n", total_premio);
	
	printf("O apostador 1 apostou %.2f que correnponde a %.2f e devera receber o premio de %.2f\n", aposta1, porcentagem1, premio1);
	printf("O apostador 2 apostou %.2f que correnponde a %.2f e devera receber o premio de %.2f\n", aposta2, porcentagem2, premio2);
	printf("O apostador 3 apostou %.2f que correnponde a %.2f e devera receber o premio de %.2f\n", aposta3, porcentagem3, premio3);
	
	
	
	
	return 0;
}