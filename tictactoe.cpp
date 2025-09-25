/* Ella MacPherson
   Tic Tac Toe -- 2 Players, repeating.
   9/25/2025
   C++ Class
JUST CHECK WIN CONDITIONS AND THEN PUSH TO GIT*/

#include <iostream>
#include <cstring>

using namespace std;

int main(){
  //create o and x wins outside of playGame so it doesn't get reset on every recall
  int o_wins = 0;
  int x_wins = 0;
  int playGame(int& o_wins, int& x_wins);
  playGame(o_wins, x_wins);
}

int playGame(int& o_wins, int& x_wins){

  int board[3][3];
  int blank = 0;
  int x = 1;
  int o = 2;
  int turns = 0;
  char input[3];
  int TURN = 1;
  char input2;

  //declare funtions
  void printboard(int board[3][3]);
  bool check_o_win(int board[3][3]);
  bool check_x_win(int board[3][3]);
  bool check_tie(int board[3][3], int turns);
  
  //fill in our board place in memory with starting lines
  for(int row = 0; row < 3; row++){
    for(int col = 0; col < 3; col++){
      board[row][col] = blank;
    }
  }

  //game while no one has won
  while(check_o_win(board) == false && check_tie(board, turns) == false && check_x_win(board) == false){
    printboard(board);
    if(turns % 2 == 0){
      cout<<"X's turn: "<<endl;
      TURN = 1;
      }else{
      cout<<"0's turn: " <<endl;
      TURN = 2;
    }
    
    //get inputed move 
    cin.get(input, 3);
    cin.get();

    //check for invalid
    if((input[0] != 'a' && input[0] != 'b' && input[0] != 'c')){
      cout<<"Invalid move please enter a move like 'a1'" <<endl;
    }
    else if((input[1] != '1' && input[1] != '2' && input[1] != '3')){
      cout<<"Invalid move please enter a move like 'a1'"<<endl;
    }
      else if(strlen(input) > 2){
	cout<<"please enter a 2 char move"<<endl;
      }
      else{ //make the move and add one to turns and then reprint the board
	turns++;
	int row = input[0] - 'a';
	int col = input[1] - '1';
	
	board[row][col] = TURN; 
      }
  }
  //print when o wins
  if(check_o_win(board) == true){
    o_wins++;
    cout<<endl;
    cout<<"O WINS!!!" << endl;
    cout<<endl;
    cout<<"O wins: "<<o_wins<<endl;
    cout<<"X wins: "<<x_wins<<endl;
    cout<<endl;
    playGame(o_wins, x_wins);
  }
  //print when x wins
  if(check_x_win(board) == true){
    x_wins++;
    cout<<endl;
    cout<<"X WINS!!!" << endl;
    cout<<endl;
    cout<<"O wins: "<<o_wins<<endl;
    cout<<"X wins: "<<x_wins<<endl;
    cout<<endl;
    playGame(o_wins, x_wins);
  }
  //print if there is a tie
  if(check_tie(board, turns) == true){
    cout<<endl;
    cout<<"THERE WAS A TIE!" << endl;
    cout<<endl;
    cout<<"O wins: "<<o_wins<<endl;
    cout<<"X wins: "<<x_wins<<endl;
    cout<<endl;
    playGame(o_wins, x_wins);
  }
  
  return 0;
}

//check if o win
bool check_o_win(int board[3][3]){
  //crosses
  if(board[0][0] == 2 && board[0][1] == 2 && board[0][2] == 2){
    return true;
  }
  if(board[1][0] == 2 && board[1][1] == 2 && board[1][2] == 2){
    return true;
  }
  if(board[2][0] == 2 && board[2][1] == 2 && board[2][2] == 2){
    return true;
  }
  //columns
  if(board[0][0] == 2 && board[1][0] == 2 && board[2][0] == 2){
    return true;
  }
  if(board[0][1] == 2 && board[1][1] == 2 && board[2][1] == 2){
    return true;
  }
  if(board[0][2] == 2 && board[1][2] == 2 && board[2][2] == 2){
    return true;
  }
  //diagonls
  if(board[0][0] == 2 && board[1][1] == 2 && board[2][2] == 2){
    return true;
  }
  if(board[2][0] == 2 && board[1][1] == 2 && board[0][2] == 2){
    return true;
  } 
  
  return false;
}

//check x win
bool check_x_win(int board[3][3]){
  //crosses
  if(board[0][0] == 1 && board[0][1] == 1 && board[0][2] == 1){
    return true;
  }
  if(board[1][0] == 1 && board[1][1] == 1 && board[1][2] == 1){
    return true;
  }
  if(board[2][0] == 1 && board[2][1] == 1 && board[2][2] == 1){
    return true;
  }
  //columns
  if(board[0][0] == 1 && board[1][0] == 1 && board[2][0] == 1){
    return true;
  }
  if(board[0][1] == 1 && board[1][1] == 1 && board[2][1] == 1){
    return true;
  }
  if(board[0][2] == 1 && board[1][2] == 1 && board[2][2] == 1){
    return true;
  }
  //diagonls
  if(board[0][0] == 1 && board[1][1] == 1 && board[2][2] == 1){
    return true;
  }
  if(board[2][0] == 1 && board[1][1] == 1 && board[0][2] == 1){
    return true;
  }

  return false;

}

//check for tie
bool check_tie(int board[3][3], int turns){
  if ((turns == 9) && check_o_win(board) == false && check_x_win(board) == false){
    return true;
  }
  
  return false;
}

//print the board with current values
void printboard(int board[3][3]){
  cout << (" \t1\t2\t3") << endl; // print 1 2 3
  //fill with data
  for(int row = 0; row < 3; row++){
    cout<< (char)('a'+row) << "\t"; //print a b c
    for(int col = 0; col < 3; col++){
      if(board[row][col] == 0){
	cout << "-\t";
      }
      else if(board[row][col] == 1){
	cout<<"X\t";
      }
      else if(board[row][col] == 2){
	cout<<"O\t";
      }
    }
    cout<<" " <<endl;
  }
  
}
