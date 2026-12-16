// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x20) 的值。
// 名称：swapBehavior
// 地址：0x41ade4e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::swapBehavior() const */

undefined4 __thiscall QSurfaceFormat::swapBehavior(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x20);
}
