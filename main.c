#include "raylib.h"
#include <string.h>
#include <stdlib.h>

#define LARGURA 600
#define ALTURA 600

int main(){
    int posx=300, posy=300, movx = 0, movy=0; //Posição inicial inicial

    InitWindow(LARGURA, ALTURA, "Quadrado"); //Inicializa janela, com certo tamanho e titulo
    SetTargetFPS(60);// Ajusta a janela para 60 frames por segundo

    //Este laco repete enquanto a janela nao for fechada
    //Utilizamos ele para atualizar o estado do programa / jogo
    while (!WindowShouldClose())
    {
	// Trata entrada do usuario e atualiza estado do jogo
	if (IsKeyPressed(KEY_RIGHT)) {
	    movx+=20;
	}
	if (IsKeyPressed(KEY_LEFT)) {
	    movx-=20;
	}
	if (IsKeyPressed(KEY_UP)) {
	    movy-=20;
	}
	if (IsKeyPressed(KEY_DOWN)) {
	    movy+=20;
	}

	// Atualiza o que eh mostrado na tela a partir do estado do jogo
	BeginDrawing(); //Inicia o ambiente de desenho na tela
	ClearBackground(RAYWHITE); //Limpa a tela e define cor de fundo
	DrawRectangle(posx+movx, posy+movy, 20, 20, GREEN); //Desenha um quadrado, com posicao, tamanho e cor
	EndDrawing(); //Finaliza o ambiente de desenho na tela
    }

    CloseWindow(); // Fecha a janela
    return 0;
}

