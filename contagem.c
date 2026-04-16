#include<stdio.h>
#include<windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	char nome[20], sexo, continuar;
	int cont = 0, m = 0, f = 0;
	
	do{
		printf("Qual o seu nome?\n");
		scanf(" %s", &nome);
		printf("Qual o seu sexo 'm' ou 'f': ");
		scanf(" %c", &sexo);
		cont++;
		printf("você é o paciente número %d\n", cont);
		if(sexo == 'm') m++;
		else f++;
		printf("mais algum paciente 's' ou 'n': ");
		scanf(" %c", &continuar);
	}while(continuar == 's');
	printf("hoje foram atendidos %d pacientes,", cont);
	printf(" %d do sexo masculino e %d do sexo feminino\n", m, f);
	getch();
}