#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }


void fullMatrixwithnumbers(int arrMatrix1[3][3],short Rows,short Cols){
for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

 arrMatrix1[i][j]=randomnumber(0,100);
}
}
}

void printMatrix(int arrMatrix1[3][3],short Rows,short Cols){

for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

   cout << setw(4) << arrMatrix1[i][j];
  }cout << endl;
 }

    }

bool isTheMatrixPalindrome(int arrMatrix1[3][3],short Rows,short Cols){

for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols/2;j++){

    if(arrMatrix1[i][j]!=arrMatrix1[i][Cols-1-j])
        return false;
}
}return true;
                }

int main(){



srand((unsigned)time(NULL));

int arrMatrix1[3][3];


cout << "The Following 3x3 Matrix 1 Numbers: \n";
fullMatrixwithnumbers(arrMatrix1,3,3);
printMatrix(arrMatrix1,3,3);

cout << "\n\nis The Matrix Palindrome? \n" ;
 if (isTheMatrixPalindrome(arrMatrix1,3,3))
    cout << "\nYES:it is Palindrome\n\n";
 else cout << "\nNo:it is NOT a Palindrome\n\n";

}
