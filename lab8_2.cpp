#include<iostream>
#include<string>
using namespace std;

int gear(int id){
    return(id/10000000) - 12;
}

int main(){
    string name;
    int id;
    string movie;
    string time;
    string something;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n" 
    <<"?????: ";
    getline(cin, name);
    cout << "Fahsai: Wow!!! " << name << " is a really cool name.\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n" 
    << name << ": " ;
    cin >> id;
    cin.ignore();
    cout << "Fahsai: I think you may be GEAR " << gear(id) << ". I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n";
    cout << "Fahsai: What movie do you want to watch?\n"
    << name << ": ";
    getline(cin, movie);
    cout << "Fahsai: So....which day are you free to go with me?\n" 
    << name << ": ";
    getline(cin, time);
    cout << "Fahsai: " << time << "....that is OK!!! I'm looking forward to watching " << movie << " with you.\n"
    << name << ": ";
    getline(cin, something);
    cout << "Fahsai: 555+ see you " << time << ". Bye Bye \\(^ ^)/";

    return 0;

}