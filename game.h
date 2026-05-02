#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define ROW 3
#define COL 3
void initboard(char board[ROW][COL], int row, int col);//≥ı ºªØ∆Â≈Ã
void DisplayBoard(char board[ROW][COL], int row, int col);//¥Ú”°∆Â≈Ã

void PlayerMove(char board[ROW][COL], int row, int col);
void CompluterMove(char board[ROW][COL], int row, int col);
char IsWin(char board[ROW][COL], int row, int col);
int IsFull(char board[ROW][COL]);