// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1e8a8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::Looper::Request> >::~SortedVector()
    */

SortedVector<android::key_value_pair_t<int,android::Looper::Request>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00032cc0;
  VectorImpl::finish_vector((VectorImpl *)this);
  SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
