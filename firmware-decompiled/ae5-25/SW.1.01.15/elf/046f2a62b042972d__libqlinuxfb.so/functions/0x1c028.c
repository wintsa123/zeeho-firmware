// 功能：功能未能确认；可见对 QPlatformWindow::window、QWindow::screen 的调用。
// 名称：FUN_0001c028
// 地址：0x1c028
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001c028(void)

{
  int iVar1;

  QPlatformWindow::window();
  QWindow::screen();
  iVar1 = QScreen::handle();
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
