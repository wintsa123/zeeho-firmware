// 功能：析构 IPlfCtrlCallback 对象。
// 名称：~IPlfCtrlCallback
// 地址：0x1d1d8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d0ca) */
/* WARNING: Removing unreachable block (ram,0x0001d0d0) */
/* spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback() */

IPlfCtrlCallback * __thiscall spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  *(undefined4 *)this = 0x36158;
  *(undefined4 *)(this + 4) = 0x3618c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
