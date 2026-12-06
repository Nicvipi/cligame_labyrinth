#include <iostream>
#include <string>

using namespace std;

void startmenu(){
    const string RED = "\033[31m";
    const string RESET = "\033[0m";

    const char* art =R"(
  ___________________________________________________
	  __   __        __   ____         _____
    |    |  | |  | |   ||  |   |   |\    |   |  |  |
    |    |--| |--\ \__/ |--\   |   |  \  |   |  |--|
    |___ |  | |__/  ||  |   \ _L__ |    \|   |  |  |
  ___________________________________________________
    )";
    cout<<RED<<art<<RESET<<endl;

    const string GAP = "          ";
    cout<<GAP<<"[1] New Game"<<endl;
    cout<<GAP<<"[2] Load Game"<<endl;
    cout<<GAP<<"[3] Credits"<<endl;
    cout<<GAP<<"[4] Quit"<<endl;

    int choice;

    cout<<"Enter your choice >>";
    cin>>choice;

    if(choice ==1){
    return;
    }
    else if(choice ==2){}
    else if(choice ==3){}
    else if(choice ==4){
    }
    else{}

}

int main(){
    startmenu();
    cout<<"back to main";
    return 0;
}
