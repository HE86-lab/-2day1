#include<iostream>
using namespace  std;
//内存模型分区类型
// 运行前
//代码区:存放函数体的二进制代码，由操作系统进行管理  共享和只读
//全局区：存放全局变量和静态变量以及常量   程序结束后由操作系统释放
// 
// 
// 
// 运行后
//栈区：由编译器自动分配释放，存放函数的参数值，局部变量等
//堆区：由程序员分配和释放，程序员不释放，程序结束时由操作系统释放


//全局变量
//int g_a = 10;
//
////常量
//const int c = 10;
//
//int  main() {
//
//
//	//局部变量
//	int a = 10;
//	int b = 20;
//	cout << "局部变量a" <<(int) &a << endl;
//	cout << "局部变量b" <<(int) &b << endl;
//
//	cout << "全局变量g__a" <<(int) &g_a << endl;
//
//	//静态变量 在普通变量前加static
//	static  int d = 10;
//	cout << "静态变量d" << (int)&d << endl;
//
//
//	//常量
//	//字符串常量
//	cout <<"字符串常量" << (int)&"hello world" << endl;
//
//
//	//const 修饰的变量
//	cout << "全局常量c" << (int)&c << endl;
//
//  //局部常量
//	const int  f = 10;
//	cout << "局部常量f" << (int)&f << endl;
//
//	system("pause");
//	return  0;
//}



//栈区注意事项
//不要返回局部变量的地址


//int* fa()//形参也放栈区
//{
//	int a = 10;//局部变量存放在栈区
//	return&a;
//}
//
//int main() {
//	//接受fa返回值
//	int* p = fa();
//	cout << *p << endl;//第一次可以打印正确的数据是因为编译器保留
//	cout << *p << endl;
//
//
//
//	system("pause");
//	return 0;
//}



//堆区
//在堆区开辟数据


//int *func()
//{
//	//new开辟堆区
//	int* p=new int(10);
//	return p;
//}
//int  main() {
//	int* p = func();
//	cout << *p << endl;
//
//
//	system("pause");
//	return 0;
//}




//new开辟堆区,delete释放
int* func()
{
	//堆区创建一个整形数据数值为10
	//new返回的是该数据类型的指针
	int*p=new int(10);
	return p;
}
void  test01() {
	int* p = func();
	cout << *p << endl;
	//堆区的数据由程序员管理和释放
	//delete释放
	delete p;
	//cout << *p <<endl;
}

//在堆区开辟数组
void test02()
{
	int *arr=new int[10];
	for (int i = 0; i < 10; i++) {
		arr[i] = 100 +i;
	}
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << endl;
	}
   //释放数组的时候要加一个中括号[]
	delete[]arr;
}

int main() {

	test01();
	test02();



	system("pause");
	return  0;
}