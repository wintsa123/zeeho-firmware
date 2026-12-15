// 功能：BnPlfCtrlCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1d00c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spplfctrl::BnPlfCtrlCallback::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
spplfctrl::BnPlfCtrlCallback::onTransact
          (BnPlfCtrlCallback *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
