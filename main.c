#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "poligonos.h"

int main(int argc, char *argv[]){
	
	setlocale(LC_ALL, "Portuguese");
	
	float base, altura, comp, raio;
	int op;
	
	do{
		printf("---MENU DE OPÇÕES---\n");
		printf("1 - Calcular Perimetro Triangulo.\n");
		printf("2 - Calcular Perimetro Retangulo.\n");
		printf("3 - Calcular Perimetro Circulo.\n");
		printf("4 - Calcular Area Triangulo.\n");
		printf("5 - Calcular Area Retangulo.\n");
		printf("6 - Calcular Area Circulo.\n\n");
		scanf("%d", &op);
		while(getchar() != '\n');
		
	}while(op != 1 && op != 2 && op != 3 && op != 4 && op != 5 && op != 6);
	
	printf("\n");

	switch(op){
				
		case 1:
			
			printf("Insira o valor da altura: ");
			scanf("%f", &altura);
			while(getchar() != '\n');
			printf("Insira o valor da base: ");
			scanf("%f", &base);
			while(getchar() != '\n');
			printf("Insira o valor do comprimento: ");
			scanf("%f", &comp);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcPerimetroTriangulo(altura, base, comp));
			
			break;	
		
		case 2:
			
			printf("Insira o valor da altura: ");
			scanf("%f", &altura);
			while(getchar() != '\n');
			printf("Insira o valor da base: ");
			scanf("%f", &base);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcPerimetroRetangulo(altura, base));
		
			break;
		
		case 3:
		
			printf("Insira o valor do raio: ");
			scanf("%f", &raio);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcPerimetroCirculo(raio));
		
			break;
		
		case 4:
			
			printf("Insira o valor da altura: ");
			scanf("%f", &altura);
			while(getchar() != '\n');
			printf("Insira o valor da base: ");
			scanf("%f", &base);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcAreaTriangulo(base, altura));
		
			break;	
		
		case 5:
			
			printf("Insira o valor da altura: ");
			scanf("%f", &altura);
			while(getchar() != '\n');
			printf("Insira o valor da base: ");
			scanf("%f", &base);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcAreaRetangulo(base, altura));
		
			break;
		
		case 6:
			
			printf("Insira o valor do raio: ");
			scanf("%f", &raio);
			while(getchar() != '\n');
			printf("\nO seu resultado é: %.2f.\n", calcAreaCirculo(raio));
		
			break;
		
		default:
			break;
	}
	
}

