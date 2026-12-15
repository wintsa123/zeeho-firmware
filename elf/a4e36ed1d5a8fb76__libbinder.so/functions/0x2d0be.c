// 功能：IPCThreadState：设置 LastTransactionBinderFlags。
// 名称：setLastTransactionBinderFlags
// 地址：0x2d0be
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::setLastTransactionBinderFlags(int) */

void __thiscall
android::IPCThreadState::setLastTransactionBinderFlags(IPCThreadState *this,int param_1)

{
  *(int *)(this + 0xa0) = param_1;
  return;
}
