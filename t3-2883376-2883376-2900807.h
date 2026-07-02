/*----------------------------------------------------------------------------*/
/* Autores: Rafael Okuma, João Victor Dos Santos, Thiago Macedo               */
/*============================================================================*/
/*  Ra:     2883376,        2883376,            2900807                       */
/*============================================================================*/


#ifndef __DECISOR_ALEATORIO_H
#define __DECISOR_ALEATORIO_H

/*============================================================================*/

#include "game_state.h"

/*============================================================================*/
/** Estrutura do decisor. Este é um decisor muito burro, não tem nada... */
#define MAX_DIM 20


//coordenadas
typedef struct {
    int x; 
    int y;
} Passo;

typedef struct
{
    int altura;
    int largura;
    int **visitado; //matriz que marca locais visitados.
    int **seguro; // 0 = desconhecido/suspeito, 1 = garantido seguro
    Passo *historico; //vetor de movimentos que o robo faz
    int topo_historico; // numero de movimentos o robo fez.
    int modo_retorno; //flag de retorno ao spawn

} Decisor;





/*============================================================================*/

Decisor* criaDecisor (int altura, int largura);
void destroiDecisor (Decisor* d);
int proximoMovimento (Decisor* d, Coordenada pos, int agua, int n_lava);

/*============================================================================*/
#endif /* __DECISOR_ALEATORIO_H */
