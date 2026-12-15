// 功能：通过过程链接表转发对 android::IPCThreadState::transact 的调用。
// 名称：transact
// 地址：0x27c7c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::IPCThreadState::transact
          (IPCThreadState *this,int param_1,uint param_2,Parcel *param_3,Parcel *param_4,
          uint param_5)

{
  transact(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
