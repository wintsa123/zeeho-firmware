// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2cfdc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BBinder*>::~Vector() */

Vector<android::BBinder*> * __thiscall
android::Vector<android::BBinder*>::~Vector(Vector<android::BBinder*> *this)

{
  *(undefined ***)this = &PTR__Vector_000451f0;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
