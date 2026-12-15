// 功能：QMainWindow：判断是否为 DockNestingEnabled。
// 名称：isDockNestingEnabled
// 地址：0x418e3fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::isDockNestingEnabled() const */

uint __thiscall QMainWindow::isDockNestingEnabled(QMainWindow *this)

{
  return (*(uint *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x390) & 3) >> 1;
}
