#include <iostream>
#include <iomanip>
using namespace std;
double sumarctan(double x,int a )
{double S=0;
double P=x;
	for(int i=1;i<=a;i++)
	{	S=S+P;
	P=P*((1-2*i)*x*x)/(1+2*i);	
	}
	return S;
}
int main()
{int a;
double C;
    cout << "Enter the number of terms (e.g., 30): ";
    cin >> a;
    cout << setprecision(16);
    cout << "\n--- Results ---\n\n";
C=9*sumarctan(1.0/3.0,a)+2*sumarctan(1.0/7.0,a)-sumarctan(3.0/79.0,a);
cout<<"pi=9artcan(1/3)+2arctan(1/7)-arctan(3/79)~"<<C<<endl;
C= 128.0 * sumarctan(1.0 / 57.0,a)-11.0 * sumarctan(1.0 / 239.0,a) + 105.0 * sumarctan(1.0 / 268.0,a)+ 87.0 * sumarctan(1.0 / 327.0,a)+ 87.0 * sumarctan(1.0 / 413.0,a)+ 78.0 * sumarctan(1.0 / 1333.0,a)  + 78.0 * sumarctan(1.0 / 1407.0,a) - 87.0 * sumarctan(1.0 / 2257.0,a) - 39.0 * sumarctan(1.0 / 23382.0,a);
cout<<"pi~128*arctan(1/57)-11*artcan(1/239)+105*arctan(1/268)+87arctan(1/327)+87*arctan(1/413)+78arctan(1/1333)+78*arctan(1/1407)+87*arctan(1/2557)-39arctan(1/233382)="<<C<<endl;
       C=51.0 * sumarctan(1.0 / 174.0, a) + 66.0 * sumarctan(1.0 / 239.0, a) + 24.0 * sumarctan(1.0 / 268.0, a) + 10.0 * sumarctan(1.0 / 273.0, a) + 25.0 * sumarctan(1.0 / 307.0, a) + 12.0 * sumarctan(1.0 / 2163.0, a)   - 5.0 * sumarctan(1.0 / 2072.0, a) + 39.0 * sumarctan(1.0 / 28322.0, a)  + 39.0 * sumarctan(1.0 / 30103.0, a) + 27.0 * sumarctan(1.0 / 9901.0, a);
       cout<<"pi=4*(51*arctan(1/174)+66arctan(1/239))+24arctan(1/268)+10arctan(1/273)+25arctan(1/307)+12arctan(1/2163)-5arctan(1/2072)+39arctan(1/28322)+39arctan(1/30103)+27arctan(1/9901))="<<4*C<<endl;
	return 0;	
}
