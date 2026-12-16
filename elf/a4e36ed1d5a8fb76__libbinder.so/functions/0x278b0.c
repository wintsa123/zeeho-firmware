// 功能：通过过程链接表转发对 android::Vector::~Vector 的调用。
// 名称：~Vector
// 地址：0x278b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Vector<int>::~Vector(Vector<int> *this)

{
  ~Vector(this);
  return;
}
