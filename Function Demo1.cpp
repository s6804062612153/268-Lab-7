#include<stdio.h>

double functionM(void);
int functionN(int n, double x);
double functionO(double , int, double, int);
double functionP(int a, int n, int b, int c);

int main(void) {
    int a, b, c, d, e;
    double r, s, t, u, v;

    functionM(); 

    a = functionM(); //Pass

    b = functionN(a, b); //Pass แต่ b ไม่ใช่ double แต่ฟังก์ชันรับ double คอมไพเลอร์จึงต้องแปลง int เป็น double

    r = functionO(r, a, s, b); //Pass ตรงตามพารามิเตอร์

    s = functionP(a, b, c, d, e); //error too many arguments (กำหนดให้รับไว้แค่4ตัว)
    
    u = functionM(); //Pass

    c = d + functionN(r, s);  //Pass แต่ค่าของ r จะถูกแปลงเป็น int อาจทำให้ค่า หลังจุดหาย(ค่าทศนิยม)

    t = s * functionO(r, a, r, a); //Pass

    a = v + functionP(r, s, t, t); //Pass แต่ค่าของr, s, t+r จะถูกแปลงเป็น int อาจทำให้ค่า หลังจุดหาย(ค่าทศนิยม)

    functionP(functionN(a, a), s, t, t+r); //Pass แต่ค่าของ s,t, t+r จะถูกแปลงเป็น int อาจทำให้ค่า หลังจุดหาย(ค่าทศนิยม)

    v = functionP(functionN(a, a), s, t, t+r); //Pass แต่ค่าของ s,t, t+r จะถูกแปลงเป็น int อาจทำให้ค่า หลังจุดหาย(ค่าทศนิยม)

}

double functionM(void){
}
int functionN(int n, double x){
}
double functionO(double, int, double, int){
}
double functionP(int a, int n, int b, int c){
}