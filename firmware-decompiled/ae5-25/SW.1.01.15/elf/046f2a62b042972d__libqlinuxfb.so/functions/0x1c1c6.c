// 功能：功能未能确认；可见对 QPlatformWindow::setWindowState 的调用。
// 名称：FUN_0001c1c6
// 地址：0x1c1c6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c1c6(int param_1,undefined4 param_2)

{
  int iVar1;

  QPlatformWindow::setWindowState();
  *(undefined4 *)(param_1 + 0x24) = param_2;
  iVar1 = FUN_0001c028(param_1);
  *(undefined1 *)(iVar1 + 100) = 0;
  return;
}
