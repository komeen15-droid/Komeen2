#include<iostream>
using namespace std;

//ไม่ต้องเติม function main()

char before(char x) {
    int a = int(x);
    if(a >= 65 && a <= 90){
        if (a == 65) {
            a = 90;
        }
        else if (a == 97) {
            a = 122;
        }
        else {
            a -= 1;
        }
    
        return char(a);
    }else{
        return '0';
    }
}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
