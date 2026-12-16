// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f60aa、FUN_418f609a、FUN_4188ab80、QWidget::setHidden、QFrame::frameWidth，操作全局量 LAB_4186094c，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f584c
// 地址：0x418f584c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f584c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  QFrame *this;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_58;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar14 = param_1 + 300;
  this = *(QFrame **)(param_1 + 4);
  iVar9 = 0;
  uVar1 = FUN_418f60aa(iVar14);
  uVar11 = 1;
  uVar7 = uVar1;
  if (uVar1 != 0) {
    uVar7 = 1;
  }
  while (iVar9 < (int)uVar1) {
    piVar2 = (int *)FUN_418f609a(iVar14,iVar9);
    iVar12 = *piVar2;
    uVar3 = FUN_4188ab80(*(undefined4 *)(iVar12 + 0x18));
    if (uVar7 != 0) {
      if (uVar3 == 0) {
        uVar7 = *(byte *)(iVar12 + 0x14) & 1;
      }
      else {
        uVar7 = uVar3;
      }
    }
    if (uVar11 == 0) {
      uVar6 = uVar3;
    }
    else {
      uVar6 = uVar11;
    }
    QWidget::setHidden(*(QWidget **)(iVar12 + 0x1c),SUB41(uVar6,0));
    iVar9 = iVar9 + 1;
    if (uVar3 == 0) {
      uVar11 = 0;
    }
  }
  if (uVar7 != 0) {
    for (iVar9 = 0; iVar9 < (int)uVar1; iVar9 = iVar9 + 1) {
      piVar2 = (int *)FUN_418f609a(iVar14,iVar9);
      iVar8 = *piVar2;
      iVar12 = FUN_4188ab80(*(undefined4 *)(iVar8 + 0x18));
      if (iVar12 == 0) {
        *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) & 0xfe;
        break;
      }
    }
  }
  iVar9 = 0xffffff;
  iVar4 = QFrame::frameWidth(this);
  iVar8 = 1;
  iVar4 = iVar4 << 1;
  iVar12 = iVar4;
  iVar13 = iVar4;
  for (local_58 = 0; local_58 < (int)uVar1; local_58 = local_58 + 1) {
    local_40 = iVar8;
    piVar2 = (int *)FUN_418f609a(iVar14,local_58);
    iVar10 = *piVar2;
    iVar5 = FUN_4188ab80(*(undefined4 *)(iVar10 + 0x18));
    iVar8 = local_40;
    if (iVar5 == 0) {
      iVar8 = FUN_4188ab80(*(undefined4 *)(iVar10 + 0x1c));
      if (iVar8 == 0) {
        iVar8 = FUN_418f41f4(iVar10,*(undefined4 *)(param_1 + 0x130));
        iVar12 = iVar12 + iVar8;
        iVar8 = FUN_418f41f4(iVar10,*(undefined4 *)(param_1 + 0x130));
        iVar4 = iVar4 + iVar8;
      }
      qSmartMinSize((QWidget *)&local_38);
      if (*(int *)(param_1 + 0x130) == 1) {
        iVar8 = local_38;
      }
      else {
        iVar8 = iStack_34;
      }
      local_40 = local_38;
      iStack_3c = iStack_34;
      iVar12 = iVar12 + iVar8;
      QWidget::maximumSize();
      if (*(int *)(param_1 + 0x130) == 1) {
        iVar8 = local_30;
      }
      else {
        iVar8 = local_2c;
      }
      piVar2 = &local_40;
      if (*(int *)(param_1 + 0x130) != 2) {
        piVar2 = &iStack_3c;
      }
      if (iVar13 < *piVar2) {
        iVar13 = *piVar2;
      }
      iVar4 = iVar4 + iVar8;
      QWidget::maximumSize();
      if (*(int *)(param_1 + 0x130) == 2) {
        iVar8 = local_30;
      }
      else {
        iVar8 = local_2c;
      }
      if ((0 < iVar8) && (iVar8 <= iVar9)) {
        iVar9 = iVar8;
      }
      iVar8 = 0;
    }
  }
  if (iVar8 == 0) {
    if (0xfffffe < iVar4) {
      iVar4 = 0xffffff;
    }
  }
  else {
    iVar14 = QMetaObject::cast((QObject *)&QSplitter::staticMetaObject);
    if (iVar14 == 0) {
      iVar4 = 0xffffff;
    }
    else {
      iVar9 = 0;
      iVar4 = 0;
    }
  }
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x135) = 1;
    return;
  }
  if (iVar9 < iVar13) {
    iVar9 = iVar13;
  }
  if (*(int *)(param_1 + 0x130) == 1) {
    QWidget::setMaximumSize((QWidget *)this,iVar4,iVar9);
    if (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) goto LAB_4186094c;
    iVar9 = iVar12;
    iVar12 = iVar13;
  }
  else {
    QWidget::setMaximumSize((QWidget *)this,iVar9,iVar4);
    if (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) goto LAB_4186094c;
    iVar9 = iVar13;
  }
  QWidget::setMinimumSize((QWidget *)this,iVar9,iVar12);
LAB_4186094c:
  FUN_418f5566(param_1);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
