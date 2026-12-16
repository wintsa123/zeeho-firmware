// 功能：QGraphicsView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x4197c100
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::keyPressEvent(QKeyEvent*) */

void __thiscall QGraphicsView::keyPressEvent(QGraphicsView *this,QKeyEvent *param_1)

{
  QAbstractSlider *pQVar1;
  int iVar2;
  QObject *pQVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r2_00;
  QKeyEvent QVar5;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_lr;

  iVar8 = *(int *)(this + 4);
  pQVar3 = (QObject *)FUN_4186e0fe(iVar8 + 0x29c);
  uVar7 = extraout_r3_01;
  if ((pQVar3 != (QObject *)0x0) &&
     (uVar7 = (uint)*(byte *)(iVar8 + 0x194), (int)(uVar7 << 0x1f) < 0)) {
    QCoreApplication::sendEvent(pQVar3,(QEvent *)param_1);
    uVar7 = (uint)(byte)param_1[10] << 0x1d;
    if ((int)uVar7 < 0) {
      return;
    }
  }
  iVar8 = *(int *)(this + 4);
  iVar6 = *(int *)(param_1 + 0x18) + -0x1000012;
  switch(*(int *)(param_1 + 0x18)) {
  case 0x1000012:
    pQVar1 = *(QAbstractSlider **)(iVar8 + 0x130);
    iVar2 = QWidget::layoutDirection();
    iVar8 = extraout_r2;
    iVar6 = extraout_r3;
    if (iVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    break;
  case 0x1000013:
    uVar4 = 2;
    goto LAB_419052e0;
  case 0x1000014:
    pQVar1 = *(QAbstractSlider **)(iVar8 + 0x130);
    iVar2 = QWidget::layoutDirection();
    iVar8 = extraout_r2_00;
    iVar6 = extraout_r3_00;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    break;
  case 0x1000015:
    uVar4 = 1;
LAB_419052e0:
    pQVar1 = *(QAbstractSlider **)(iVar8 + 0x134);
    break;
  default:
    QVar5 = (QKeyEvent)((byte)param_1[10] & 0xfb);
    goto LAB_419052ee;
  }
  QAbstractSlider::triggerAction(pQVar1,uVar4,iVar8,iVar6,uVar7,unaff_r4,unaff_r5,unaff_lr);
  QVar5 = (QKeyEvent)((byte)param_1[10] | 4);
LAB_419052ee:
  param_1[10] = QVar5;
  return;
}
