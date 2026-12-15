// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x390) 的值。
// 名称：dockOptions
// 地址：0x418e39c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::dockOptions() const */

undefined4 __thiscall QMainWindow::dockOptions(QMainWindow *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x390);
}
