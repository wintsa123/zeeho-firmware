// 功能：调用 QTabBar::currentChanged 处理状态变化。
// 名称：FUN_418f8c5c
// 地址：0x418f8c5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f8c5c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QTabBar *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  void *pvStack_1c;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar8 = (undefined4 *)*param_4;
      puVar9 = (undefined4 *)param_4[1];
      if (((code *)*puVar9 == QTabBar::currentChanged) && (puVar9[1] == 0)) {
        *puVar8 = 0;
      }
      if (((code *)*puVar9 == QTabBar::tabCloseRequested) && (puVar9[1] == 0)) {
        *puVar8 = 1;
      }
      if (((code *)*puVar9 == QTabBar::tabMoved) && (puVar9[1] == 0)) {
        *puVar8 = 2;
      }
      if (((code *)*puVar9 == QTabBar::tabBarClicked) && (puVar9[1] == 0)) {
        *puVar8 = 3;
      }
      if (((code *)*puVar9 == QTabBar::tabBarDoubleClicked) && (puVar9[1] == 0)) {
        *puVar8 = 4;
      }
    }
switchD_418f8c6a_default:
    return;
  }
  switch(param_3) {
  case 0:
    QTabBar::currentChanged((QTabBar *)param_1,*(int *)param_4[1]);
    return;
  case 1:
    break;
  case 2:
    QTabBar::tabMoved((QTabBar *)param_1,*(int *)param_4[1],*(int *)param_4[2]);
    return;
  case 3:
    QTabBar::tabBarClicked((QTabBar *)param_1,*(int *)param_4[1]);
    return;
  case 4:
    QTabBar::tabBarDoubleClicked((QTabBar *)param_1,*(int *)param_4[1]);
    return;
  case 5:
    QTabBar::setCurrentIndex((int)param_1);
    return;
  case 6:
    iVar4 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(iVar4 + 4);
    uVar12 = QObject::sender();
    iVar2 = FUN_418f716c(*(undefined4 *)(iVar4 + 0x108),(int)((ulonglong)uVar12 >> 0x20),(int)uVar12
                        );
    if (iVar2 == 0) {
      if (*(int *)(iVar4 + 0x11c) == extraout_r2) {
        iVar2 = FUN_418fa8f6(iVar4 + 0x114);
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            return;
          }
          iVar5 = FUN_418fa91c(iVar4 + 0x114,iVar2);
        } while (-1 < *(int *)(iVar5 + 0x10) - *(int *)(iVar4 + 0x110));
        goto LAB_418f8628;
      }
      if (*(int *)(iVar4 + 0x118) == extraout_r2) {
        iVar2 = *(int *)(iVar5 + 0x14);
        iVar5 = *(int *)(iVar2 + 0x10);
        iVar6 = *(int *)(iVar2 + 0x18);
        iVar10 = FUN_418f71d0(iVar4);
        iVar11 = FUN_418fa8f6(iVar4 + 0x114);
        for (iVar2 = 0; iVar2 < iVar11; iVar2 = iVar2 + 1) {
          iVar7 = FUN_418fa91c(iVar4 + 0x114,iVar2);
          if (((iVar6 - iVar5) + 1) - iVar10 < *(int *)(iVar7 + 0x18) - *(int *)(iVar4 + 0x110))
          goto LAB_418f8628;
        }
      }
    }
    else {
      if (*(int *)(iVar4 + 0x11c) == extraout_r2) {
        iVar2 = FUN_418fa8f6(iVar4 + 0x114);
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            return;
          }
          iVar5 = FUN_418fa91c(iVar4 + 0x114,iVar2);
        } while (-1 < *(int *)(iVar5 + 0x14) - *(int *)(iVar4 + 0x110));
LAB_418f8628:
        FUN_418f84da(iVar4,iVar2);
        return;
      }
      if (*(int *)(iVar4 + 0x118) == extraout_r2) {
        iVar2 = *(int *)(iVar5 + 0x14);
        iVar5 = *(int *)(iVar2 + 0x14);
        iVar6 = *(int *)(iVar2 + 0x1c);
        iVar10 = FUN_418f71d0(iVar4);
        iVar11 = FUN_418fa8f6(iVar4 + 0x114);
        for (iVar2 = 0; iVar2 < iVar11; iVar2 = iVar2 + 1) {
          iVar7 = FUN_418fa91c(iVar4 + 0x114,iVar2);
          if (((iVar6 - iVar5) + 1) - iVar10 < *(int *)(iVar7 + 0x1c) - *(int *)(iVar4 + 0x110))
          goto LAB_418f8628;
        }
      }
    }
    return;
  case 7:
    pQVar1 = (QTabBar *)(param_1 + 4);
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar10 = 0;
    iVar11 = *(int *)pQVar1 + 0x114;
    iVar2 = QObject::sender();
    piVar3 = (int *)QWidget::style((QWidget *)param_1);
    iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x5d,0,param_1,0,param_2,param_3);
    iVar5 = FUN_418fa8f6(iVar11);
    while( true ) {
      if (iVar5 <= iVar10) {
        return;
      }
      iVar6 = FUN_418fa91c(iVar11,iVar10);
      if (iVar4 == 0) {
        iVar6 = *(int *)(iVar6 + 0x60);
      }
      else {
        iVar6 = *(int *)(iVar6 + 100);
      }
      if (iVar6 == iVar2) break;
      iVar10 = iVar10 + 1;
    }
    break;
  default:
    goto switchD_418f8c6a_default;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QTabBar::staticMetaObject,1,
             (void **)((int)register0x00000054 + -0x10));
  return;
}
