#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

    int escolhaJogador, escolhaComputador;

    srand(time(0));

do {
    printf("\n=====JOKENPO GAME=====\n");

    printf("\nESCOLHA SUA OPÇÃO:\n");
    printf("1 - PEDRA\n");
    printf("2 - PAPEL\n");
    printf("3 - TESOURA\n");
    printf("0 - SAIR DO JOGO\n");
    printf("\nDigite o número correspondente à sua escolha: ");
    scanf("%d", &escolhaJogador);

    escolhaComputador = (rand() % 3) + 1; // Gera um número aleatório entre 1 e 3

    switch (escolhaJogador)
    {
    case 1:

        printf("Jogador: PEDRA -");
    break;

    case 2:

        printf("Jogador: PAPEL -");
    break;

    case 3:

        printf("Jogador: TESOURA -");
    break;

    case 0:

        printf("Saindo do jogo...\n");
        return 0;
    
    default:
        printf("Opção inválida! Escolha 1, 2 ou 3.\n");
    break;
    }


     switch (escolhaComputador)
    {
    case 1:

        printf(" Computador: PEDRA\n");  
    break;

    case 2:

        printf(" Computador: PAPEL\n");
    break;

    case 3:

        printf(" Computador: TESOURA\n");
    break;
    
    }

    if (escolhaJogador == escolhaComputador) {

        printf("\nEMPATE!\n");
    }else if ((escolhaJogador == 1) && (escolhaComputador == 3) ||
             (escolhaJogador == 2) && (escolhaComputador == 1) ||
             (escolhaJogador == 3) && (escolhaComputador == 2)){

        printf("\n=====VOCÊ VENCEU!=====\n");

    }else {
        printf("\n=====VOCÊ PERDEU!=====\n");
    }

} while (escolhaJogador != 0);



return 0;

}

