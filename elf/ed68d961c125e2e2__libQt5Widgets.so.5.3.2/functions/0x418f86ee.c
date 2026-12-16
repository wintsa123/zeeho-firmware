// 功能：实现 moveTab：复制、移动或整理数据；调用 QTabBar::moveTab、FUN_418fa900、FUN_418f716c、FUN_418faa76、QWidget::layoutDirection，操作全局量 LAB_418f89a2、LAB_418f8998，根据条件分支处理，包含循环遍历。
// 名称：moveTab
// 地址：0x418f86ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::moveTab(int, int) */

void __thiscall QTabBar::moveTab(QTabBar *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;

  if (param_2 == param_1) {
    return;
  }
  iVar13 = *(int *)(this + 4);
  iVar2 = FUN_418fa900(iVar13);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_418fa900(iVar13,param_2);
  if (iVar2 == 0) {
    return;
  }
  iVar12 = iVar13 + 0x114;
  iVar2 = FUN_418f716c(*(undefined4 *)(iVar13 + 0x108));
  if (*(int *)(iVar13 + 0x104) == -1) {
    iVar3 = 0;
  }
  else if (iVar2 == 0) {
    iVar3 = FUN_418faa76(iVar12);
    iVar3 = *(int *)(iVar3 + 0x10);
  }
  else {
    iVar3 = FUN_418faa76(iVar12);
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  if (param_2 < param_1) {
    iVar8 = param_1;
    iVar1 = param_2;
  }
  else {
    iVar8 = param_2;
    iVar1 = param_1;
  }
  if (iVar2 == 0) {
    iVar4 = FUN_418faa76(iVar12,param_1);
    iVar10 = *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 0x10);
  }
  else {
    iVar4 = FUN_418faa76(iVar12,param_1);
    iVar10 = *(int *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  iVar4 = (iVar10 - iVar4) + 1;
  if (param_1 < param_2) {
    iVar4 = -iVar4;
  }
  iVar5 = QWidget::layoutDirection();
  for (iVar10 = iVar1; iVar10 <= iVar8; iVar10 = iVar10 + 1) {
    if (iVar10 != param_1) {
      if (iVar2 == 0) {
        iVar6 = FUN_418faa76(iVar12,iVar10);
        iVar7 = FUN_418faa76(iVar12,iVar10);
        iVar9 = *(int *)(iVar6 + 0x10);
        iVar7 = *(int *)(iVar7 + 0x10) + iVar4;
        *(int *)(iVar6 + 0x10) = iVar7;
        *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + (iVar7 - iVar9);
        if (iVar5 == 1) {
          iVar6 = 1;
        }
        else {
          iVar6 = -1;
        }
      }
      else {
        iVar6 = FUN_418faa76(iVar12,iVar10);
        iVar7 = FUN_418faa76(iVar12,iVar10);
        iVar9 = *(int *)(iVar6 + 0x14);
        iVar7 = *(int *)(iVar7 + 0x14) + iVar4;
        *(int *)(iVar6 + 0x14) = iVar7;
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + (iVar7 - iVar9);
        iVar6 = -1;
      }
      iVar7 = FUN_418faa76(iVar12,iVar10);
      if (*(int *)(iVar7 + 0x6c) != 0) {
        iVar7 = FUN_418faa76(iVar12,iVar10);
        *(int *)(iVar7 + 0x6c) = iVar6 * iVar4 + *(int *)(iVar7 + 0x6c);
      }
    }
  }
  if (iVar2 == 0) {
    if (param_1 < param_2) {
      iVar8 = FUN_418faa76(iVar12,param_1);
      iVar4 = FUN_418faa76(iVar12,param_2);
      iVar10 = *(int *)(iVar8 + 0x10);
      iVar4 = *(int *)(iVar4 + 0x18) + 1;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + (iVar4 - iVar10);
    }
    else {
      iVar8 = FUN_418faa76(iVar12,param_1);
      iVar10 = FUN_418faa76(iVar12,param_2);
      iVar5 = *(int *)(iVar8 + 0x10);
      iVar4 = *(int *)(iVar10 + 0x10) - iVar4;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + (iVar4 - iVar5);
    }
  }
  else if (param_1 < param_2) {
    iVar8 = FUN_418faa76(iVar12,param_1);
    iVar4 = FUN_418faa76(iVar12,param_2);
    iVar10 = *(int *)(iVar8 + 0x14);
    iVar4 = *(int *)(iVar4 + 0x1c) + 1;
    *(int *)(iVar8 + 0x14) = iVar4;
    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + (iVar4 - iVar10);
  }
  else {
    iVar8 = FUN_418faa76(iVar12,param_1);
    iVar10 = FUN_418faa76(iVar12,param_2);
    iVar5 = *(int *)(iVar8 + 0x14);
    iVar4 = *(int *)(iVar10 + 0x14) - iVar4;
    *(int *)(iVar8 + 0x14) = iVar4;
    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + (iVar4 - iVar5);
  }
  FUN_418faa68(iVar12);
  QListData::move(iVar12,param_1);
  for (iVar8 = 0; iVar4 = FUN_418fa8f6(iVar12), iVar8 < iVar4; iVar8 = iVar8 + 1) {
    iVar4 = FUN_418faa76(iVar12,iVar8);
    uVar11 = *(undefined4 *)(iVar4 + 0x68);
    iVar4 = FUN_418faa76(iVar12,iVar8);
    uVar11 = FUN_418f7480(iVar13,param_1,param_2,uVar11);
    *(undefined4 *)(iVar4 + 0x68) = uVar11;
  }
  iVar8 = *(int *)(iVar13 + 0x100);
  uVar14 = FUN_418f7480(iVar13,param_1,param_2,iVar8);
  *(int *)(iVar13 + 0x100) = (int)uVar14;
  if (*(int *)(iVar13 + 0x104) == -1) goto LAB_418f89a2;
  uVar11 = FUN_418f7480(iVar13,(int)((ulonglong)uVar14 >> 0x20),param_2);
  *(undefined4 *)(iVar13 + 0x104) = uVar11;
  if (iVar2 == 0) {
    iVar12 = FUN_418faa76(iVar12,uVar11);
    iVar12 = *(int *)(iVar12 + 0x10);
  }
  else {
    iVar12 = FUN_418faa76(iVar12,uVar11);
    iVar12 = *(int *)(iVar12 + 0x14);
  }
  iVar10 = iVar3 - iVar12;
  iVar4 = QWidget::layoutDirection();
  if (iVar4 == 1) {
    if (iVar2 != 0) {
LAB_418f8998:
      *(int *)(iVar13 + 0x14c) = *(int *)(iVar13 + 0x14c) - iVar10;
      goto LAB_418f89a2;
    }
    iVar10 = iVar12 - iVar3;
  }
  else if (iVar2 != 0) goto LAB_418f8998;
  *(int *)(iVar13 + 0x148) = *(int *)(iVar13 + 0x148) - iVar10;
LAB_418f89a2:
  FUN_418f84ba(iVar13,iVar1);
  QWidget::update((QWidget *)this);
  tabMoved(this,param_1,param_2);
  if (*(int *)(iVar13 + 0x100) != iVar8) {
    currentChanged(this,*(int *)(iVar13 + 0x100));
  }
                    /* WARNING: Could not recover jumptable at 0x418f89d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd8))(this);
  return;
}
