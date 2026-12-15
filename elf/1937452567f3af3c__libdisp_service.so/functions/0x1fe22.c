// 功能：析构 IDispControl 对象。
// 名称：~IDispControl
// 地址：0x1fe22
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::IDispControl::~IDispControl() */

IDispControl * __thiscall dispctrl::IDispControl::~IDispControl(IDispControl *this)

{
  ~IDispControl(this);
  operator_delete(this,0xc);
  return this;
}
