// 功能：析构 BpDispControl 对象。
// 名称：~BpDispControl
// 地址：0x200d8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpDispControl::~BpDispControl() */

void __thiscall BpDispControl::~BpDispControl(BpDispControl *this)

{
  ~BpDispControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
