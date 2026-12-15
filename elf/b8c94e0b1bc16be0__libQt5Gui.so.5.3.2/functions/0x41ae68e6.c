// 功能：析构 QOffscreenSurface 对象。
// 名称：~QOffscreenSurface
// 地址：0x41ae68e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::~QOffscreenSurface() */

QOffscreenSurface * __thiscall QOffscreenSurface::~QOffscreenSurface(QOffscreenSurface *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3640;
  *(undefined ***)(this + 8) = &PTR__QOffscreenSurface_41bf3688;
  destroy(this);
  QSurface::~QSurface((QSurface *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
