// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1d1a8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface() */

void __thiscall
android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface
          (BpInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  ~BpInterface(this + -4);
  return;
}
