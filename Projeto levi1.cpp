#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Produto {
	int quantidade;
	int codigo;
	char nome[50];
	float preco;
};

struct Produto produtos[10];
int code = 0;

void cadastrar(){
	
			printf("Nome: ");
			scanf("%s", produtos[code].nome);
			
			printf("Preco: ");
			scanf("%f", &produtos[code].preco);
			
			printf("Quantidade: ");
			scanf("%d", &produtos[code].quantidade);
			
			printf("Codigo: ");
			scanf("%d", &produtos[code].codigo);
			
			code++;
			
			system("cls");
			
}

void buscar(){
        
        int codigo;

		printf("Digite o codigo do produto: ");
		scanf("%d", &codigo);
		
		
		for(int i = 0; i < code; i++){
		
	
			if(codigo == produtos[i].codigo){
			
			printf("Nome : %s  \n Qtd: %d \n\n", produtos[i].nome, produtos[i].quantidade);
			} 
	
	
		}
	}
	
    int controle(int menu){
	
	switch(menu){
		
		case 1:
		
			cadastrar();
			
			break;
			
		case 2:
			
			buscar();
			
			break;
			
		case 3:
		
			printf("Saindo do sistema!!!");
			
			break;
			
		default:
		
			printf("Operacao invalida!!");
			
			
			system("cls");
	}
}

int main(){
    
	int menu;
    
	do{
    	printf(" 1 - Cadastrar produto\n 2 - Buscar produto\n 3 - Sair do sistema\n\n  ");
	    scanf("%d", &menu);
    
	 	system("cls");
	 	
    	controle(menu);
		 
	}while(menu != 3);
    
    
   
	
	

	return 0;
}




   


