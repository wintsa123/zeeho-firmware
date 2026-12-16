// 功能：QWindow：设置 SurfaceType。
// 名称：setSurfaceType
// 地址：0x41ae48e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setSurfaceType(QSurface::SurfaceType) */

void __thiscall QWindow::setSurfaceType(QWindow *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = param_2;
  return;
}
