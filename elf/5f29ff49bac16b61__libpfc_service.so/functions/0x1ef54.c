// 功能：构造 IPlatformControl 对象。
// 名称：IPlatformControl
// 地址：0x1ef54
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlatformControl::IPlatformControl() */

IPlatformControl * __thiscall spplfctrl::IPlatformControl::IPlatformControl(IPlatformControl *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x36edc;
  *(undefined4 *)(this + 4) = 0x36fdc;
  return this;
}
