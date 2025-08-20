

#include <iostream>
#include <cmath>
using namespace std;
int main(void){
    int sys;
    float m, ft, in;
    cout << "Select measurement system ( 0 = metric, 1 = imperial): ";
    cin >> sys;

    //check input cvalidity for system chioce
    if(cin.fail()){
        cout << "Invalid input : not a number!" << endl;
        return -1;
    }

    if (sys == 0){
        cout << "Enter maters : ";
        cin >> m;
        if (m < 0){
            cout << "Invalid input: meter cannat be nagative! "<< endl;
            return -1;
        }

        double total_inches = m/0.0254; //convert metric
        ft = (int)(total_inches /12) ;
        in = total_inches -( ft *12);
        cout << ft << "'"<< in << "\""<< endl;
        
    }else if(sys == 1){
        cout << "Enter feet (ft) : ";
        cin >> ft;
        cout << "Enter inches: ";
        cin >> in;

        if (cin.fail() ||ft < 0 || in < 0 || in >= 12){
            cout << "Invalid input : feet must be. >=0  and inches between 0 to 12 " <<endl;
            return -1;
        }
        
        double total_inches = (ft *12) + in;
        m = total_inches * 0.0254;
        
        cout << "Result : " << m << " m "<< endl;

    }
    else 
    {
        cout << "Invalid selection ! use 0 or 1 for entering meaturement system" <<endl;
        return -1;
    }
    return 0 ;

}