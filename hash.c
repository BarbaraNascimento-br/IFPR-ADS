#include <stdio.h>
#include <stdlib.h>
#define TAM_HASH 10

struct elemento {
    int dado;
    struct elemento *prox;
};
typedef struct elemento *Lista;

Lista criarLista(){
    return NULL;
}
// Insere e na posição correta (ordem crescente). Retorna a lista atualizada
Lista insereLista(Lista l, int e)
{
    Lista p, ant, novo;

    novo = malloc(sizeof(struct elemento));
    if (novo == NULL) {
        printf("Erro: sem memoria disponivel.\n");
        return l;
    }
    novo->dado = e;

    p = l;
    ant = NULL;                       
    while (p != NULL && p->dado < e) {
        ant = p;
        p = p->prox;
    }

    if (ant == NULL)                  
        l = novo;
    else                            
        ant->prox = novo;

    novo->prox = p;
    return l;
}

// Retira a primeira ocorrencia de e
Lista retiraLista(Lista l, int e){
    Lista p, ant;

    p=l;
    ant=l;

    while ((p!=NULL) && (p->dado != e)){
        ant = p;
        p = p->prox;
    }

    if(p != NULL){
        if(p == ant){
            l = p->prox;
            free(p);
        }else{
            ant->prox = p->prox;
            free(p);
        }
    }
    
    return (l);
}

//Retorna o endereco do elemento ou NULL se nao existir
Lista buscaLista(Lista l, int e)
{
    Lista p = l;

    while (p != NULL && p->dado < e)
        p = p->prox;

    if (p != NULL && p->dado == e)
        return p;
    return NULL;
}

void imprimeLista(Lista l)
{
    Lista p;

    if (l == NULL) {
        printf("Lista vazia.\n");
        return;
    }
    printf("Lista: ");
    for (p = l; p != NULL; p = p->prox)
        printf("%d ", p->dado);
    printf("\n");
}

int contaLista(Lista l)
{
    int n = 0;
    Lista p;

    for (p = l; p != NULL; p = p->prox)
        n++;
    return n;
}

// Libera toda a memoria alocada antes de encerrar o programa
void liberaLista(Lista l)
{
    Lista p;

    while (l != NULL) {
        p = l;
        l = l->prox;
        free(p);
    }
}

int hash(int chave){
    return (chave % TAM_HASH);
}

void criarHash(Lista *h){
    int i;
    for(i=0; i<TAM_HASH;i++)
        h[i] = criarLista();
}

void insereHash (Lista *h, int valor){
    int i;
    i = hash(valor);
    h[i] = insereLista(h[i], valor);
}

Lista buscaHash(Lista *h,int valor){
    int i;
    i= hash(valor);
    return(buscaLista(h[i], valor));
}

void retirarHash(Lista *h, int valor){
    int i;
    i = hash(valor);
    h[i] = retiraLista(h[i], valor);

}

void imprimeHash(Lista *h){
    int i;

    print("Imprimindo as listas do hash\n");
    for (i=0; i<TAM_HASH;i++){
        printf("h[%d] : ", i);
        imprimeLista(h[i]);
    }
    printf("\n");
}



int main {

    Lista h[TAM_HASH];
    criarHash(h)


    char opcao;
    int valor;

    while( opcao != 's' || opcao != 'S'){
        

        s
    }
    


    return 0;
}
