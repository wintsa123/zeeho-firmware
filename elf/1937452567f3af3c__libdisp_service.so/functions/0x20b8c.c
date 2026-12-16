// 功能：构造 DispControl 对象。
// 名称：DispControl
// 地址：0x20b8c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::DispControl() */

DispControl * __thiscall dispctrl::DispControl::DispControl(DispControl *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  BnDispControl::BnDispControl((BnDispControl *)this);
  *(undefined4 *)this = 0x34cc8;
  *(undefined4 *)(this + 0x10) = 0x34e98;
  *(undefined4 *)(this + 4) = 0x34e38;
  return this;
}
