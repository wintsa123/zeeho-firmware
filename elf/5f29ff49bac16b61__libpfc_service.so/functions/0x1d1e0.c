// 功能：析构 IPlfCtrlCallback 对象。
// 名称：~IPlfCtrlCallback
// 地址：0x1d1e0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback() */

void __thiscall spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  ~IPlfCtrlCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
