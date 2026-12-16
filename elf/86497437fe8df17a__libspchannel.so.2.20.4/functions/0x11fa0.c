// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x11fa0
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>::
~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> *this)

{
  ~SortedVector(this);
  return;
}
