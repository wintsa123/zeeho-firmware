// 功能：构造 IDispControl 对象。
// 名称：IDispControl
// 地址：0x1fcb8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::IDispControl::IDispControl() */

IDispControl * __thiscall dispctrl::IDispControl::IDispControl(IDispControl *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x33d10;
  *(undefined4 *)(this + 4) = 0x33e88;
  return this;
}
