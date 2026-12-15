#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
	fstream j("get.txt",ios::out);
	j<<"hello hp vitus(FB3121AX) RTX3050";
	j.close();
	return 0;
}
