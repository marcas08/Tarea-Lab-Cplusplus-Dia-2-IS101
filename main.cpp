//Marvin Castellon 20101010035
#include <iostream>
using namespace std;

//Inicio del Programa
int main()
{
    //Declaracion e Inicializacion de Variables
    int num_estudiantes;
    int num_reprobados;
    int num_aprobados;
    string nombre;
    string estado;
    string mejor_alumno;
    double nota_1;
    double nota_2;
    double nota_3;
    double promedio;
    double mejor_nota;
    
    num_aprobados = 0;
    num_reprobados = 0;
    
    //Solicitar datos al usuario
    cout << "Bienvenidos al Sistema de Calificaciones.\n";
    cout << "Ingrese la cantidad de Alumnos a Evaluar. \n";
    cin >> num_estudiantes;
    cout << "\n";
    
    //Validar que no ingrese cantidad negativa de usuarios
    while (num_estudiantes <= 0) {
        cout << "Error, Intente de nuevo. \n";
        cout << "\n";
        cout << "Bienvenidos al Sistema de Calificaciones.\n";
        cout << "Ingrese la cantidad de Alumnos a Evaluar. \n";
        cin >> num_estudiantes;
        cout << "\n";
    }
    //Solicitar Datos del Alumnos
    for (int i = 1; i <= num_estudiantes; i++){
        //Nombre del Alumno
        cout <<"Ingrese el nombre del alumno " << i << ".\n";
        cin >> nombre;
        
        //Ingreso de calificaciones
        cout << "\n";
        cout << "Ingrese la primer Calificacion. De 0-10.\n";
        cin >> nota_1;
        
        //Validar que la calificacion este en el rango 0-10.
        while (nota_1 < 0 || nota_1 > 10){
            cout << "Error, Intente de nuevo. \n";
            cout << "\n";
            cout << "Ingrese la primer Calificacion. De 0-10.\n";
            cin >> nota_1;
        }
        
        cout << "\n";
        cout << "Ingrese la segunda Calificacion. De 0-10.\n";
        cin >> nota_2;
        
        //Validar que la calificacion este en el rango 0-10.
        while (nota_2 < 0 || nota_2 > 10){
            cout << "Error, Intente de nuevo. \n";
            cout << "\n";
            cout << "Ingrese la segunda Calificacion. De 0-10.\n";
            cin >> nota_2;
        }
        
        cout << "\n";
        cout << "Ingrese la tercer Calificacion. De 0-10.\n";
        cin >> nota_3;
        
        //Validar que la calificacion este en el rango 0-10.
        while (nota_3 < 0 || nota_3 > 10){
            cout << "Error, Intente de nuevo. \n";
            cout << "\n";
            cout << "Ingrese la tercer Calificacion. De 0-10.\n";
            cin >> nota_3;
        }
        
        //Calcular promedio
        promedio = (nota_1+nota_2+nota_3)/3;
        
        //Evaluar el Estado del promedio
        if (promedio < 6) {
            estado = "reprobado";
            num_reprobados++;
            }else if (promedio < 7){
            estado = "Suficiente";
            num_aprobados++;
        }else if (promedio < 8) {
            estado = "Bien";
            num_aprobados++;
        }else if (promedio < 9) {
            estado = "Notable";
            num_aprobados++;
        }else {
                estado = "Excelente";
                num_aprobados++;
        }
        
    //Resumen por Alumno
    cout << "Nombre del alumno: " << nombre << ".\n";
    cout << "Calificación 1 (0 - 10): " << nota_1 << ".\n"; 
	cout << "Calificación 2 (0 - 10): " << nota_2 << ".\n"; 
	cout << "Calificación 3 (0 - 10): " << nota_3 << ".\n";
	cout << "Promedio de " << nombre << ": " << promedio << ".\n";
	cout << "Estado: " << estado << ".\n";
	cout << "_________________________________" << "\n";
	cout << "\n";
        
    
    //Evaluar cada nota para determinar el mejor alumno evaluado.
	if (promedio > mejor_nota) {
		mejor_alumno = nombre;
		mejor_nota = promedio;
	}
    }
    
    //Resumen Final
    cout << "_________________________________\n";
    cout << "_________________________________\n";
    cout << "Resumen\n";
    cout << "Total de alumnos :" << num_estudiantes << ".\n";
    cout << "Aprobados :" << num_aprobados << ".\n";
    cout << "Reprobados :" << num_reprobados <<  ".\n"; 
    cout << "Mejor alumn@ : " << mejor_alumno << " (" << mejor_nota << ").\n"; 
 return 0;
}