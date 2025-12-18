#include  <stdio.h>

struct Coordinates { int array[2]; };

struct Piece
{
	/* 0 = no piece
	*  1 = pawn
	*  3 = knight
	*  4 = bishop
	*  5 = rook
	*  6 = king
	*  7 = queen */
	int piece;

	// first element represents row
	// second represents file
	struct Coordinates coords;
} black[16], white[16];

struct Coordinates formatCoordinates(struct Piece piece)
{
	
}

void printBoard(struct Piece white, struct Piece black)
{
	
}

void createPlayerPieceArray(struct Piece pieceSet[])
{
	// setup pawns and locations of first row pieces
	for (int i = 0; i < 8; i++)
	{
		pieceSet[i].piece = 1;
		pieceSet[i].coords.array[0] = 1;
		pieceSet[i].coords.array[1] = i;
		pieceSet[i + 8].coords.array[0] = 0;
		pieceSet[i + 8].coords.array[1] = i;
	}

	// set first row pieces
	pieceSet[8].piece = 5;
	pieceSet[9].piece = 4;
	pieceSet[10].piece = 3;
	pieceSet[11].piece = 7;
	pieceSet[12].piece = 6;
	pieceSet[13].piece = 3;
	pieceSet[14].piece = 4;
	pieceSet[15].piece = 5;
}

void setup()
{
	createPlayerPieceArray(white);
	createPlayerPieceArray(black);
}

void loop()
{
	
}


int main()
{
	setup();
	
	for (int i = 0; i < 16; i++)
	{
		printf("The current piece is %d, and current coordinates are (%d, %d)\n", 
			white[i].piece, white[i].coords.array[0] + 1, white[i].coords.array[1] + 1);
	}
	return 0;
}
