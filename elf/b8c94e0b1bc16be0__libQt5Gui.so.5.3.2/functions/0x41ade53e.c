// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x38) 的值。
// 名称：swapInterval
// 地址：0x41ade53e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::swapInterval() const */

undefined4 __thiscall QSurfaceFormat::swapInterval(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x38);
}
