//Dialog of the first example is given below.

/*
Fahsai: Sawadee ka...Can you tell me your name?
?????: Luke Skywalker
Fahsai: Wow!!! Luke Skywalker is a really cool name.
Fahsai: I think you are an Engineering student. What is your student ID?
Luke Skywalker: 590610999
Fahsai: I think you may be GEAR 47. I have a free movie ticket for you.
Fahsai: Let's go to the cinema together!!!
Fahsai: What movie do you want to watch?
Luke Skywalker: Star Wars VII
Fahsai: So....which day are you free to go with me?
Luke Skywalker: Next Monday
Fahsai: Next Monday....that is OK!!! I'm looking forward to watching Star Wars VII with you.
Luke Skywalker: May the Force be with you krub
Fahsai: 555+ see you Next Monday. Bye Bye \(^ ^)/
*/
#include<iostream>
#include<string>
using namespace std;
int main(){
    string godkomeen;
    string oni;
    string a1 = "Fahsai: ";
    string a[6] = {
    "Sawadee ka...Can you tell me your name?",
    "Wow!!! Luke Skywalker is a really cool name.",
    "I think you are an Engineering student. What is your student ID?",
    "I think you may be GEAR 47. I have a free movie ticket for you.",
    "Let's go to the cinema together!!!",
    "What movie do you want to watch?"
};
    cout << a1 <<  "Sawadee ka...Can you tell me your name?" << "\n" << "?????: ";
    getline(cin,godkomeen);
    cout << a1 << "Wow!!! " << godkomeen << " is a really cool name." << "\n" << a1 << "I think you are an Engineering student. What is your student ID?" << "\n" << godkomeen << ": ";
    cin >> oni;
    int b = (oni[0] - '0') * 10 + (oni[1] - '0');
    b = -12 + b;
    cout << a1 << "I think you may be GEAR " << b << ". I have a free movie ticket for you." << "\n" << "Fahsai: Let's go to the cinema together!!!" << "\n" << "Fahsai: What movie do you want to watch?" << "\n" << godkomeen << ": ";
    string c;
    string d;
    string e;
    cin.ignore();
    getline(cin,c);
    cout << "Fahsai: So....which day are you free to go with me?" << "\n" << godkomeen << ": ";
    getline(cin,d);
    cout << a1 << d << "...." << "that is OK!!! I'm looking forward to watching " << c <<" with you." << "\n" << godkomeen << ": ";
    getline(cin,e);
    cout << "Fahsai: 555+ see you " << d << ". Bye Bye \\(^ ^)/";
    
}
