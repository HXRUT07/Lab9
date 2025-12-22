#include<iostream>
#include<string>
using namespace std;

void printO(int N,int M){
	if(N>0 and M>0){
		for(int countN = 0;countN<N;countN++){
			for(int countM = 0;countM<M;countM++){
				cout << "O";
			}
			cout << "\n";
		}
	}
	else cout << "Invalid input";
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
