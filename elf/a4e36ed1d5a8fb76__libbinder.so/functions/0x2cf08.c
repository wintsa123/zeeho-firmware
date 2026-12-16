// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2cf08
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<int>::~Vector() */

Vector<int> * __thiscall android::Vector<int>::~Vector(Vector<int> *this)

{
  *(undefined ***)this = &PTR__Vector_00045150;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
