#include <bits/stdc++.h>
using namespace std;
// Tic Tac Toe Game in C++
void display(char (&arr)[3][3]) {
cout<<endl;
cout<<"    1   2   3"<<endl;
for(int i =0;i<3;i++){
    cout<<(i+1)<<"   ";
    for(int j =0;j<3;j++){
         cout<<arr[i][j]<<"   ";
    }
    cout<<endl;
}
cout<<endl;
}           
int check(char (&arr)[3][3]){
    if(arr[0][0]=='X'&&arr[0][1]=='X'&&arr[0][2]=='X'||
       arr[1][0]=='X'&&arr[1][1]=='X'&&arr[1][2]=='X'||
       arr[2][0]=='X'&&arr[2][1]=='X'&&arr[2][2]=='X'||  
       arr[0][0]=='X'&&arr[1][0]=='X'&&arr[2][0]=='X'|| 
       arr[0][1]=='X'&&arr[1][1]=='X'&&arr[2][1]=='X'|| 
       arr[0][2]=='X'&&arr[1][2]=='X'&&arr[2][2]=='X'||   
       arr[0][0]=='X'&&arr[1][1]=='X'&&arr[2][2]=='X'||  
       arr[0][2]=='X'&&arr[1][1]=='X'&&arr[2][0]=='X' ){
        return 1;
       }             
    if(arr[0][0]=='O'&&arr[0][1]=='O'&&arr[0][2]=='O'||
       arr[1][0]=='O'&&arr[1][1]=='O'&&arr[1][2]=='O'||
       arr[2][0]=='O'&&arr[2][1]=='O'&&arr[2][2]=='O'||  
       arr[0][0]=='O'&&arr[1][0]=='O'&&arr[2][0]=='O'|| 
       arr[0][1]=='O'&&arr[1][1]=='O'&&arr[2][1]=='O'|| 
       arr[0][2]=='O'&&arr[1][2]=='O'&&arr[2][2]=='O'||   
       arr[0][0]=='O'&&arr[1][1]=='O'&&arr[2][2]=='O'||  
       arr[0][2]=='O'&&arr[1][1]=='O'&&arr[2][0]=='O' ){
        return 2;
       }    
       return 0;                                            
}
int main() {
cout<<"------------------------------------"<<endl;
cout<<"|          G A M E  S T A R T      |"<<endl;
cout<<"------------------------------------"<<endl;


  int i,j,k=0;
  int trails =0;
 cout<<"Player 1 :- X"<<endl;
 cout<<"Player 2 :- O"<<endl;
  char board[3][3] = {{' ',' ',' '},{' ',' ',' '},{' ',' ',' '}} ;
display(board);
 // cout<<"Enter your choices "<<endl;
cout<<"Enter row and column numbers (1-3)"<<endl;
while(1){
if(k==0){
cout<<"Player 1 enter your row and column: ";
cin>>i>>j;
if(i<1 || i>3 || j<1 || j>3){
    cout<<"Invalid position. Enter between 1 and 3"<<endl;
    continue;
}
else if(board[i-1][j-1]=='X'||board[i-1][j-1]=='O'){
               cout<<"Already filled"<<endl;
               cout<<"Try again which are left"<<endl;
               continue;
}

board[i-1][j-1] = 'X';
trails += 1; 
display(board); 

}
if(check(board)==1){
    cout<<"Player 1 Wins "<<endl;
  cout<<"------------------------------------"<<endl;
cout<<"|          G A M E  O V E R       |"<<endl;
cout<<"------------------------------------"<<endl;

    return 0;
}
if(trails==9){
    cout<<"Game is tie "<<endl;
 cout<<"------------------------------------"<<endl;
cout<<"|          G A M E  O V E R       |"<<endl;
cout<<"------------------------------------"<<endl;

    return 0;
}
cout<<"Player 2 enter your row and column:";
cin>>i>>j;
if(i<1 || i>3 || j<1 || j>3){
    cout<<"Invalid position. Enter between 1 and 3"<<endl;
    k=1;
    continue;
}
else if(board[i-1][j-1]=='X'||board[i-1][j-1]=='O'){
               cout<<"Already filled"<<endl;
               cout<<"Try again which are left"<<endl;
                k =1;
               continue;
}


board[i-1][j-1] = 'O';
trails += 1; 
k =0;
display(board);
if(check(board)==2){
    cout<<"Player 2 Wins "<<endl;
   cout<<"------------------------------------"<<endl;
cout<<"|          G A M E  O V E R       |"<<endl;
cout<<"------------------------------------"<<endl;

    return 0;
}

}
    return 0;
}