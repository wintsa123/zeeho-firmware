// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1e65c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sysprop_change_callback_info>::~Vector() */

Vector<android::sysprop_change_callback_info> * __thiscall
android::Vector<android::sysprop_change_callback_info>::~Vector
          (Vector<android::sysprop_change_callback_info> *this)

{
  *(undefined ***)this = &PTR__Vector_00032bf0;
  VectorImpl::finish_vector((VectorImpl *)this);
  VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
