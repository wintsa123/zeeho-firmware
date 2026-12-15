// 功能：析构 IPlfCtrlCallback 对象。
// 名称：~IPlfCtrlCallback
// 地址：0x1d1f2
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback() */

IPlfCtrlCallback * __thiscall spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  ~IPlfCtrlCallback(this);
  operator_delete(this,0xc);
  return this;
}
