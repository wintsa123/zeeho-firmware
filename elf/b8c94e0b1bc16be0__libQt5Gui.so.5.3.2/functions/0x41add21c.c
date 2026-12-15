// 功能：析构 QPlatformOffscreenSurface 对象。
// 名称：~QPlatformOffscreenSurface
// 地址：0x41add21c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::~QPlatformOffscreenSurface() */

QPlatformOffscreenSurface * __thiscall
QPlatformOffscreenSurface::~QPlatformOffscreenSurface(QPlatformOffscreenSurface *this)

{
  ~QPlatformOffscreenSurface(this);
  operator_delete(this);
  return this;
}
