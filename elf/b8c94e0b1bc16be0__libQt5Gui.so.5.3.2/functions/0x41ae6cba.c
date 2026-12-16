// 功能：析构 QSurface 对象。
// 名称：~QSurface
// 地址：0x41ae6cba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurface::~QSurface() */

QSurface * __thiscall QSurface::~QSurface(QSurface *this)

{
  ~QSurface(this);
  operator_delete(this);
  return this;
}
