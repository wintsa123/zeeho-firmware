// 功能：构造 BnDispControl 对象。
// 名称：BnDispControl
// 地址：0x20a88
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::BnDispControl::BnDispControl() */

BnDispControl * __thiscall dispctrl::BnDispControl::BnDispControl(BnDispControl *this)

{
  android::BnInterface<dispctrl::IDispControl>::BnInterface();
  *(undefined4 *)this = 0x33eac;
  *(undefined4 *)(this + 0x10) = 0x3407c;
  *(undefined4 *)(this + 4) = 0x3401c;
  return this;
}
