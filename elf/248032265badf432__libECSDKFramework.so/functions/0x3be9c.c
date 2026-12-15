// 功能：通过过程链接表转发对 ECAsyncEventBase::stopThread 的调用。
// 名称：stopThread
// 地址：0x3be9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECAsyncEventBase::stopThread(ECAsyncEventBase *this,bool param_1)

{
  stopThread(this,param_1);
  return;
}
