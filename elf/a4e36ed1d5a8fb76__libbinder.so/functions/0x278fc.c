// 功能：通过过程链接表转发对 android::Vector::~Vector 的调用。
// 名称：~Vector
// 地址：0x278fc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Vector<android::BpBinder::Obituary>::~Vector(Vector<android::BpBinder::Obituary> *this)

{
  ~Vector(this);
  return;
}
