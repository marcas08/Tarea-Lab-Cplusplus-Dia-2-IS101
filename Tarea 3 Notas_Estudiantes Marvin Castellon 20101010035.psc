//Marvin Castellon 20101010035
Algoritmo Notas_Estudiantes
	//Definicion e Inicializacion de Variables
	Definir num_estudiantes, num_reprobados, num_aprobados Como Entero
	Definir i Como Entero 
	definir nombre, estado, mejor_alumno Como Caracter
	definir nota_1, nota_2, nota_3, promedio, mejor_nota Como Real
	num_aprobados <-  0
	num_reprobados <- 0
	
	//Solicitar Datos al usuario.
	Escribir "Bienvenido al Sistema de Calificaiones."
	Escribir "Ingrese la cantidad de Alumnos a Evaluar."
	Leer num_estudiantes
	Escribir ""
	
	//Validar que no ingrese cantidad negativa de usuarios
	Mientras num_estudiantes <= 0 Hacer
		Escribir "Error, Intente de nuevo."
		Escribir ""
		Escribir "Bienvenido al Sistema de Calificaiones."
		Escribir "Ingrese la cantidad de Alumnos a Evaluar."
		Leer num_estudiantes
		Escribir ""
	FinMientras
	
	//Solicitar Datos del Alumno
	Para i <- 1 Hasta num_estudiantes Hacer
		Escribir "Ingrese el nombre del alumno ", i, "."
		Leer nombre
		Escribir "Ingrese la primer Calificacion. De 0-10."
		Leer nota_1
		//Validar que la calificacion este en el rango 0-10.
		Mientras nota_1 < 0 o nota_1 > 10 Hacer
			Escribir "Error, Intente de nuevo."
			Escribir ""
			Escribir "Ingrese la primer Calificacion. De 0-10."
			Leer nota_1
		FinMientras
		
		Escribir "Ingrese la Segunda Calificacion. De 0-10."
		Leer nota_2
		//Validar que la calificacion este en el rango 0-10.
		Mientras nota_2 < 0 o nota_2 > 10 Hacer
			Escribir "Error, Intente de nuevo."
			Escribir ""
			Escribir "Ingrese la segunda Calificacion. De 0-10."
			Leer nota_2
		FinMientras
		
		Escribir "Ingrese la Tercera Calificacion. De 0-10."
		Leer nota_3
		//Validar que la calificacion este en el rango 0-10.
		Mientras nota_3 < 0 o nota_3 > 10 Hacer
			Escribir "Error, Intente de nuevo."
			Escribir ""
			Escribir "Ingrese la segunda Calificacion. De 0-10."
			Leer nota_3
		FinMientras
		Escribir ""
		
		//Calcular el Promedio 
		promedio <- (nota_1 + nota_2 + nota_3)/3
		
		//Evaluar el estado del promedio
		si promedio < 6 Entonces
			estado <- "Reprobado"
			num_reprobados <- num_reprobados + 1
		sino 
			si promedio < 7 entonces
				estado <- "Suficiente"
			sino 
				si promedio < 8 entonces
					estado <- "Bien"
				sino 
					si promedio < 9
						estado <- "Notable"
					SiNo
						estado <- "Excelente"
					FinSi
				FinSi
			FinSi
			num_aprobados <- num_aprobados + 1	
		FinSi
		
		
	//Resumen por Alumno	
	Escribir "Nombre del alumno: ", nombre, "." 
	Escribir "Calificación 1 (0 - 10): ", nota_1, "." 
	Escribir "Calificación 2 (0 - 10): ", nota_2, "." 
	Escribir "Calificación 3 (0 - 10): ", nota_3, "."
	Escribir "Promedio de " nombre,": ", promedio
	Escribir "Estado: ", estado
	Escribir "_________________________________"
	Escribir ""
	
	//Evaluar cada nota para determinar el mejor alumno evaluado.
	Si promedio > mejor_nota Entonces
		mejor_alumno <- nombre
		mejor_nota <- promedio
	FinSi
	
FinPara

//Resumen Final
Escribir "_________________________________"
Escribir "_________________________________"
Escribir "Resumen"
Escribir "Total de alumnos :" , num_estudiantes, "."
Escribir "Aprobados :", num_aprobados, "."
Escribir "Reprobados :", num_reprobados, "." 
Escribir "Mejor alumn@ : ", mejor_alumno, " (", mejor_nota, ")." 
FinAlgoritmo
//Ultima Edicion 21 febrero
