// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x13948
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::String8>::~SortedVector() */

SortedVector<android::String8> * __thiscall
android::SortedVector<android::String8>::~SortedVector(SortedVector<android::String8> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00026e54;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
