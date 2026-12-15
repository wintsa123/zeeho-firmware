// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::primaryScreen、QScreen::handle，根据条件分支处理。
// 名称：FUN_41aff934
// 地址：0x41aff934
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aff934(void)

{
  int iVar1;
  QScreen *this;
  int *piVar2;

  iVar1 = QGuiApplication::primaryScreen();
  if (iVar1 == 0) {
    return;
  }
  this = (QScreen *)QGuiApplication::primaryScreen();
  piVar2 = (int *)QScreen::handle(this);
                    /* WARNING: Could not recover jumptable at 0x41aff94c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x18))();
  return;
}
