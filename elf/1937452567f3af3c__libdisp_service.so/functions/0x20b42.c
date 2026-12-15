// 功能：析构 BnDispControl 对象。
// 名称：~BnDispControl
// 地址：0x20b42
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::BnDispControl::~BnDispControl() */

BnDispControl * __thiscall dispctrl::BnDispControl::~BnDispControl(BnDispControl *this)

{
  ~BnDispControl(this);
  operator_delete(this,0x18);
  return this;
}
