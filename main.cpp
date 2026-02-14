#include <iostream>
#include <cstdint>
#include <vector>
#include <memory>

typedef uint32_t GUID;
static GUID s_IDSummator;

class Component{
public:
  Component(){
    m_GUID = 10000 + s_IDSummator;
  }
  virtual ~Component() = 0;

  virtual bool enabled() = 0;

public:
  GUID getGUID() const { return m_GUID; }
  std::string name;

private:
  GUID m_GUID;
};

struct Vector3{
  float x, y, z;
};

class TransformComponent : public Component{
public:
  TransformComponent(){
    name = "Transform";
  }
  virtual ~TransformComponent(){}

  bool enabled() override {return m_enabled;}

  Vector3 position;
  Vector3 rotation;   // TODO: make quaternion
  Vector3 scale;

public:
  void enable(bool s) {m_enabled = s;}

private:
  bool m_enabled;
};

std::vector<std::string> g_ComponentNames = {"Transform"};

template<typename T>
bool find(std::vector<T>& a, T v){
  for(const auto& i : a){
    if(v == i) return true;
  }

  return false;
}

class GameObject{
public:
  GameObject(){}
  ~GameObject(){}

  void addComponent(std::string name){
    if(g_ComponentNames.)
  }

private:
  std::vector<std::shared_ptr<Component>> m_components;
};

int main(){

  return EXIT_SUCCESS;
}