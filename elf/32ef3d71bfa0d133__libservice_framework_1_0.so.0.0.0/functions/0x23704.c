// 功能：BnServiceShell：处理 Transact 事件。
// 名称：onTransact
// 地址：0x23704
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to accessory::BnServiceShell::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

void __thiscall
accessory::BnServiceShell::onTransact
          (BnServiceShell *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
