// 功能：QCalendarWidget：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418c7b42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::keyPressEvent(QKeyEvent*) */

void __thiscall QCalendarWidget::keyPressEvent(QCalendarWidget *this,QKeyEvent *param_1)

{
  int iVar1;
  QSpinBox *this_00;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_418739be(*(undefined4 *)(iVar2 + 0x130),0xf);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x18) == 0x1000000)) {
    this_00 = *(QSpinBox **)(iVar2 + 0x130);
    iVar1 = yearShown(this);
    QSpinBox::setValue(this_00,iVar1);
    FUN_418c6490(iVar2);
    return;
  }
  if ((*(char *)(*(int *)(this + 0x14) + 8) == '\t') && (*(int *)(param_1 + 0x18) == 0x1000000)) {
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    QWidget::close((QWidget *)this);
    return;
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return;
}
