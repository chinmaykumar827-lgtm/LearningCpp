#include <iostream>
using std::string;


class emp{
private:
    string Name;
    string Post;
    int Age;
    int n_y;
public:
    void setName(string name){
        Name=name;
    }
    string getName(){
        return Name;
    }
    void setPost(string post){
        Post=post;
    }
    string getPost(){
        return Post;
    }
    void setAge(int age){
        Age=age;
    }
    int getAge(){
        return Age;
    }
    void setny(int ny){
        n_y=ny;
    }
    int getny(){
        return n_y;
    }
    void intro(){
        std::cout << Name << " " << Post << " " << Age << " " << n_y << std::endl;
    }
    emp(string name, string post, int age, int ny){
        Name=name;
        Post=post;
        Age=age;
        n_y=ny;
    }
void pr(string p){
    std::cout << p << std::endl;
}
};
int main(){
    string j;
    emp e1=emp("chinmay","student",21,2);
    emp e2=emp("pratik","student",21,2);
    
    e1.intro();
    e2.intro();
    e1.setName("Amit");
    std::cout << e1.getName() << std::endl;
}