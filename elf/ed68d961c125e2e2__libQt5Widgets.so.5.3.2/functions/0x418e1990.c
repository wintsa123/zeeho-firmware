// 功能：QLineEdit：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418e1990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::keyPressEvent(QKeyEvent*) */

void __thiscall QLineEdit::keyPressEvent(QLineEdit *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  QWidgetLineControl::processKeyEvent(*(QKeyEvent **)(iVar4 + 0x100));
  if (-1 < (int)((uint)(byte)param_1[10] << 0x1d)) {
    return;
  }
  iVar1 = QWidget::layoutDirection();
  iVar2 = FUN_418e35e4(*(undefined4 *)(iVar4 + 0x100));
  if (iVar1 != iVar2) {
    uVar3 = FUN_418e35e4(*(undefined4 *)(iVar4 + 0x100));
    QWidget::setLayoutDirection(this,uVar3);
  }
  QWidgetLineControl::setCursorBlinkPeriod(*(QWidgetLineControl **)(iVar4 + 0x100),0);
  return;
}
