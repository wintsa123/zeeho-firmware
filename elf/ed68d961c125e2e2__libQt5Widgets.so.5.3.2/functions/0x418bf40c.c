// 功能：QAbstractButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418bf40c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::mousePressEvent(QMouseEvent*) */

void QAbstractButton::mousePressEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  QMouseEvent *apQStack_28 [3];

  if (*(int *)(in_r1 + 0x2c) == 1) {
    iVar3 = *(int *)(param_1 + 4);
    pcVar4 = *(code **)(*(int *)param_1 + 200);
    apQStack_28[0] = param_1;
    FUN_4187399e(apQStack_28,in_r1 + 0x14);
    iVar1 = (*pcVar4)(param_1,apQStack_28);
    if (iVar1 != 0) {
      setDown((QAbstractButton *)param_1,true);
      *(byte *)(iVar3 + 0x110) = *(byte *)(iVar3 + 0x110) | 0x40;
      QWidget::repaint((QWidget *)param_1);
      QCoreApplication::flush();
      FUN_418bf362(iVar3);
      bVar2 = *(byte *)(in_r1 + 10) | 4;
      goto LAB_418bf424;
    }
  }
  bVar2 = *(byte *)(in_r1 + 10) & 0xfb;
LAB_418bf424:
  *(byte *)(in_r1 + 10) = bVar2;
  return;
}
