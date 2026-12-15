// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、qt_tab_all_widgets、QWidget::isEnabled、QWidget::isVisibleTo、QWidget::focusPolicy，操作全局量 LAB_419645ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_419645c6
// 地址：0x419645c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_419645c6(int param_1,int param_2,int param_3)

{
  QWidget *pQVar1;
  int iVar2;
  uint uVar3;
  QWidget *pQVar4;
  QWidget *pQVar5;
  uint uVar6;
  bool bVar7;

  param_1 = param_1 + 0xfc;
  pQVar1 = (QWidget *)FUN_4186e0fe(param_1);
  if (pQVar1 == (QWidget *)0x0) {
    return (QWidget *)0x0;
  }
  if (param_2 == 0) {
    if (param_3 != 0) goto LAB_419645ee;
    pQVar1 = *(QWidget **)(*(int *)(pQVar1 + 4) + 0x48);
  }
  else {
    if (param_3 == 0) {
      pQVar5 = *(QWidget **)(*(int *)(param_2 + 4) + 0x48);
      bVar7 = *(QWidget **)(*(int *)(pQVar1 + 4) + 0x48) == pQVar5;
    }
    else {
      pQVar5 = *(QWidget **)(*(int *)(param_2 + 4) + 0x44);
      bVar7 = pQVar5 == pQVar1;
    }
    pQVar1 = pQVar5;
    if (bVar7) {
      return (QWidget *)0x0;
    }
  }
  if (pQVar1 == (QWidget *)0x0) {
    return (QWidget *)0x0;
  }
LAB_419645ee:
  iVar2 = qt_tab_all_widgets();
  pQVar5 = pQVar1;
  if (iVar2 == 0) {
    uVar6 = 0xb;
  }
  else {
    uVar6 = 1;
  }
  do {
    iVar2 = QWidget::isEnabled();
    if (iVar2 != 0) {
      pQVar4 = (QWidget *)FUN_4186e0fe(param_1);
      iVar2 = QWidget::isVisibleTo(pQVar5,pQVar4);
      if ((iVar2 != 0) && (uVar3 = QWidget::focusPolicy(pQVar5), (uVar6 & ~uVar3) == 0)) {
        if (*(int *)(*(int *)(pQVar5 + 4) + 0x40) == 0) {
          return pQVar5;
        }
        iVar2 = FUN_4186e0fe(*(int *)(*(int *)(pQVar5 + 4) + 0x40) + 0x18);
        if (iVar2 == 0) {
          return pQVar5;
        }
      }
    }
    if (param_3 == 0) {
      pQVar5 = *(QWidget **)(*(int *)(pQVar5 + 4) + 0x48);
      if (pQVar5 == pQVar1) {
        return (QWidget *)0x0;
      }
      iVar2 = FUN_4186e0fe(param_1);
      bVar7 = *(QWidget **)(*(int *)(iVar2 + 4) + 0x48) == pQVar5;
    }
    else {
      pQVar5 = *(QWidget **)(*(int *)(pQVar5 + 4) + 0x44);
      if (pQVar5 == pQVar1) {
        return (QWidget *)0x0;
      }
      pQVar4 = (QWidget *)FUN_4186e0fe(param_1);
      bVar7 = pQVar5 == pQVar4;
    }
  } while (!bVar7);
  return (QWidget *)0x0;
}
