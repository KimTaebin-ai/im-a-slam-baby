#include <iostream>
#include <Eigen/Core>
#include <Eigen/Geometry>

using namespace Eigen;
using namespace std;

int main() {
    Matrix<float, 2, 3> matrix_23;     
    Vector3d v_3d;                      
    Matrix3d matrix_33 = Matrix3d::Zero();  

    matrix_23 << 1, 2, 3, 4, 5, 6;     
    v_3d << 1, 2, 3; // 쓰레기 값 방지를 위한 초기화 추가

    cout << "원소 접근 (0, 0): " << matrix_23(0, 0) << endl;            

    // 곱셈 결과 크기 수정: (2x3) * (3x1) = (2x1) 
    Matrix<double, 2, 1> result = matrix_23.cast<double>() * v_3d;  
    cout << "곱셈 결과:\n" << result << endl;

    // 연산 결과를 확인하려면 대입하거나 바로 출력해야 합니다.
    cout << "전치행렬:\n" << matrix_33.transpose() << endl;
    cout << "합: " << matrix_33.sum() << endl;
    cout << "Trace: " << matrix_33.trace() << endl;
    cout << "역행렬:\n" << matrix_33.inverse() << endl;
    cout << "행렬식: " << matrix_33.determinant() << endl;

    return 0;
}