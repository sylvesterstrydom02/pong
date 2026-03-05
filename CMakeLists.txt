cmake_minimum_required(VERSION 3.20)
project(pong C)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(raylib REQUIRED)

add_executable(pong src/main.c)
target_link_libraries(pong raylib m)
