// 功能：BnBlueToothDataReceiver：处理 Transact 事件。
// 名称：onTransact
// 地址：0x373b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spbt::BnBlueToothDataReceiver::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
spbt::BnBlueToothDataReceiver::onTransact
          (BnBlueToothDataReceiver *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
