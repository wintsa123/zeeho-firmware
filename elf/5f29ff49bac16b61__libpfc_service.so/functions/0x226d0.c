// 功能：析构 PlatformControl 对象。
// 名称：~PlatformControl
// 地址：0x226d0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::PlatformControl::~PlatformControl() */

void __thiscall spplfctrl::PlatformControl::~PlatformControl(PlatformControl *this)

{
  ~PlatformControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
