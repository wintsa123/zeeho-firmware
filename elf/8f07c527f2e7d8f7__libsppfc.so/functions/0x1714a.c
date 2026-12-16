// 功能：析构 BnPlfCtrlCallback 对象。
// 名称：~BnPlfCtrlCallback
// 地址：0x1714a
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback() */

BnPlfCtrlCallback * __thiscall
spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  ~BnPlfCtrlCallback(this);
  operator_delete(this,0x18);
  return this;
}
