// 功能：QScrollBar：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418f1e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::mousePressEvent(QMouseEvent*) */

void __thiscall QScrollBar::mousePressEvent(QScrollBar *this,QMouseEvent *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  QMouseEvent *pQVar7;
  code *pcVar8;
  undefined8 uVar9;
  int local_c8;
  int local_c4;
  int local_c0 [4];
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [4];
  int local_9c;
  QStyleOptionSlider aQStack_90 [108];

  iVar6 = *(int *)(this + 4);
  if (*(int *)(iVar6 + 0x128) != 0) {
    FUN_418f1a3e(iVar6);
  }
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,2,0,this,0);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
  initStyleOption(this,aQStack_90);
  if (((*(int *)(iVar6 + 0x104) == *(int *)(iVar6 + 0x100)) ||
      (uVar5 = *(uint *)(param_1 + 0x2c), (*(uint *)(param_1 + 0x30) & ~uVar5) != 0)) ||
     ((uVar5 != 1 && ((iVar2 == 0 || (uVar5 != 4)))))) goto LAB_418f1e90;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  pcVar8 = *(code **)(*piVar1 + 0x68);
  pQVar7 = param_1 + 0x14;
  FUN_4187399e(auStack_a0,pQVar7);
  uVar3 = (*pcVar8)(piVar1,2,aQStack_90,auStack_a0,this);
  *(undefined1 *)(iVar6 + 0x138) = 0;
  *(undefined4 *)(iVar6 + 0x134) = uVar3;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_b0,piVar1,2,aQStack_90,0x40,this);
  FUN_4187399e(&local_c8,pQVar7);
  if (*(int *)(iVar6 + 0x124) == 1) {
    iVar4 = (local_c8 - (local_b0 + local_a8) / 2) + local_b0;
  }
  else {
    iVar4 = (local_c4 - (local_ac + local_a4) / 2) + local_ac;
  }
  uVar3 = FUN_418f1d82(iVar6,iVar4);
  iVar4 = *(int *)(iVar6 + 0x134);
  *(undefined4 *)(iVar6 + 0x114) = uVar3;
  if (iVar4 == 0x40) {
    if (*(int *)(*(int *)(this + 4) + 0x124) == 1) {
      local_c8 = local_c8 - local_b0;
    }
    else {
      local_c8 = local_c4 - local_ac;
    }
    *(int *)(iVar6 + 0x13c) = local_c8;
    *(undefined4 *)(iVar6 + 0x140) = *(undefined4 *)(iVar6 + 0x110);
  }
  else if ((iVar4 == 4) || (iVar4 == 8)) {
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x2c) != 4)) {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x27,aQStack_90,this,0);
      if ((iVar2 == 0) || (*(int *)(param_1 + 0x2c) != 1)) goto LAB_418f1f5c;
    }
    if (*(int *)(*(int *)(this + 4) + 0x124) == 1) {
      iVar2 = local_a8 - local_b0;
      FUN_4187399e(local_c0,pQVar7);
    }
    else {
      iVar2 = local_a4 - local_ac;
      FUN_4187399e(auStack_a0,pQVar7);
      local_c0[0] = local_9c;
    }
    iVar2 = (iVar2 + 1) / 2;
    FUN_418f1d82(iVar6,local_c0[0] - iVar2);
    QAbstractSlider::setSliderPosition((int)this);
    *(undefined4 *)(iVar6 + 0x134) = 0x40;
    *(int *)(iVar6 + 0x13c) = iVar2;
  }
LAB_418f1f5c:
  FUN_418f188e(iVar6,*(undefined4 *)(iVar6 + 0x134),500);
  QElapsedTimer::start();
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(auStack_a0,piVar1,2,aQStack_90,*(undefined4 *)(iVar6 + 0x134),this);
  QWidget::repaint((QRect *)this);
  uVar9 = QElapsedTimer::elapsed();
  if (((int)(uint)((uint)uVar9 < 500) <= (int)((ulonglong)uVar9 >> 0x20)) &&
     (*(int *)(iVar6 + 0x128) != 0)) {
    QBasicTimer::start(iVar6 + 0x128,(QObject *)0x32);
  }
  if (*(int *)(iVar6 + 0x134) == 0x40) {
    QAbstractSlider::setSliderDown(SUB41(this,0));
  }
LAB_418f1e90:
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_90);
  return;
}
