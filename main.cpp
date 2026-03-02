#include <iostream>
using namespace std;

// Clase base
class Vehiculo {
public:
    virtual ~Vehiculo() {} // necesario para dynamic_cast
};

// Clase derivada
class Automovil : public Vehiculo {
public:
    void tocarBocina() {
        cout << "BEEP BEEP" << endl;
    }
};
class Bicicleta : public Vehiculo {
};

//parte de la declaraciones del forward declaration

// Forward declaration
class Curso;

class Estudiante {
private:
    string nombre;
    Curso* curso;

public:
    Estudiante(string n);
    void setCurso(Curso* c);
    void mostrar();
};

class Curso {
private:
    string nombre;
    Estudiante* estudiante;

public:
    Curso(string n);
    void setEstudiante(Estudiante* e);
    void mostrar();
};

// Implementación de métodos

Estudiante::Estudiante(string n) {
    nombre = n;
    curso = nullptr;
}

void Estudiante::setCurso(Curso* c) {
    curso = c;
}

void Estudiante::mostrar() {
    cout << "Estudiante: " << nombre << endl;
}

Curso::Curso(string n) {
    nombre = n;
    estudiante = nullptr;
}

void Curso::setEstudiante(Estudiante* e) {
    estudiante = e;
}

void Curso::mostrar() {
    cout << "Curso: " << nombre << endl;
}

int main() {
    Vehiculo* v = new Automovil(); // apunta a un Automovil

    // Downcast usando dynamic_cast
    Automovil* a = dynamic_cast<Automovil*>(v);

    if (a != nullptr) {
        a->tocarBocina();
    } else {
        cout << "Downcast fallido" << endl;
    }


    //parte dos de dynamic cast fallido
    Vehiculo* b = new Bicicleta(); // NO es Automovil

    Automovil* b2= dynamic_cast<Automovil*>(b);

    if (b2== nullptr) {
        cout << "Downcast fallido: el vehiculo no es un Automovil" << endl;
    }

    delete v;
    delete b;



    //parte de estudiante-curso

    Estudiante e("Juan");
    Curso c("Programacion II");

    e.setCurso(&c);
    c.setEstudiante(&e);

    e.mostrar();
    c.mostrar();


    return 0;
}