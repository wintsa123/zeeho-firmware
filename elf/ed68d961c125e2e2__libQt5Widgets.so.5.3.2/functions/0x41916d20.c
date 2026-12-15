// 功能：QPlainTextEdit：处理定时器事件。
// 名称：timerEvent
// 地址：0x41916d20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::timerEvent(QTimerEvent*) */

void __thiscall QPlainTextEdit::timerEvent(QPlainTextEdit *this,QTimerEvent *param_1)

{
  QObject *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  QWidget *this_00;
  int iVar10;
  uint in_fpscr;
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  QMouseEvent aQStack_68 [68];

  iVar7 = *(int *)(this + 4);
  if (*(int *)(param_1 + 0xc) == *(int *)(iVar7 + 0x194)) {
    iVar4 = *(int *)(*(int *)(iVar7 + 0x150) + 0x14);
    uVar5 = *(byte *)(iVar7 + 0x1a8) & 8;
    iVar6 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    local_98 = 0;
    local_94 = 0;
    if ((*(byte *)(iVar7 + 0x1a8) & 8) == 0) {
      QCursor::pos();
      QWidget::mapFromGlobal((QPoint *)&local_a0);
      this_00 = *(QWidget **)(iVar7 + 0x150);
      local_98 = local_a0;
      local_94 = iStack_9c;
      local_80 = VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
      local_7c = VectorSignedToFloat(iStack_9c,(byte)(in_fpscr >> 0x16) & 3);
      QWidget::window(this_00);
      QWidget::mapTo((QWidget *)&local_88,(QPoint *)this_00);
      local_78 = VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
      local_6c = VectorSignedToFloat(local_8c,(byte)(in_fpscr >> 0x16) & 3);
      QMouseEvent::QMouseEvent(aQStack_68,5,&local_80,&local_78,&local_70,1,1,uVar5);
      (**(code **)(*(int *)this + 0x58))(this,aQStack_68);
      QMouseEvent::~QMouseEvent(aQStack_68);
      uVar8 = uVar5;
    }
    else {
      local_98 = *(int *)(iVar7 + 0x198);
      local_94 = *(int *)(iVar7 + 0x19c);
      if (iVar6 < 0x3b) {
        uVar8 = (iVar6 + 1) / 3;
      }
      else {
        uVar8 = 0x14;
      }
      if (iVar4 < 0x3b) {
        uVar5 = iVar4 + 1;
      }
      iVar6 = iVar6 - uVar8;
      if (iVar4 < 0x3b) {
        uVar5 = (int)uVar5 / 3;
      }
      else {
        uVar5 = 0x14;
      }
      iVar4 = iVar4 - uVar5;
    }
    iVar10 = (iVar4 - uVar5) + 1;
    if ((int)(local_94 - uVar5) < iVar4 - local_94) {
      iVar10 = (iVar4 - local_94) - iVar10;
    }
    else {
      iVar10 = (local_94 - uVar5) - iVar10;
    }
    iVar9 = (iVar6 - uVar8) + 1;
    if ((int)(local_98 - uVar8) < iVar6 - local_98) {
      iVar9 = (iVar6 - local_98) - iVar9;
    }
    else {
      iVar9 = (local_98 - uVar8) - iVar9;
    }
    iVar2 = iVar10;
    if (iVar10 < iVar9) {
      iVar2 = iVar9;
    }
    if (-1 < iVar2) {
      if (iVar2 < 7) {
        iVar2 = 7;
      }
      pQVar1 = (QObject *)__aeabi_idiv(0x1324,iVar2 * iVar2);
      QBasicTimer::start(iVar7 + 0x194,pQVar1);
      if (0 < iVar10) {
        if (local_94 < (int)(uVar5 + iVar4) / 2) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        QAbstractSlider::triggerAction(*(QAbstractSlider **)(iVar7 + 0x134),uVar3);
      }
      if (0 < iVar9) {
        if (local_98 < (int)(iVar6 + uVar8) / 2) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        QAbstractSlider::triggerAction(*(QAbstractSlider **)(iVar7 + 0x130),uVar3);
      }
    }
  }
  return;
}
