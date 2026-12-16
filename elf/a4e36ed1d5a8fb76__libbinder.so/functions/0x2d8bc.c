// 功能：IPCThreadState：发送 Reply。
// 名称：sendReply
// 地址：0x2d8bc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::sendReply(android::Parcel const&, unsigned int) */

void __thiscall
android::IPCThreadState::sendReply(IPCThreadState *this,Parcel *param_1,uint param_2)

{
  int iVar1;
  int aiStack_14 [2];

  iVar1 = writeTransactionData(this,0x40286301,param_2,-1,0,param_1,aiStack_14);
  if (-1 < iVar1) {
    waitForResponse(this,(Parcel *)0x0,(int *)0x0);
  }
  return;
}
