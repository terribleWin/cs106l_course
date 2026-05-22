#include <iostream>
#include <utility>
#include <cmath>

using roots = std::pair<double,double>;
using solution = std::pair<bool,roots>;

/**  
*  @brief Solves the equation ax^2 + bx + c = 0
*  @param a The coefficient of x^2
*  @param b The coefficient of x
*  @param c The constant term
*  @return A pair where
            - first(pair) if the equation has a solution,the first is true,otherwise false.
            - second(pair) return the solution if first is true.
**/
solution solveQuadratic(double a,double b,double c){
    double discrim = b *b -4 * a * c;
    if(discrim < 0)
    return {false,{0,0}};
    double root = sqrt(discrim);
    return {true,{(-b - root) / (2 * a),(-b + root) / (2 * a)}};
}
int main(){
    double a,b,c;
    std::cout<<"a: "; std::cin>>a;
    std::cout<<"b: "; std::cin>>b;
    std::cout<<"c: "; std::cin>>c;
    auto result = solveQuadratic(a,b,c);
    if(result.first){
        std::cout<<"Solutions: "<<result.second.first<<", "<<result.second.second<<std::endl;
    }else{
        std::cout<<"No solutions"<<std::endl;
    }
    return 0;
}