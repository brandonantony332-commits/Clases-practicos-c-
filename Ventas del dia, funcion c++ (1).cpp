#include <iostream>
#include <iomanip>
using namespace std;

double calculartotal (double precio, int cantidad);
int main (){
    double precio, total;
    int cantidad;
    cout<<"Ingrese el precio del producto:";
    cin>>precio;
    cout<<"Ingrese la cantidad vendida";
    cin>>cantidad;
    total=calculartotal (precio, cantidad);
    cout<<fixed<<setprecision(2);
    cout<<"El total de ventas es:"<<total<<endl;
    return 0 ;
    }
    double calculartotal (double precio, int cantidad){
        double total=precio*cantidad;
        return total;
    }
