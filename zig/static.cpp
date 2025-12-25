int state = 0;

struct C {
  C() {
    state = 1;
  }
  ~C() {
    state = 2;
  }
};

static C c{};
