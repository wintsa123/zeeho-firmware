// 功能：析构 SPChannelImpl 对象。
// 名称：~SPChannelImpl
// 地址：0x12358
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::~SPChannelImpl() */

SPChannelImpl * __thiscall spchannel::SPChannelImpl::~SPChannelImpl(SPChannelImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__SPChannelImpl_00022e8c;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<accessory::ChannelItf>::~sp((sp<accessory::ChannelItf> *)(this + 4));
  return this;
}
