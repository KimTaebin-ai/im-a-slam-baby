cmake_minimum_required(VERSION 3.10) # 버전을 3.10 이상으로 높여주는 것이 좋습니다.
project(HelloSLAM)

# C++ 표준 설정
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 맥 Homebrew 패키지 검색 경로 추가
list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew")

# Eigen3 패키지 불러오기
find_package(Eigen3 REQUIRED)

# 1. 라이브러리 빌드 (static 및 shared)
add_library(hello libHelloSLAM.cpp)
add_library(hello_shared SHARED libHelloSLAM.cpp)

# 2. 실행 파일 생성 및 라이브러리/Eigen 연결

# [연습 1] helloSLAM 실행 파일
add_executable(helloSLAM helloSLAM.cpp)

# [연습 2] useHello 실행 파일 (라이브러리 사용 예제)
add_executable(useHello useHello.cpp)
target_link_libraries(useHello hello_shared)

# [연습 3] matrixPractice 실행 파일 (Eigen 사용 예제)
add_executable(matrixPractice matrixPractice.cpp)
# ★ 중요: 이 명령어가 들어가야 matrixPractice가 Eigen 헤더파일을 찾을 수 있습니다.
target_link_libraries(matrixPractice PRIVATE Eigen3::Eigen)