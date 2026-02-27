#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>
void pali(char* str){
    int i;
    int len=strlen(str);
    for(i=0;i<len/2;i++){
        int aux=str[len-1-i];
        str[len-1-i]=str[i];
        str[i]=aux;
    }
}
char registro[2][300],nome[2][300],nickname[2][200];
int cad=0,score[]={0,0};
int fat(int N){
    int i=1;
    while(N>1){
        i*=N;
        N--;
    }return i;
}
int main(){
    int escolham1,escolham1_1;
    while(1){
        system("clear");
        printf("Bem vindo(a) à interface de usuário geral, elaborada por Diego Ângelo\nEscolha uma das opções do menu abaixo\n");
        printf("1. Cadastrar ou editar usuário\n2. Lista de usuários\n3. Jogo dos palíndromos (Desatualizado)\n4. Calculadora\n5. Sair\n");
        scanf("%d",&escolham1);
        getchar();
        switch(escolham1){
                // Parte responsável pelo menu principal.

            case 1:system("clear");
                printf("1. Cadastrar usuário\n2. Editar usuário\n3. Voltar\n");
                scanf("%d",&escolham1_1);
                getchar();
                system("clear");
                switch(escolham1_1){

                    //Menu 1 alguns bugs observados porém nada muito drástico.
                    case 1:
                        if(cad==2){
                            break;
                        }
                        int c,a,k=0;
                        while(cad<2){
                            printf("1. Insira o nome de usuário(nome completo)\nMáximo de 2 jogadores\n");
                            fgets(registro[cad],300,stdin);
                            registro[cad][strcspn(registro[cad],"\n")]='\0';
                            strcpy(nome[cad],registro[cad]);
                            for(a=0;registro[cad][a]!='\0';a++){
                                if(registro[cad][a]==' '||registro[cad][a]=='\n'){
                                    break;
                                }nickname[cad][k++]=registro[cad][a];
                            }nickname[cad][k]='\0';
                            k=0;
                            if(cad<1){
                                printf("Usuário Cadastrado\nDeseja cadastrar outro usuário?\n1. Sim 2.Não\n");
                            }else{
                                printf("Número máximo de usuários cadastrados\nDigite qualquer coisa para sair\n");
                            }
                            cad++;
                            scanf("%d",&c);
                            getchar();
                            if(c==1){
                                
                                continue;
                            }else{
                                
                                break;
                            }
                        }
                        system("clear");
                    break;
                    case 2:

                    //funcionamento ok, nada para corrigir
                        if(cad==0){
                            break;
                        }
                        int b;
                        system("clear");
                        printf("digite o número do usuário que deseja editar(1 ou 2)\n");
                        scanf("%d",&b);
                        printf("%s é o jogador que deseja editar\n",nickname[b-1]);
                        scanf("%s",nickname[b-1]);
                        printf("%s é o novo nickname (O nome oficial cadastrado não pode ser mudado)\n",nickname[b-1]);
                    break;
                    case 3:break;
                }
            break;


            case 2:
                //nada alguns problemas mas nada grave, são só visuais.
            system("clear");
            for(int j=0;j<cad;j++){
                printf(" NICKNAME  || NOME\n");
                printf("   %s   ||   %s   ||   %d   \n",nickname[j],nome[j],score[j]);
            }printf("\n");
            int sair;
            printf("Digite qualquer número para sair\n");
            scanf("%d",&sair);
            if(sair==2){
                break;
            }
            break;

            case 3:
            if(cad<2){
                break;
            }
            int rsp;
            //totalmente bugado, falta tudo a ser feito, plano para fazer disso o menu de jogos, mas isso é muito desnecessário então em um projeto de maior
            //complexidade eu retomo essas ideias.
            system("clear");
            printf("Bem vindo(a) ao jogo dos palíndromos, para essa brincadeira, é necessário que os dois jogadores entrem em acordo\nPara jogar, basta um jogador escrever uma palavra ou frase, que ao contrário é a mesma coisa, exemplo: Arara\n");
            printf("Caso chegou aqui sem querer, digite 1 para sair\n");
            char sair3;
            scanf("%c",&sair3);
            getchar();
            if(sair3=='1'){
                break;
            }int s=0;
            printf("Você começa: %s\n",nickname[0]);
            int w=0;
            while(w==0){
                while(s<2){
                    char palindromo[300],palindromodo[300];
                    int t=0;
                    fgets(palindromo,300,stdin);
                    palindromo[strcspn(palindromo,"\n")]='\0';
                    for(rsp=0;palindromo[rsp]!='\0';rsp++){
                        if(palindromo[rsp]==' '){
                            continue;
                        }
                        palindromo[t++]=tolower(palindromo[rsp]);
                    }palindromo[t]='\0';
                    strcpy(palindromodo,palindromo);
                    pali(palindromo);
                    if(strcmp(palindromo,palindromodo)==0){
                        score[s]++;
                        printf("%s, meus parabéns, você escreveu um palíndromo!\nFoi recompensado com 1 ponto\n",nickname[s]);
                    }else{
                        printf("Não foi dessa vez, %s, continue tentando!\n",nickname[s]);
                    }
                    s++;
                    printf("Agora é você: %s\n",nickname[1]);
                    t=0;
                }
                printf("Deseja continuar?\n1. Sim\n2. Não\n");
                int sairlixo;
                scanf("%d",&sairlixo);
                getchar();
                if(sairlixo==1){
                    system("clear");
                    s=0;
                }else{
                    system("clear");
                    w++;
                    break;
                }
            }
            break;

            case 4:
            system("clear");
            printf("Essa calculadora funciona com apenas dois números\nÉ necessário digitar o número, saltar um espaço ou linha e digitar um sinal saltar uma linha ou um espaço e digitar outro número\nÉ possível realizar contas binárias\n");
            long long int A,R,B;
            char sig;
            while(1){
                scanf("%lld %c %lld",&A,&sig,&B);
                getchar();
                switch(sig){
                    case 'x':
                    case 'X':
                    case '*':
                    R=A*B;
                    break;
                    case '-':
                    R=A-B;
                    break;
                    case '+':
                    R=A+B;
                    break;
                    case '/':
                    R=A/B;
                    break;
                    case '%':
                    R=A%B;
                    break;
                    case '!':
                    R=fat(A)+fat(B);
                    break;
                    case '|':
                    R=A|B;
                    break;
                    case '&':
                    R=A&B;
                    break;
                    case '^':
                    R=A^B;
                    break;
                    default: printf("ERROR\n");
                    continue;
                }
                printf("Resultado: %lld\n",R);
                printf("Você deseja continuar?\n1. Sim\n Qualquer coisa: Não\n");
                char Desejo;
                scanf("%c",&Desejo);
                system("clear");
                printf("Escolha tomada\n");
                if(Desejo!='1'){
                    break;
                }
            }
            break;

            case 5:return 0;
        }
    }
}