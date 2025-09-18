#include<stdio.h>
#define MAX_CONTAS 10

int cadastrar_conta( int qnt_contas,char nomecad[][30], int numeroconta[10], float saldo[10])
{
    int numconta, i;
    if (qnt_contas < MAX_CONTAS)
    {
        printf("Digite seu nome:");
        scanf(" %[^\n]s", nomecad[qnt_contas]);

        printf("Digite o numero da conta:\n");
        scanf("%d", &numconta);

        for(i = 0; i < qnt_contas; i++)
        {
            if(numconta==numeroconta[i])
            {
                printf("Conta existente!\n");
                return qnt_contas;
            }
        }
        numeroconta[qnt_contas] = numconta;
        printf("Digite seu saldo:");
        scanf("%f", &saldo[qnt_contas]);

        return qnt_contas+1;
    } else
    {
        printf("limite de contas atingido!");
        return -1;
    }
}
int deposito_conta( int qnt_contas, int codigo[10], float saldo[10])
{
    int i, cod;
    float valor;

    printf("Digite o codigo da conta:");
    scanf("%d", &cod);

    for (i = 0; i < qnt_contas; i++){
    if (cod == codigo[i])
    {
        printf("Digite o valor a ser depositado:");
        scanf("%f", &valor);
        if(valor>0){
        saldo[i]=saldo[i]+ valor;
        return 1;
        }
        else{
        printf("Valor nao permitido");
        }
    }else
    {
        printf("Conta nao encontrada!");
        return 0;
    }
    }
}
float efetuar_saque(int qnt_contas, int codigo[],float saldo[])
{
    float saque;
    int cod, i;
    printf("Digite o codigo da conta:\n");
    scanf("%d", &cod);
    for(i=0; i<qnt_contas; i++)
    {
        if(cod==codigo[i])
        {
            printf("Valor do saque:\n");
            scanf("%f", &saque);
            if(saque<=saldo[i])
            {
                saldo[i]= saldo[i] - saque;
                printf("Saque realizado!\n");
                return 1;
            }
            else
            {
                printf("Saldo insuficiente!\n");
                return 2;
            }

        }else
        {
            printf("Conta n�o encontrada!\n");
            return 0;
        }
    }
}
int consultar_conta(int qnt_contas,int codigo[],char nomes[][30],float saldo[])
{
    int i, cod;

    printf("Digite o codigo da conta que deseja consultar:");
    scanf("%d", &cod);
    for(i=0; i<qnt_contas; i++)
    {
        if(cod==codigo[i])
        {
            printf("Nome:%s\n", nomes[i]);
            printf("Codigo:%d\n", codigo[i]);
            printf("Saldo:%.2f\n", saldo[i]);

            return 1;
        }
    }
        printf("Conta nao encontrada");
        return 0;

}
int consultar_ativo(int qnt_contas, float saldo[])
{
    int i;
    float valortotal=0;

        if(qnt_contas!=0)
        {
            for(i=0; i<=qnt_contas; i++)
            {
            valortotal = valortotal + saldo[i];
            }
            printf("Ativo bancario: %.2f\n", valortotal);
            return 1;
        }else
        {
            printf("Nao existe nenhuma conta cadastrada!\n");
            return 0;
        }
}

int main()
{
int opcao=0, qnt_contas=0;
int  nl=10,nc=30;
int numconta[nl];
float saldoconta[nl];
char nome_cad[nl][nc];

    do{
    printf("MENU:\n");
    printf("1 - CADASTRAR\n");
    printf("2 - EFETUAR DEPOSITO\n");
    printf("3 - EFETUAR SAQUE\n");
    printf("4 - CONSULTAR CONTA\n");
    printf("5 - CONSULTAR ATIVO BANCARIO\n");
    printf("6 - FINALIZAR PROGRAMA\n");
    printf("\n");
    printf("O QUE DESEJA FAZER?");
    scanf("%d", &opcao);

    switch (opcao){
    case 1:
        if(qnt_contas!= -1){
        qnt_contas = cadastrar_conta(qnt_contas, nome_cad,numconta,saldoconta);
        }else
        {
            qnt_contas=MAX_CONTAS;
        }
    break;
        case 2:
            deposito_conta(qnt_contas,numconta,saldoconta);

        break;
            case 3:
                efetuar_saque(qnt_contas, numconta,saldoconta);
            break;
                case 4:
                    consultar_conta(qnt_contas, numconta, nome_cad, saldoconta);
                break;
                    case 5:
                        consultar_ativo(qnt_contas, saldoconta);

                    break;
                        case 6:
                            printf("Programa finalizado!");
                            printf("\nMuito obrigado!");
                            opcao=6;
                        break;

    }
    }while( opcao!=6);

return 0;
}
