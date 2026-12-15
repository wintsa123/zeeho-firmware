// 功能：QDateTimeEdit：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418d244e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::mousePressEvent(QMouseEvent*) */

void QDateTimeEdit::mousePressEvent(QMouseEvent *param_1)

{
  byte bVar1;
  QMouseEvent *in_r1;
  int iVar2;
  undefined8 uVar3;
  QMouseEvent *apQStack_20 [3];

  iVar2 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  uVar3 = FUN_418cf91e(iVar2);
  if ((int)uVar3 != 0) {
    FUN_4187399e(apQStack_20,(int)((ulonglong)uVar3 >> 0x20) + 0x14);
    FUN_418c1334(iVar2,apQStack_20);
    if (*(int *)(iVar2 + 0x1a0) == 4) {
      in_r1[10] = (QMouseEvent)((byte)in_r1[10] | 4);
      bVar1 = *(byte *)(iVar2 + 0x194);
      if ((bVar1 & 2) == 0) {
        FUN_418cf7b2(iVar2);
        FUN_418d04b4(iVar2,bVar1 & 2);
        FUN_418cf7e6(iVar2);
        QWidget::show(*(QWidget **)(iVar2 + 0x268));
        return;
      }
      return;
    }
  }
  QAbstractSpinBox::mousePressEvent((QAbstractSpinBox *)param_1,in_r1);
  return;
}
