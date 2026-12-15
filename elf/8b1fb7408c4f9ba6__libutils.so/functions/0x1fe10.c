// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1fe10
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>
              *this)

{
  *(undefined ***)this = &PTR__SortedVector_00032eb4;
  VectorImpl::finish_vector((VectorImpl *)this);
  SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
