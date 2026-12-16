// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1fdd8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<dispctrl::IDispControl>::~BpInterface() */

void __thiscall
android::BpInterface<dispctrl::IDispControl>::~BpInterface
          (BpInterface<dispctrl::IDispControl> *this)

{
  ~BpInterface(this + -4);
  return;
}
