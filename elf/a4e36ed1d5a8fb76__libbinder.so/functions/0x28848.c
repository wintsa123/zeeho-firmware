// 功能：通过过程链接表转发对 android::IPCThreadState::expungeHandle 的调用。
// 名称：expungeHandle
// 地址：0x28848
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::expungeHandle(int param_1,IBinder *param_2)

{
  expungeHandle(param_1,param_2);
  return;
}
