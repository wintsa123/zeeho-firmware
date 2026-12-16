// 功能：析构 BnDispControl 对象。
// 名称：~BnDispControl
// 地址：0x20b56
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to dispctrl::BnDispControl::~BnDispControl() */

void __thiscall dispctrl::BnDispControl::~BnDispControl(BnDispControl *this)

{
  ~BnDispControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
