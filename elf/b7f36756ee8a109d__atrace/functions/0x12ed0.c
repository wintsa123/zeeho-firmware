// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x12ed0
// 组件：atrace
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::~Vector() */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  ~Vector(this);
  operator_delete(this);
  return this;
}
