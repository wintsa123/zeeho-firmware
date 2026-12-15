// 功能：QTabBar：移除 Tab。
// 名称：removeTab
// 地址：0x418f97f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::removeTab(int) */

void __thiscall QTabBar::removeTab(QTabBar *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(this + 4);
  iVar1 = FUN_418fa900(iVar5);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = iVar5 + 0x114;
  iVar1 = FUN_418faa76(iVar3,param_1);
  if (*(int *)(iVar1 + 0x60) != 0) {
    iVar1 = FUN_418faa76(iVar3,param_1);
    QWidget::hide(*(QWidget **)(iVar1 + 0x60));
    FUN_418faa76(iVar3,param_1);
    QObject::deleteLater();
    iVar1 = FUN_418faa76(iVar3,param_1);
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  iVar1 = FUN_418faa76(iVar3,param_1);
  if (*(int *)(iVar1 + 100) != 0) {
    iVar1 = FUN_418faa76(iVar3,param_1);
    QWidget::hide(*(QWidget **)(iVar1 + 100));
    FUN_418faa76(iVar3,param_1);
    QObject::deleteLater();
    iVar1 = FUN_418faa76(iVar3,param_1);
    *(undefined4 *)(iVar1 + 100) = 0;
  }
  iVar1 = FUN_418faa76(iVar3,param_1);
  uVar4 = *(uint *)(iVar1 + 0x68);
  if (-1 < param_1) {
    if (param_1 < *(int *)(*(int *)(iVar5 + 0x114) + 0xc) - *(int *)(*(int *)(iVar5 + 0x114) + 8)) {
      FUN_418faa68(iVar3);
      pvVar6 = *(void **)(*(int *)(iVar5 + 0x114) +
                          (*(int *)(*(int *)(iVar5 + 0x114) + 8) + param_1) * 4 + 0x10);
      if (pvVar6 != (void *)0x0) {
        FUN_418fa788(pvVar6);
        operator_delete(pvVar6);
      }
      QListData::remove(iVar3);
    }
  }
  for (iVar1 = 0; iVar2 = FUN_418fa8f6(iVar3), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    iVar2 = FUN_418faa76(iVar3,iVar1);
    if (*(int *)(iVar2 + 0x68) == param_1) {
      iVar2 = FUN_418faa76(iVar3,iVar1);
      *(undefined4 *)(iVar2 + 0x68) = 0xffffffff;
    }
    iVar2 = FUN_418faa76(iVar3,iVar1);
    if (param_1 < *(int *)(iVar2 + 0x68)) {
      iVar2 = FUN_418faa76(iVar3,iVar1);
      *(int *)(iVar2 + 0x68) = *(int *)(iVar2 + 0x68) + -1;
    }
  }
  if (*(int *)(iVar5 + 0x100) != param_1) {
    if (param_1 < *(int *)(iVar5 + 0x100)) {
      setCurrentIndex((int)this);
    }
    goto LAB_418f998e;
  }
  *(undefined4 *)(iVar5 + 0x100) = 0xffffffff;
  iVar1 = *(int *)(*(int *)(iVar5 + 0x114) + 0xc) - *(int *)(*(int *)(iVar5 + 0x114) + 8);
  if (iVar1 < 1) {
    currentChanged(this,-1);
    goto LAB_418f998e;
  }
  iVar2 = *(int *)(iVar5 + 0x144);
  if (iVar2 == 1) {
LAB_418f995c:
    if (param_1 < iVar1) {
      uVar4 = param_1;
    }
    else {
      uVar4 = iVar1 - 1;
    }
  }
  else if (iVar2 == 2) {
    if (param_1 < (int)uVar4) {
      uVar4 = uVar4 - 1;
    }
    iVar2 = FUN_418fa900(iVar5,uVar4);
    if (iVar2 == 0) goto LAB_418f995c;
  }
  else if (iVar2 == 0) {
    uVar4 = param_1 - 1U & ~((int)(param_1 - 1U) >> 0x1f);
  }
  iVar1 = FUN_418fa900(iVar5,uVar4);
  if (iVar1 != 0) {
    iVar1 = FUN_418faa76(iVar3,uVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0x68);
    setCurrentIndex((int)this);
    iVar1 = FUN_418faa76(iVar3,uVar4);
    *(undefined4 *)(iVar1 + 0x68) = uVar7;
  }
LAB_418f998e:
  FUN_418f9734(iVar5);
                    /* WARNING: Could not recover jumptable at 0x418f99a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd4))(this,param_1);
  return;
}
