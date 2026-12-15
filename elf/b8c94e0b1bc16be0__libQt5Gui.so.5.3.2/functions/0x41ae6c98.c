// 功能：构造 QSurface 对象。
// 名称：QSurface
// 地址：0x41ae6c98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurface::QSurface(QSurface::SurfaceClass) */

void __thiscall QSurface::QSurface(QSurface *this,undefined4 param_2)

{
  *(undefined **)this = &DAT_41bf1270;
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  return;
}
