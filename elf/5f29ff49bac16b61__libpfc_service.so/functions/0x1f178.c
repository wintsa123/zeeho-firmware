// 功能：析构 IPlatformControl 对象。
// 名称：~IPlatformControl
// 地址：0x1f178
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ef92) */
/* WARNING: Removing unreachable block (ram,0x0001ef98) */
/* spplfctrl::IPlatformControl::~IPlatformControl() */

IPlatformControl * __thiscall spplfctrl::IPlatformControl::~IPlatformControl(IPlatformControl *this)

{
  *(undefined4 *)this = 0x36edc;
  *(undefined4 *)(this + 4) = 0x36fdc;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
