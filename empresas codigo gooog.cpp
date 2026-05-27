#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

int main() {
    ifstream archivo("ingresos-2023.csv");
    ifstream archivo_2("ingresos-2024.csv");
    ifstream archivo_3("ingresos-2025.csv");
    ofstream salidaEmpresasFinal("resultados.txt");
    double ingresos[5][12];
    string empresas[5];
    string linea;
    string empresasNom[5]={"Empresa 1", "Empresa 2" , "Empresa 3" , "Empresa 4" , "Empresa 5"};
    bool ok2023 = false, ok2024 = false, ok2025 = false;
    if(archivo.is_open()){
    	ok2023 = true;
    	for(int i = 0; i < 5; i++) {
    		
    		getline(archivo, linea);
	        stringstream sstream(linea);
	        string ingresoStr;
	        getline(sstream, empresas[i], ',');
	        double suma = 0;
	        
	        for(int j = 0; j < 12; j++){
	        	getline(sstream, ingresoStr,',');
	        	ingresos[i][j] = stod(ingresoStr);
	        	
	        	suma = suma + ingresos[i][j];
	        	
			}
			cout<<empresasNom[i]<<" ";
			cout<<"Ganancias ano 2023 : "<<suma;
			cout<<endl;
			salidaEmpresasFinal<<empresasNom[i]<<" ";
			salidaEmpresasFinal<<"Ganancias ano 2023 : "<<suma;
			salidaEmpresasFinal<<endl;
	    }
	  
	}else{
		cout<<"Archivo no se pudo abrir";	
	}
	cout<<endl;
	salidaEmpresasFinal<<endl;
    double ingresosA2[5][12];
    string empresasA2[5];
    string lineaA2;
    if(archivo_2.is_open()){
    	ok2024 = true;
    	for(int i = 0; i < 5; i++) {
    		getline(archivo_2, lineaA2);
	        stringstream sstream(lineaA2);
	        string ingresoA2Str;
	        getline(sstream, empresasA2[i], ',');
	        double suma2 = 0;
	        
	        for(int j = 0; j < 12; j++){
	        	getline(sstream, ingresoA2Str,',');
	        	ingresosA2[i][j] = stod(ingresoA2Str);
	        	
	        	suma2 = suma2 + ingresosA2[i][j];
	        	
			}
			cout<<empresasNom[i]<<" ";
			cout<<"Ganancias ano 2024 : "<<suma2;
			cout<<endl;
	        salidaEmpresasFinal<<empresasNom[i]<<" ";
			salidaEmpresasFinal<<"Ganancias ano 2024 : "<<suma2;
			salidaEmpresasFinal<<endl;
	    }
	 
	}else{
		cout<<"Archivo no se pudo abrir";	
	}
	cout<<endl;
	salidaEmpresasFinal<<endl;
	 double ingresosA3[5][12];
    string empresasA3[5];
    string lineaA3;
    if(archivo_3.is_open()){
    	ok2025 = true;
    	for(int i = 0; i < 5; i++) {
    		getline(archivo_3, lineaA3);
	        stringstream sstream(lineaA3);
	        string ingresoA3Str;
	        getline(sstream, empresasA3[i], ',');
	        double suma3 = 0;
	        
	        for(int j = 0; j < 12; j++){
	        	getline(sstream, ingresoA3Str,',');
	        	ingresosA3[i][j] = stod(ingresoA3Str);
	        	
	        	suma3 = suma3 + ingresosA3[i][j];
	        	
			}
			
			cout<<empresasNom[i]<<" ";
			cout<<"Ganancias ano 2025 : "<<suma3;
			cout<<endl;
			salidaEmpresasFinal<<empresasNom[i]<<" ";
			salidaEmpresasFinal<<"Ganancias ano 2025 : "<<suma3;
			salidaEmpresasFinal<<endl;
	    }
	   
	}else{
		cout<<"Archivo no se pudo abrir";	
	}
	cout<<endl;
	salidaEmpresasFinal<<endl;
         if(ok2023 && ok2024 && ok2025) {
        for(int i = 0; i < 5; i++) {
            double sumaTotal = 0;
            
            
            for(int j = 0; j < 12; j++){
                sumaTotal += ingresos[i][j] + ingresosA2[i][j] + ingresosA3[i][j];
            }
            
            cout << empresasNom[i] << " Ganancias totales : " << sumaTotal << endl;
            salidaEmpresasFinal << empresasNom[i] << " Ganancias totales : " << sumaTotal << endl;    
        }
    } else {
        cout << "No se pudieron calcular los totales porque falto algun archivo." << endl;
    }
    salidaEmpresasFinal.close();
}

