// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::window、QWindow::screen、QScreen::handle，根据条件分支处理，返回处理结果。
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
