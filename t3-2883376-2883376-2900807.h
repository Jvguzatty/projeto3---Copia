/*----------------------------------------------------------------------------*/
/* Autores: Rafael Okuma, João Victor Dos Santos, Thiago Macedo               */
/*============================================================================*/
/*  Ra:     2883376,        2883376,            2900807                       */
/*============================================================================*/

/*============================================================================*/
/* UM DECISOR MUITO, MUITO SIMPLES PARA O PROBLEMA DA CAVERNA MARCIANA        */
/*----------------------------------------------------------------------------*/
/* Autor: Bogdan T. Nassu                                                     */
/*============================================================================*/
/** Um robô muito ruim - ele decide seus movimentos aleatoriamente! */
/*============================================================================*/

#ifndef __DECISOR_ALEATORIO_H
#define __DECISOR_ALEATORIO_H

/*============================================================================*/

#include "game_state.h"

/*============================================================================*/
/** Estrutura do decisor. Este é um decisor muito burro, não tem nada... */
#define MAX_DIM 20

typedef struct {
    int x;
    int y;
} Passo;

typedef struct
{
   int altura;
    int largura;
    int visitado[MAX_DIM][MAX_DIM];
    int seguro[MAX_DIM][MAX_DIM]; // 0 = desconhecido/suspeito, 1 = garantido seguro
    Passo historico[MAX_DIM * MAX_DIM * 400];
    int topo_historico;
    int modo_retorno;

} Decisor;





/*============================================================================*/

Decisor* criaDecisor (int altura, int largura);
void destroiDecisor (Decisor* d);
int proximoMovimento (Decisor* d, Coordenada pos, int agua, int n_lava);

/*============================================================================*/
#endif /* __DECISOR_ALEATORIO_H */


