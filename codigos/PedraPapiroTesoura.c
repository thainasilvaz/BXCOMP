#include <stdio.h>

int fibonacci(int jogada, int atual, int anterior){ //jogada -> numero escolhido pelo jogador; atual -> numero atual da sequência de fibonnaci; anterior -> numero anterior da sequência
	if(jogada == atual) return 0; //Pedra -> se a jogada estiver na sequência de fibonacci
	if(jogada < atual && jogada % 2 == 0) return 1; //Papiro -> se a jogada for menor que o número atual da sequência e for par
	if(jogada < atual && jogada % 2 == 1) return 2; //Tesoura -> se a jogada for menor que o número atual e for ímpar
	return fibonacci(jogada, atual + anterior, atual); //caso contrário, avança na sequência de fibonacci recursivamente
}

int main(){
	int N; //numero de torneios
	int R; //numero de rodadas em cada torneio
	int petiano, trex; //valores escolhidos em cada rodada
	int jogada_petiano, jogada_trex; //o que cada valor significa (pedra, papiro ou tesoura)
	int pontos_petiano, pontos_trex; //contadores de vitórias
	
	scanf("%d", &N); //lê quantos torneios vão acontecer
	
	for(int i = 0; i < N; i++){ //para cada torneio: lê R (número de rodadas) e zera os pontos de ambos os jogadores
		scanf("%d", &R);
		pontos_petiano = 0;
		pontos_trex = 0;
		
		for(int j = 0; j < R ; j++){ //para cada rodada: lê os dois números escolhidos (petiano e t-rex)
			scanf("%d", &petiano);
			scanf("%d", &trex);
			
			//convertendo os números escolhidos em pedra(0), papiro(1), ou tesoura(2), usando a funcao fibonacci
			jogada_petiano = fibonacci(petiano, 0, 1);
			jogada_trex = fibonacci(trex, 0, 1);
			
			//verificando o vencedor da rodada
			if(jogada_petiano == 0 && jogada_trex == 2 || jogada_petiano == 1 && jogada_trex == 0 || jogada_petiano == 2 && jogada_trex == 1){
			    pontos_petiano++; //se o petiano ganhar, soma em pontos_petiano
			}
			else if(jogada_petiano == 2 && jogada_trex == 0 || jogada_petiano == 0 && jogada_trex == 1 || jogada_petiano == 1 && jogada_trex == 2){
			   pontos_trex++;//se o t-rex ganhar, soma em pontos_trex
			}
		}
        
		//verificando vencedor do torneio
		if(pontos_petiano > pontos_trex) printf("A CORUJA VOLTOU A PIAAAAAR!!!!!!\n");
		else if(pontos_trex > pontos_petiano) printf("NOOO, ACHO QUE OS DINOSSAUROS VAO TER CORUJA AO FORNO HOJE NA JANTA\n");
		else printf("Precisamos marcar uma revanche...\n");
	}
}
