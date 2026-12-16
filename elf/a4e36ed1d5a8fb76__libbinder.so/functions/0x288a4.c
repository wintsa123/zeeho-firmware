// 功能：通过过程链接表转发对 android::IPCThreadState::sendReply 的调用。
// 名称：sendReply
// 地址：0x288a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::IPCThreadState::sendReply(IPCThreadState *this,Parcel *param_1,uint param_2)

{
  sendReply(this,param_1,param_2);
  return;
}
