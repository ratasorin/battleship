cmake_minimum_required(VERSION 4.3.1)

project(Battleship VERSION 1.0)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)
find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

add_executable(main main.cpp)
target_link_libraries(main sfml-graphics sfml-window sfml-system)