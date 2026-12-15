// 功能：析构 PlatformControlPrivate 对象。
// 名称：~PlatformControlPrivate
// 地址：0x3f2b2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::~PlatformControlPrivate() */

PlatformControlPrivate * __thiscall
PlatformControlPrivate::~PlatformControlPrivate(PlatformControlPrivate *this)

{
  spplfctrl::SPPlatformControl::ReleaseInstance(*(SPPlatformControl **)(this + 4));
  return this;
}
