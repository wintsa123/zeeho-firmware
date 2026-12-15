// 功能：IPCThreadState：设置 StrictModePolicy。
// 名称：setStrictModePolicy
// 地址：0x2d0b2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::setStrictModePolicy(int) */

void __thiscall android::IPCThreadState::setStrictModePolicy(IPCThreadState *this,int param_1)

{
  *(int *)(this + 0x9c) = param_1;
  return;
}
