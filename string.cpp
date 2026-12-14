#include <iostream>
#include <string>
using namespace std;
int main () {
	string s;
	cout<<"matnni kiriting"<<endl;
	getline(cin, s);
	for (int i=0; i<s.length(); i++) {
		if(s[i]=='a') {
			s[i]='b';
		}
	}
	cout<<s;
	return 0;
}

#include <iostream>
#include <string>
using namespace std;
int main () {
	string s;
	cout<<"matnni kiriting"<<endl;
	getline(cin, s);
	if (s.length()>=3)
	s.erase(0,3);
	cout<<"natija:"<<s;
	return 0;
}

#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main () {
	string s, matn;
	int son = 0;
	cout<<"gapni kiriting"<<endl;
	getline(cin,s);
	stringstream ss(s);
	while (ss>>matn) {
		son ++;
	}
	cout<<"so'zlarni kiriting:" <<son;
	return 0;
}

#include <iostream>
#include <string>
using namespace std;
int main () {
	string matn, soz;
	cout<<"matn kiriting = "<<endl;
	getline (cin, matn);
	cout<<"qidiriladigan soz" <<endl;
	cin>>soz;
	if(matn.find(soz)!=string::npos)
	cout<<"so'z topildi"<<endl;
	else 
	cout<<"so'z topilmadi"<<endl;
	return 0;
}







