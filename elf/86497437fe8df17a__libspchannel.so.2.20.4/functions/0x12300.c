// 功能：构造 SPChannelImpl 对象。
// 名称：SPChannelImpl
// 地址：0x12300
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::SPChannelImpl(android::sp<accessory::ChannelItf> const&) */

SPChannelImpl * __thiscall spchannel::SPChannelImpl::SPChannelImpl(SPChannelImpl *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;

  *(undefined ***)this = &PTR__SPChannelImpl_00022e8c;
  *(undefined4 *)(this + 4) = 0;
  piVar2 = *(int **)param_1;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = piVar2;
  return this;
}
