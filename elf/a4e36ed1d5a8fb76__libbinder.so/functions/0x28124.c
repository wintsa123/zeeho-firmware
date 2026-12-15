// 功能：通过过程链接表转发对 android::IPCThreadState::waitForResponse 的调用。
// 名称：waitForResponse
// 地址：0x28124
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::IPCThreadState::waitForResponse(IPCThreadState *this,Parcel *param_1,int *param_2)

{
  waitForResponse(this,param_1,param_2);
  return;
}
