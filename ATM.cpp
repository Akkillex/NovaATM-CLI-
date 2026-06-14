#include <iostream>
#include <string>
using namespace std;

int main() {

    int sis = -1;
    int opcionmenu;
    int dep, mostrar, retirar,cl;
    int op2, cont, cass;
    static double monto = 60000; 
    long long dni, dnig = 123456789; 
    long long cuentanueva;
    int connueva,conficon;
    int con, cong = 1234;
    int do1,do2;
    do {

    cout << "1. Acceder a la cuenta" << endl;
    cout << "2. Crear cuenta " << endl;
    cout << "0. Salir."<<endl;
    cin >> opcionmenu;

    switch(opcionmenu)

    
    {
        case 1:

            cout << "Digite su numero de cuenta. " << endl;
            cin >> dni;
            
            cout << "Digite su clave." << endl;
            cin >> con;

            if (dni == dnig && con == cong) 
                {
                        cout << "Contraseña correcta." << endl;

                    do{
                        

                    cout << "##################################################################"<<endl;
                    cout << "Su monto actual es de " << monto <<" Lempiras "<<endl;
                    cout << "Escoja el numero de la operacion que desea realizar" << endl;
                    cout << "##################################################################"<<endl;
                    cout << "1. Deposito " << endl;
                    cout << "2. Retirar " << endl;
                    cout << "3. Cerrar cuenta " << endl;
                    cout << "0. Regresar " << endl;
                    cout << "##################################################################"<< endl;
                    cin >> sis;

                    switch(sis)
                    {
                        case 1:
                            
                        
                                cout << "--------Deposito-------- " << endl;
                                cout << "Cuanto es el monto que desea depositar?" << endl;
                                cin >> dep;

                                monto = dep + monto;

                                cout << "Su deposito se realizo correctamente." << endl;
                                cout << "Gracias por preferirnos." << endl;
                                cout << "------------------------" << endl;
                                break;
                    
                        case 2:
                                cout << "--------Retirar--------" << endl;
                                cout << "Cuanto es el monto que desea retirar?" << endl;
                                cin >> retirar;

                                if (retirar <= monto) 
                                {
                                    monto = monto -retirar;
                                cout << "Su retiro fue exioso." <<endl;
                                cout <<"-------------------------"<<endl;
                                } 
                                else 
                                {
                                cout << "Sus fondos son insuficietes para esta accion." << endl;
                                cout<< "--------------------------"<<endl;
                                }
                                break;

                        case 3:
                                cout << "Desea cerrar la cuenta?" << endl;
                                cout << "1. Si" << endl;
                                cout << "2. No" << endl;
                                cin >> cl;

                                switch (cl)
                                    {
                                        case 1:
                                                cout << "Usted ha cerrado su cuenta con exito" << endl;
                                                cout<< "-------------------------"<<endl;
                                                break;
                                        case 2:
                                                cout << "Operacion cancelada"<<endl;
                                                cout << "----------------------------"<<endl;
                                                sis = -1;
                                                break; 
                                    } break;
                                    
                        case 0:
                                    cout<<"Finalizo la sesion"<<endl;
                                    break;
                                



                        default:
                                cout <<"Opcion incorrecta" << endl;
                                break;
                    }

                    }while (sis !=0 && sis !=3); 

                }

            else    
                {
                    cout << "Numero de cuenta o clave incorrecta."<< endl;
                }

        break;        

        case 2:
                cout<<"Ingrese su dni."<<endl;
                cin>>cuentanueva;

                cout << "Ingrese su nueva clave"<<endl;
                cin >> connueva;

                cout << "Confirme su clave"<<endl;
                cin >> conficon;

                        if(connueva == conficon)
                        {
                            dnig = cuentanueva;
                            cong = conficon;
                            monto = 900;
                            cout <<"Su cuenta ha sido creada con exito."<<endl;
                        }
                        else
                        {
                            cout<<"La clave no coincide, intente de nuevo."<<endl;
                        }
            
    }

        } while (opcionmenu != 0);
    
    return 0;
}

