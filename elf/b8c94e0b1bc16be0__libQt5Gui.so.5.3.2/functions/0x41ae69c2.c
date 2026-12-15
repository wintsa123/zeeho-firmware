// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：handle
// 地址：0x41ae69c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::handle() const */

undefined4 __thiscall QOffscreenSurface::handle(QOffscreenSurface *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
