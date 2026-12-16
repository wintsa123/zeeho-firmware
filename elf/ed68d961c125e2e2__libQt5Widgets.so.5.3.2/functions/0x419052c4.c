// 功能：QAbstractScrollArea：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x419052c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::keyPressEvent(QKeyEvent*) */

void QAbstractScrollArea::keyPressEvent(QKeyEvent *param_1)

{
  QAbstractSlider *pQVar1;
  int in_r1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;

  iVar3 = *(int *)(param_1 + 4);
  switch(*(undefined4 *)(in_r1 + 0x18)) {
  case 0x1000012:
    pQVar1 = *(QAbstractSlider **)(iVar3 + 0x130);
    iVar3 = QWidget::layoutDirection();
    if (iVar3 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    break;
  case 0x1000013:
    uVar2 = 2;
    goto LAB_419052e0;
  case 0x1000014:
    pQVar1 = *(QAbstractSlider **)(iVar3 + 0x130);
    iVar3 = QWidget::layoutDirection();
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    break;
  case 0x1000015:
    uVar2 = 1;
LAB_419052e0:
    pQVar1 = *(QAbstractSlider **)(iVar3 + 0x134);
    break;
  default:
    bVar4 = *(byte *)(in_r1 + 10) & 0xfb;
    goto LAB_419052ee;
  }
  QAbstractSlider::triggerAction(pQVar1,uVar2);
  bVar4 = *(byte *)(in_r1 + 10) | 4;
LAB_419052ee:
  *(byte *)(in_r1 + 10) = bVar4;
  return;
}
