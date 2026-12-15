// 功能：析构 BpDispControl 对象。
// 名称：~BpDispControl
// 地址：0x200be
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::~BpDispControl() */

BpDispControl * __thiscall BpDispControl::~BpDispControl(BpDispControl *this)

{
  ~BpDispControl(this);
  operator_delete(this,0x1c);
  return this;
}
