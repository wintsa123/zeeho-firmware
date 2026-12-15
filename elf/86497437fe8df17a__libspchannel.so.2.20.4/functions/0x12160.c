// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x12160
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, spchannel::SPChannelImpl*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> * __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>::
~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00022e48;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
