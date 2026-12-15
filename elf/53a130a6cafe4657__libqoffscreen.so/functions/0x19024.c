// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::window、QWindowSystemInterface::handleWindowActivated，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019024
// 地址：0x19024
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_00019024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  uVar1 = QPlatformWindow::window();
  QWindowSystemInterface::handleWindowActivated(uVar1,7,extraout_r2,param_4);
  return;
}
