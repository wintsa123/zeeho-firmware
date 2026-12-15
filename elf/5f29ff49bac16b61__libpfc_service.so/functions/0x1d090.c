// 功能：构造 IPlfCtrlCallback 对象。
// 名称：IPlfCtrlCallback
// 地址：0x1d090
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback() */

IPlfCtrlCallback * __thiscall spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x36158;
  *(undefined4 *)(this + 4) = 0x3618c;
  return this;
}
