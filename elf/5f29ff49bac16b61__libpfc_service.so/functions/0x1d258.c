// 功能：构造 BpPlfCtrlCallback 对象。
// 名称：BpPlfCtrlCallback
// 地址：0x1d258
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlfCtrlCallback::BpPlfCtrlCallback(android::sp<android::IBinder> const&) */

BpPlfCtrlCallback * __thiscall
BpPlfCtrlCallback::BpPlfCtrlCallback(BpPlfCtrlCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spplfctrl::IPlfCtrlCallback>::BpInterface
            ((BpInterface<spplfctrl::IPlfCtrlCallback> *)this,(sp *)&PTR_DAT_00035db8);
  *(undefined4 *)this = 0x35df0;
  *(undefined4 *)(this + 0x14) = 0x35e44;
  *(undefined4 *)(this + 4) = 0x35e14;
  return this;
}
