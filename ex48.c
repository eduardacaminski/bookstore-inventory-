#include <stdio.h>
#include <string.h>

struct livros{
	char nome[20], autor[20];
	int ano, paginas, quant;
	float preco;
};

void leitura (struct livros item[]){
	int i;
	for (i=0;i<4;i++){
		printf("escreva o nome do livro");
		scanf (" %[^\n]s", item[i].nome);
		printf("o nome do autor");
		scanf (" %[^\n]s", item[i].autor);
		printf("o ano de publicação, a quantidade de paginas, o valor e a quantidade no estoque");
		scanf (" %i %i %f %i",&item[i].ano, &item[i].paginas, &item[i].preco, &item[i].quant );
	}
}

void mediapag (struct livros item[]){
	int i, soma=0, media;
	for (i=0;i<4;i++){
		soma=soma+item[i].paginas;
	}
	media=soma/4;
	printf("a media de paginas é %i", media);
}

void quantidade (struct livros item[]){
	int aux[4]={0}, i, j,quantautor=1;
	
	for (i=0;i<4;i++){
		if (aux[i]==1){
			continue;
		}
		quantautor=1;
	for (j=i+1;j<4;j++){
		if(strcmp(item[i].autor,item[j].autor)==0){
			quantautor++;
			aux[j]=1;
			}
		}
	printf ("a quantidade de livros do autor %s é %i",item[i].autor, quantautor);
	}	
}

void mostrar (struct livros item[]){
	int i;
	
	for (i=0;i<4;i++){
		printf (" Nome: %s Autor: %s Ano: %i Paginas: %i Preco: %f  Quantidade no estoque: %i", item[i].nome, item[i].autor, item[i].ano, item[i].paginas, item[i].preco, item[i].quant);
	}
}

void compra (struct livros item[], char nomes[],int quants){
	int i, valor, aux=0;
	
	for (i=0;i<4;i++){
		if(strcmp (item[i].nome,nomes)==0){
			aux=1;
			if(item[i].quant>=quants){
				valor=quants*item[i].preco;
				item[i].quant=item[i].quant-quants;
				printf("Compra realizada com sucesso o valor ficou %i",valor);
				break;
			}
			else{
				printf("não existe estoque suficiente para a compra");
			}
		}
	
	}
	if (aux==0) {
			printf ("livro não encontrado");
		}
}

int main (){
	struct livros item[4];
	int op, quants;
	char nomes[20];
	
	do {
		printf ("O que voce gostaria de fazer? \n 1- Cadastro \n 2- Mostrar \n 3- Calcular media de paginas \n 4- Calcular quantidade de autores \n 5- Realizar compra \n 6- Sair");
		scanf ("%i", &op);
		
		switch (op){
			case 1:
			leitura (item);	
			break ;
			case 2:
			mostrar (item);
			break;
			case 3:
			mediapag (item);
			break;
			case 4:
			quantidade (item);
			break;
			case 5:
			printf ("Qual é o nome do livro que o cliente deseja comprar?"); 
			scanf (" %[^\n]s",nomes);
			printf ("e qual a quantidade");
			scanf ("%i", &quants);
			compra (item, nomes, quants);
			break;
		}
	}while (op!=6);


}
