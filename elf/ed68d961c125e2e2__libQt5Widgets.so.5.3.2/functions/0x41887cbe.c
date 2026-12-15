// 功能：QWidget：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41887cbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mousePressEvent(QMouseEvent*) */

void __thiscall QWidget::mousePressEvent(QWidget *this,QMouseEvent *param_1)

{
  QWidget *this_00;
  QWidget *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  if (*(char *)(*(int *)(this + 0x14) + 8) == '\t') {
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    while ((this_00 = (QWidget *)QApplication::activePopupWidget(), this_00 != (QWidget *)0x0 &&
           (this != this_00))) {
      close(this_00);
      this_01 = (QWidget *)QApplication::activePopupWidget();
      if (this_00 == this_01) {
        hide(this_01);
      }
    }
    iVar2 = *(int *)(this + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    uVar1 = FUN_4187385a(*(undefined4 *)(param_1 + 0x14));
    uStack_2c = FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
    local_30 = uVar1;
    iVar2 = QRect::contains((QPoint *)&local_28,SUB41(&local_30,0));
    if (iVar2 == 0) {
      close(this);
    }
  }
  return;
}
