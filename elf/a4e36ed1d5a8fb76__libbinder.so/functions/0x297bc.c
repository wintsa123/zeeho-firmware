// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x297bc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::~Vector() */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::~Vector(Vector<android::BpBinder::Obituary> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
