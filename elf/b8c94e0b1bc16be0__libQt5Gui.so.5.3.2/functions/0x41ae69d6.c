// 功能：将调用转交给 surfaceHandle。
// 名称：surfaceHandle
// 地址：0x41ae69d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QOffscreenSurface::surfaceHandle() const */

void __thiscall QOffscreenSurface::surfaceHandle(QOffscreenSurface *this)

{
  surfaceHandle(this + -8);
  return;
}
