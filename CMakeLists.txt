cmake_minimum_required(VERSION 3.20)

project(TrabalhoAmbienteC
    VERSION 1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

find_package(ZLIB REQUIRED)

add_executable(programa main.c)

target_link_libraries(programa PRIVATE ZLIB::ZLIB)

if(CMAKE_C_COMPILER_ID STREQUAL "GNU")
    target_compile_options(programa PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()