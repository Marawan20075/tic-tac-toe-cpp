#include<iostream>
using namespace std ;
void displayBoard(char board[3][3]){
    cout<<"  1   2    3"<<endl;
    for(int i =0 ;i < 3 ; i++){
         cout<<i+1<<" ";
        for(int j =0 ; j < 3 ; j++){
            cout<<board[i][j]<<" ";
            if(j < 2 ){
                cout<<"| ";
            }
        }
        cout<<endl;
        if(i < 2){
            cout<<"---+---+---"<<endl;
        }  
    }
}
bool checkwin(char board[3][3] , char player){
    for(int i =0 ; i < 3 ;i++){
        if(board[i][0]== player && board[i][1]==player&&board[i][2]==player
            ||
            board[0][i]==player&&board[1][i]==player&&board[2][i]==player){
                return true ;
            }
    }

    if(board[0][0]==player && board[1][1]==player && board[2][2]==player ||
        board[0][2]==player&&board[1][1]==player&&board[2][0]==player){
            return true ;
        }

        return false ;
}
bool isover(char board[3][3]){
    for(int i =0 ; i < 3 ;i++ ){
        for(int j = 0 ; j < 3;j++){
            if(board[i][j]==' '){
                return false ;
            }
        }
    }

    return true ;
}
void emptyBoard(char board[3][3]){
    for(int i =0 ; i < 3 ;i++){
        for(int j =0 ; j < 3 ; j++){
            if(board[i][j]!=' '){
                board[i][j]=' ';
            }
        }
    }
}
int main (){
    char board[3][3]={{' ',' ', ' '} , {' ' ,' ',' '},{' ' ,' ' ,' '}};
    char player = 'x';
    char play='y';
    while(play !='n'){
        while(true){
        displayBoard(board);
        int row , col ;
        cout<<"player "<<player<<" enter the row(1 - 3) and colum(1 - 3)\n";
        cin>>row>>col;
        row--;
        col--;
        if(row < 0 || col > 2 || col < 0 || row > 2 || board[row][col]!=' '){
            cout<<"invalid input\n";
            continue;
        }
        board[row][col]=player ;
        if(checkwin(board , player)){
            displayBoard(board) ;
            cout<<"player "<<player<<" wins!"<<endl;
            break;
        }
        if(isover(board) == true){
            displayBoard(board);
            cout<<"GAME OVER!"<<endl;
            break;
        }
    player=(player=='x')? 'o' : 'x' ;
        }
   cout<<"if you want to play again, press(y) else press (n): ";
    cin>>play;
    if(play == 'y'){
        emptyBoard(board);
    }
    else{
        break;
    }
    }
    return 0 ;
}