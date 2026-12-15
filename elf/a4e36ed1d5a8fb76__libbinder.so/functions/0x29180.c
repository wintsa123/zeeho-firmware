// 功能：BpRefBase：处理 IncStrongAttempted 事件。
// 名称：onIncStrongAttempted
// 地址：0x29180
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpRefBase::onIncStrongAttempted(unsigned int, void const*) */

void __thiscall android::BpRefBase::onIncStrongAttempted(BpRefBase *this,uint param_1,void *param_2)

{
  onIncStrongAttempted((uint)(this + *(int *)(*(int *)this + -0x18)),(void *)param_1);
  return;
}
