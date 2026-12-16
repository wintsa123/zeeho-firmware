// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1fdf2
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<dispctrl::IDispControl>::~BpInterface() */

void __thiscall
android::BpInterface<dispctrl::IDispControl>::~BpInterface
          (BpInterface<dispctrl::IDispControl> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
