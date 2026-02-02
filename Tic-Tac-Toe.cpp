#include <iostream>

const char xPlayer = 'x';
const char oPlayer = 'o';
char empty = ' ';


void printBoard(char board[3][3]) {
    std::cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << std::endl;
    std::cout << "---+---+---" << std::endl;
    std::cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << std::endl;
    std::cout << "---+---+---" << std::endl;
    std::cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << std::endl;

}

bool isLegalMove(int row, int col, char board[3][3]){
    return row >= 0 && row <= 2 && col >= 0 && col <= 2 && board[row][col] == empty;
}

bool didWin(char player, char board[3][3]){

    if(board[0][0] == player && board[0][1] == player && board[0][2] == player){
        return true;
    }

    if(board[1][0] == player && board[1][1] == player && board[1][2] == player){
        return true;
    }

    if(board[2][0] == player && board[2][1] == player && board[2][2] == player){
        return true;
    }

    if(board[0][0] == player && board[1][0] == player && board[2][0] == player){
        return true;
    }

    
    if(board[0][1] == player && board[1][1] == player && board[2][1] == player){
        return true;
    }

    
    if(board[0][2] == player && board[1][2] == player && board[2][2] == player){
        return true;
    }

    
    if(board[0][0] == player && board[1][1] == player && board[2][2] == player){
        return true;
    }

    
    if(board[0][2] == player && board[1][1] == player && board[2][0] == player){
        return true;
    }

    return false;
}

bool didEnd(char board[3][3]) {
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(board[i][j] == empty){
                return false;
            }
        }
    }
    return true;
}


int main()
{
    char player = xPlayer;

    char board[3][3] = {
        {empty, empty, empty},
        {empty, empty, empty},
        {empty, empty, empty}
    };

    int row, col;
    while(true){
        std::cout << player << " Please enter the row: ";
        std::cin >> row;

        std::cout << player << " Please enter the column: ";
        std::cin >> col;

        if(isLegalMove(row, col, board) == false){
            std::cout << "Not a legal move, you lose :-(" << std::endl;
            break;
        }

        board[row][col] = player;

        if(didWin(player, board) == true){
            std::cout << "Player " << player << " won!!!" << std::endl;
            break;
        }

        if(didEnd(board)){
            std::cout << "The game is over, thank you for player." << std::endl;
            break;
        }

        printBoard(board);

        if(player == xPlayer){
            player = oPlayer;
        } else{
            player = xPlayer;
        }
    }
}