// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QScrollBar::mouseMoveEvent、QStyleOptionSlider::QStyleOptionSlider、initStyleOption、QWidget::style、FUN_4187399e，操作全局量 LAB_418f214a，根据条件分支处理，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x418f2076
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::mouseMoveEvent(QMouseEvent*) */

void __thiscall QScrollBar::mouseMoveEvent(QScrollBar *this,QMouseEvent *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  QStyleOptionSlider aQStack_90 [108];

  iVar4 = *(int *)(this + 4);
  if (*(int *)(iVar4 + 0x134) == 0) {
    return;
  }
  QStyleOptionSlider::QStyleOptionSlider(aQStack_90);
  initStyleOption(this,aQStack_90);
  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1d)) goto LAB_418f214a;
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,2,aQStack_90,this,0);
    if (iVar3 == 0) goto LAB_418f214a;
  }
  if (*(int *)(iVar4 + 0x134) == 0x40) {
    FUN_4187399e(&local_b8,param_1 + 0x14);
    if (*(int *)(*(int *)(this + 4) + 0x124) != 1) {
      local_b8 = local_b4;
    }
    FUN_418f1d82(iVar4,local_b8 - *(int *)(iVar4 + 0x13c));
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar4 = (**(code **)(*piVar1 + 0x70))(piVar1,8,aQStack_90,this);
    if (-1 < iVar4) {
      iVar3 = *(int *)(this + 0x14);
      local_98 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + iVar4;
      local_a0 = -iVar4;
      local_94 = iVar4 + (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
      iStack_9c = local_a0;
      FUN_4187399e(&local_b0,param_1 + 0x14);
      QRect::contains((QPoint *)&local_a0,SUB41(&local_b0,0));
    }
    QAbstractSlider::setSliderPosition((int)this);
  }
  else {
    piVar1 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,3,aQStack_90,this,0);
    if (iVar3 == 0) {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,0x3f,aQStack_90,this,0);
      if ((iVar3 != 0) && ((*(uint *)(iVar4 + 0x134) & 3) != 0)) {
        piVar1 = (int *)QWidget::style((QWidget *)this);
        pcVar5 = *(code **)(*piVar1 + 0x68);
        FUN_4187399e((QPoint *)&local_a0,param_1 + 0x14);
        uVar2 = (*pcVar5)(piVar1,2,aQStack_90,(QPoint *)&local_a0,this);
        if ((*(uint *)(iVar4 + 0x134) == uVar2) && (*(char *)(iVar4 + 0x138) == '\0'))
        goto LAB_418f214a;
        if ((uVar2 & 3) != 0) {
          *(undefined1 *)(iVar4 + 0x138) = 0;
          piVar1 = (int *)QWidget::style((QWidget *)this);
          (**(code **)(*piVar1 + 0x6c))((QRect *)&local_b0,piVar1,2,aQStack_90,uVar2,this);
          piVar1 = (int *)QWidget::style((QWidget *)this);
          (**(code **)(*piVar1 + 0x6c))
                    ((QPoint *)&local_a0,piVar1,2,aQStack_90,*(undefined4 *)(iVar4 + 0x134),this);
          QRect::operator|((QRect *)&local_c8,(QRect *)&local_b0);
          local_b0 = local_c8;
          uStack_ac = uStack_c4;
          uStack_a8 = uStack_c0;
          uStack_a4 = uStack_bc;
          *(uint *)(iVar4 + 0x134) = uVar2;
          FUN_418f188e(iVar4,uVar2,0);
          QWidget::update((QWidget *)this,(QRect *)&local_b0);
          goto LAB_418f214a;
        }
      }
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x6c))
                ((QPoint *)&local_a0,piVar1,2,aQStack_90,*(undefined4 *)(iVar4 + 0x134),this);
      FUN_4187399e(&local_b0,param_1 + 0x14);
      uVar2 = QRect::contains((QPoint *)&local_a0,SUB41(&local_b0,0));
      if (uVar2 == *(byte *)(iVar4 + 0x138)) {
        *(char *)(iVar4 + 0x138) = (char)(uVar2 ^ 1);
        if (((uVar2 ^ 1) & 0xff) == 0) {
          FUN_418f188e(iVar4,*(undefined4 *)(iVar4 + 0x134),500);
        }
        else {
          QAbstractSlider::setRepeatAction((QAbstractSlider *)this,0,500,0x32);
          QWidget::repaint((QRect *)this);
        }
      }
    }
  }
LAB_418f214a:
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_90);
  return;
}
