#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

//clase estudiante
class Estudiante{
// atributos de estudiante
private:
    int id;
    string nombre;
    string carrera;
    int asistencias;
    int faltas;

public:
    // Retornan los atributos los getters  como el id, nombre, asistencia, faltas, porcentaje de asistencias
    int getID(){
        return id;
    }

    string getNombre(){
        return nombre;
    }

    int getAsistencias(){
        return asistencias;
    }

    int getFaltas(){
        return faltas;
    }

    float getPorcentaje(){

        int total = asistencias + faltas;

        if(total == 0)
            return 0;

        return (asistencias * 100.0) / total;
    }

    // Metodo para mostrar a la clase estudiante
    void mostrar(){

        cout<<"ID: "<<id<<endl;
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Carrera: "<<carrera<<endl;
        cout<<"Asistencias: "<<asistencias<<endl;
        cout<<"Faltas: "<<faltas<<endl;
    }
    //Metodo para modificar a la clase estudiante
    void modificar(){

        cout<<"Nuevo nombre: ";
        cin>>ws;
        getline(cin,nombre);

        cout<<"Nueva carrera: ";
        getline(cin,carrera);

        cout<<"Nuevas asistencias: ";
        cin>>asistencias;

        cout<<"Nuevas faltas: ";
        cin>>faltas;
    }

    void cargarDatos(int i,string n,string c,int a,int f){

        id = i;
        nombre = n;
        carrera = c;
        asistencias = a;
        faltas = f;
    }

};
    // Vector estudiante
vector<Estudiante> lista;
// Verifica que no se repita el ID de los estudiantes 
bool idExiste(int id){

    for(int i=0;i<lista.size();i++){

        if(lista[i].getID() == id)
            return true;
    }

    return false;
}

// Metodo para registrar a nuevos estudiantes
void registrar(){

    Estudiante e;

    int id;
    string nombre,carrera;
    int asistencias,faltas;

    cout<<"ID: ";
    cin>>id;

    if(idExiste(id)){
        cout<<"Error: el ID ya existe\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

    cout<<"Nombre: ";
    getline(cin, nombre);

    cout<<"Carrera: ";
    getline(cin, carrera);

    cout<<"Asistencias: ";
    cin>>asistencias;

    cout<<"Faltas: ";
    cin>>faltas;

    e.cargarDatos(id, nombre, carrera, asistencias, faltas);
    lista.push_back(e);

    cout<<"Estudiante registrado correctamente\n";
}
void mostrar(){

    for(int i=0;i<lista.size();i++){

        cout<<"\n------ Estudiante "<<i+1<<" ------\n";
        lista[i].mostrar();
    }

}
// Metodo para buscar estudiantes a travez de su ID

void buscar(){

    int id;

    cout<<"Ingrese ID a buscar: ";
    cin>>id;

    for(int i=0;i<lista.size();i++){

        if(lista[i].getID()==id){

            lista[i].mostrar();
            return;
        }
    }

    cout<<"Estudiante no encontrado\n";
}
// Ingresa de datos para la modificación
void modificar(){

    int id;

    cout<<"Ingrese ID a modificar: ";
    cin>>id;

    for(int i=0;i<lista.size();i++){

        if(lista[i].getID()==id){

            lista[i].modificar();
            cout<<"Registro actualizado\n";
            return;
        }
    }

    cout<<"Estudiante no encontrado\n";
}

// Ingreso del ID del estudiante a eliminar 
void eliminar(){

    int id;

    cout<<"Ingrese ID a eliminar: ";
    cin>>id;

    for(int i=0;i<lista.size();i++){

        if(lista[i].getID()==id){

            lista.erase(lista.begin()+i);
            cout<<"Registro eliminado\n";
            return;
        }
    }

    cout<<"Estudiante no encontrado\n";
}
// Reporte del porcentaje de asistencia de cada estudiante
void reportePorcentaje(){

    cout<<"\n------ REPORTE DE ASISTENCIA -------\n\n";

    cout<<left<<setw(10)<<"ID"
        <<setw(20)<<"Nombre"
        <<setw(15)<<"Porcentaje"<<endl;

    cout<<"---------------------------------------------\n";

    for(int i=0;i<lista.size();i++){

        cout<<left<<setw(10)<<lista[i].getID()
            <<setw(20)<<lista[i].getNombre()
            <<setw(15)<<lista[i].getPorcentaje()<<"%"<<endl;
    }

}
// Inicializacion de 10 estudiantes
void datosIniciales(){

    Estudiante e;

    e.cargarDatos(1,"Juan Perez","Software",18,2); lista.push_back(e);
    e.cargarDatos(2,"Maria Lopez","Software",20,0); lista.push_back(e);
    e.cargarDatos(3,"Carlos Ruiz","Sistemas",17,3); lista.push_back(e);
    e.cargarDatos(4,"Ana Torres","Industrial",19,1); lista.push_back(e);
    e.cargarDatos(5,"Pedro Diaz","Civil",15,5); lista.push_back(e);
    e.cargarDatos(6,"Luisa Gomez","Software",18,2); lista.push_back(e);
    e.cargarDatos(7,"Miguel Perez","Sistemas",16,4); lista.push_back(e);
    e.cargarDatos(8,"Sofia Herrera","Industrial",20,0); lista.push_back(e);
    e.cargarDatos(9,"Andres Mora","Civil",14,6); lista.push_back(e);
    e.cargarDatos(10,"Valeria Cruz","Software",19,1); lista.push_back(e);

}

// Main donde se ejecutara todos los metodos 
int main(){

    datosIniciales();

    int opcion;

    do{

        cout<<"\n---- SISTEMA DE REGISTRO DE ASISTENCIAS ----\n";
        cout<<"1. Registrar estudiante\n";
        cout<<"2. Mostrar registros\n";
        cout<<"3. Buscar estudiante\n";
        cout<<"4. 	Modificar registro\n";
        cout<<"5. Eliminar registro\n";
        cout<<"6. Reporte de asistencia\n";
        cout<<"7. Salir\n";
        cout<<"Seleccione: ";
        cin>>opcion;
        
        // Switch para la seleccion de las acciones del sistema
        switch(opcion){

            case 1: registrar(); break;
            case 2: mostrar(); break;
            case 3: buscar(); break;
            case 4: modificar(); break;
            case 5: eliminar(); break;
            case 6: reportePorcentaje(); break;

        }

    }while(opcion!=7);

    return 0;
}
