// 功能：QMainWindow：判断是否为 Animated。
// 名称：isAnimated
// 地址：0x418e3e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::isAnimated() const */

uint __thiscall QMainWindow::isAnimated(QMainWindow *this)

{
  return *(uint *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x390) & 1;
}
