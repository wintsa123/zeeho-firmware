// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x29794
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::~Vector() */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::~Vector(Vector<android::BpBinder::Obituary> *this)

{
  *(undefined ***)this = &PTR__Vector_00044e30;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
