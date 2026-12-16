// 功能：QSlider：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418f2860
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::mousePressEvent(QMouseEvent*) */

void __thiscall QSlider::mousePressEvent(QSlider *this,QMouseEvent *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  int iStack_98;
  int local_94;
  QStyleOptionSlider aQStack_90 [108];

  iVar5 = *(int *)(this + 4);
  if ((*(int *)(iVar5 + 0x104) == *(int *)(iVar5 + 0x100)) ||
     (uVar8 = *(uint *)(param_1 + 0x30), uVar8 != *(uint *)(param_1 + 0x2c))) {
LAB_418f287c:
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    piVar2 = (int *)QWidget::style((QWidget *)this);
    uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x40,0,0,0);
    uVar6 = *(uint *)(param_1 + 0x2c);
    if ((uVar3 & uVar8) == uVar6) {
      QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
      initStyleOption(this,aQStack_90);
      piVar2 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_a0,piVar2,3,aQStack_90,2,this);
      iVar1 = local_9c;
      iVar4 = local_a0;
      FUN_4187399e(&local_a8,param_1 + 0x14);
      if (*(int *)(iVar5 + 0x124) == 1) {
        iVar4 = local_a8 - ((iVar4 + iStack_98) / 2 - iVar4);
      }
      else {
        iVar4 = iStack_a4 - ((iVar1 + local_94) / 2 - iVar1);
      }
      FUN_418f24f6(iVar5,iVar4);
      QAbstractSlider::setSliderPosition((int)this);
      QAbstractSlider::triggerAction((QAbstractSlider *)this,7);
      QAbstractSlider::setRepeatAction((QAbstractSlider *)this,0,500,0x32);
      *(undefined4 *)(iVar5 + 0x134) = 2;
      QWidget::update((QWidget *)this);
    }
    else {
      piVar2 = (int *)QWidget::style((QWidget *)this);
      uVar8 = (**(code **)(*piVar2 + 0x78))(piVar2,0x41,0,0,0);
      if ((uVar8 & uVar6) != *(uint *)(param_1 + 0x2c)) goto LAB_418f287c;
      QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
      initStyleOption(this,aQStack_90);
      piVar2 = (int *)QWidget::style((QWidget *)this);
      pcVar9 = *(code **)(*piVar2 + 0x68);
      FUN_4187399e(&local_a0,param_1 + 0x14);
      iVar4 = (*pcVar9)(piVar2,3,aQStack_90,&local_a0,this);
      *(int *)(iVar5 + 0x134) = iVar4;
      if (iVar4 == 1) {
        piVar2 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar2 + 0x6c))(&local_a0,piVar2,3,aQStack_90,2,this);
        FUN_4187399e(&local_a8,param_1 + 0x14);
        if (*(int *)(iVar5 + 0x124) == 1) {
          iVar4 = (local_a8 - (local_a0 + iStack_98) / 2) + local_a0;
        }
        else {
          iVar4 = (iStack_a4 - (local_94 + local_9c) / 2) + local_9c;
        }
        iVar4 = FUN_418f24f6(iVar5,iVar4);
        *(int *)(iVar5 + 0x114) = iVar4;
        if (*(int *)(iVar5 + 0x10c) < iVar4) {
          uVar7 = 3;
        }
        else {
          if (*(int *)(iVar5 + 0x10c) <= iVar4) goto LAB_418f2952;
          uVar7 = 4;
        }
        QAbstractSlider::triggerAction((QAbstractSlider *)this,uVar7);
        QAbstractSlider::setRepeatAction((QAbstractSlider *)this,uVar7,500,0x32);
      }
    }
LAB_418f2952:
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_90);
    if (*(int *)(iVar5 + 0x134) == 2) {
      QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
      initStyleOption(this,aQStack_90);
      QAbstractSlider::setRepeatAction((QAbstractSlider *)this,0,500,0x32);
      piVar2 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar2 + 0x6c))((QRect *)&local_a0,piVar2,3,aQStack_90,2,this);
      FUN_4187399e(&local_a8,param_1 + 0x14);
      if (*(int *)(iVar5 + 0x124) == 1) {
        local_a8 = local_a8 - local_a0;
      }
      else {
        local_a8 = iStack_a4 - local_9c;
      }
      *(int *)(iVar5 + 0x140) = local_a8;
      QWidget::update((QWidget *)this,(QRect *)&local_a0);
      QAbstractSlider::setSliderDown(SUB41(this,0));
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_90);
    }
  }
  return;
}
