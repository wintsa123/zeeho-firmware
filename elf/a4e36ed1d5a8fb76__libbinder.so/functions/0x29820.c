// 功能：BpBinder：处理 IncStrongAttempted 事件。
// 名称：onIncStrongAttempted
// 地址：0x29820
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::onIncStrongAttempted(unsigned int, void const*) */

bool android::BpBinder::onIncStrongAttempted(uint param_1,void *param_2)

{
  bool bVar1;
  IPCThreadState *this;
  int iVar2;

  this = (IPCThreadState *)IPCThreadState::self();
  bVar1 = false;
  if (this != (IPCThreadState *)0x0) {
    iVar2 = IPCThreadState::attemptIncStrongHandle(this,*(int *)(param_1 + 4));
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
