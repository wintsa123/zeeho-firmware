// 功能：析构 PlatformControl 对象。
// 名称：~PlatformControl
// 地址：0x226ea
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::~PlatformControl() */

PlatformControl * __thiscall spplfctrl::PlatformControl::~PlatformControl(PlatformControl *this)

{
  ~PlatformControl(this);
  operator_delete(this,0x50);
  return this;
}
