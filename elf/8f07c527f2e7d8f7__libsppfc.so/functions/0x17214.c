// 功能：析构 PlfCtrlCallback 对象。
// 名称：~PlfCtrlCallback
// 地址：0x17214
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::PlfCtrlCallback::~PlfCtrlCallback() */

void __thiscall spplfctrl::PlfCtrlCallback::~PlfCtrlCallback(PlfCtrlCallback *this)

{
  ~PlfCtrlCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
