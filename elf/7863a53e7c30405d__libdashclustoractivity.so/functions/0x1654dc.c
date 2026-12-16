// 功能：按键释放事件：窗口可见时把按键码拼成 "keypress:<code>" 查按键映射表，命中 0x1100226 调 slot_OK、0x110022e 调 slot_Cancle，并置位事件标志 0x4。
// 名称：keyReleaseEvent
// 地址：0x1654dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::keyReleaseEvent(QKeyEvent*) */

void CommonMessageBox::keyReleaseEvent(QKeyEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = in_r2;
  uStack_1c = in_r3;
  iVar1 = QWidget::isVisible((QWidget *)param_1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_r1 + 0x18);
    QString::number((int)aQStack_24,iVar1);
    operator+((char *)&local_20,(QString *)"keypress:");
    QString::operator=(aQStack_24,(QString *)&local_20);
    QString::~QString((QString *)&local_20);
    FUN_00165254((QString *)&local_20);
    if (iVar1 == 0x1100226) {
      iVar1 = FUN_00165270(local_20,uStack_1c,DAT_02136c84,DAT_02136c88);
      if (iVar1 == 2) {
        slot_OK((CommonMessageBox *)param_1);
      }
    }
    else if ((iVar1 == 0x110022e) &&
            (iVar1 = FUN_00165270(local_20,uStack_1c,DAT_02136c8c,DAT_02136c90), iVar1 == 2)) {
      slot_Cancle((CommonMessageBox *)param_1);
    }
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    QString::~QString(aQStack_24);
  }
  return;
}
