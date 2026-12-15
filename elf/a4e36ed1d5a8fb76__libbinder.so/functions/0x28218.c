// 功能：通过过程链接表转发对 android::IPCThreadState::writeTransactionData 的调用。
// 名称：writeTransactionData
// 地址：0x28218
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::IPCThreadState::writeTransactionData
          (IPCThreadState *this,int param_1,uint param_2,int param_3,uint param_4,Parcel *param_5,
          int *param_6)

{
  writeTransactionData(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
