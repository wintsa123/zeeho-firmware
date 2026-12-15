// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::screen、QScreen::handle，根据条件分支处理。
// 名称：FUN_41adeaec
// 地址：0x41adeaec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adeaec(QWindow *param_1,undefined4 param_2)

{
  QScreen *this;
  int *piVar1;

  this = (QScreen *)QWindow::screen(param_1);
  if (this != (QScreen *)0x0) {
    piVar1 = (int *)QScreen::handle(this);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41adeb10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x34))(piVar1,param_2,param_1);
      return;
    }
  }
  return;
}
