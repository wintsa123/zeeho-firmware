// 功能：BpRefBase：处理 FirstRef 事件。
// 名称：onFirstRef
// 地址：0x29160
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpRefBase::onFirstRef() */

void __thiscall android::BpRefBase::onFirstRef(BpRefBase *this)

{
  onFirstRef(this + *(int *)(*(int *)this + -0x10));
  return;
}
