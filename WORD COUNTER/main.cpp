#include<iostream>
#include<fstream>
#include<string>
#include<unordered_map>
#include<sstream>
using namespace std;
int main()
{
ifstream file("TEXT.txt");
if(!file){
    cout<<"Could not open file"<<endl;
    return 1;
}
unordered_map<string, int> wordCount;
string line;
while (getline(file, line)){
    stringstream ss(line);
    string word;
    while(ss >> word){
        wordCount[word]++;
        }
    }
    file.close();
    for (auto pair : wordCount){
        cout<< pair.first<<" : " <<pair.second<<endl;
    }
    return 0;
}
