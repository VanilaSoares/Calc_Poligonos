#include "poligonos.h"

#ifndef poligonos_h
#define poligonos_h

#define PI 3.14159265

float calcPerimetroTriangulo(float a, float b, float c){
	//1
	return a + b + c;
	
}

float calcPerimetroRetangulo(float b, float a){
	//2
	return 2*b + 2*a;
	
}

float calcPerimetroCirculo(float r){
	//3
	return 2 * PI * r;
	
}

float calcAreaTriangulo(float b, float a){
	//4
	return (b*a)/2;
	
}

float calcAreaRetangulo(float b, float a){
	//5
	return b*a;
	
}

float calcAreaCirculo(float r){
	//6
	return PI*(r*r);
	
}

#endif
