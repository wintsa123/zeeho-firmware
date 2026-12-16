// 功能：析构 QOffscreenSurface 对象。
// 名称：~QOffscreenSurface
// 地址：0x41ae6922
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::~QOffscreenSurface() */

QOffscreenSurface * __thiscall QOffscreenSurface::~QOffscreenSurface(QOffscreenSurface *this)

{
  ~QOffscreenSurface(this);
  operator_delete(this);
  return this;
}
