// 功能：StateStop slot_SetButtonEnable 中可见停止定时器、请求重绘。
// 名称：slot_SetButtonEnable
// 地址：0xdd928
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::slot_SetButtonEnable() */

void __thiscall StateStop::slot_SetButtonEnable(StateStop *this)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    QTimer::stop();
    this[0x10] = (StateStop)0x1;
    WriteErrorTime((StateStop *)0xffffffff,CONCAT44(1,extraout_r2));
    if (*(PasswordUL **)(this + 8) != (PasswordUL *)0x0) {
      PasswordUL::WriteErrorTimes(*(PasswordUL **)(this + 8),0);
      *(undefined4 *)(*(int *)(this + 8) + 0x1f8) = 0;
    }
  }
  if (*(int *)(this + 8) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(this + 8) + 0x1fc) = *(undefined4 *)(this + 0x14);
  QWidget::update();
  return;
}
