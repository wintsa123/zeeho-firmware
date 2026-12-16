// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::row、QPersistentModelIndex::column、QHeaderView::isSectionHidden、QPersistentModelIndex::parent、FUN_41934f6c，操作全局量 LAB_41936778、LAB_41936752，根据条件分支处理，包含循环遍历。
// 名称：FUN_41936676
// 地址：0x41936676
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41936676(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  QPersistentModelIndex aQStack_38 [4];
  QPersistentModelIndex aQStack_34 [16];

  iVar1 = QPersistentModelIndex::row();
  iVar2 = QPersistentModelIndex::column();
  iVar3 = QPersistentModelIndex::row();
  iVar4 = QPersistentModelIndex::column();
  while ((iVar1 <= iVar3 &&
         (iVar5 = QHeaderView::isSectionHidden(*(QHeaderView **)(param_1 + 0x2c0),iVar3), iVar5 != 0
         ))) {
    iVar3 = iVar3 + -1;
  }
  for (; iVar2 <= iVar4; iVar4 = iVar4 + -1) {
    iVar5 = QHeaderView::isSectionHidden(*(QHeaderView **)(param_1 + 700),iVar4);
    if (iVar5 == 0) {
      if (iVar1 <= iVar3) goto LAB_41936778;
      break;
    }
  }
  goto LAB_41936752;
LAB_41936778:
  for (; (iVar5 = QHeaderView::isSectionHidden(*(QHeaderView **)(param_1 + 0x2c0),iVar1), iVar5 != 0
         && (iVar1 <= iVar3)); iVar1 = iVar1 + 1) {
  }
  while (iVar5 = QHeaderView::isSectionHidden(*(QHeaderView **)(param_1 + 700),iVar2), iVar5 != 0) {
    if (iVar4 < iVar2) goto LAB_41936752;
    iVar2 = iVar2 + 1;
  }
  if ((iVar1 <= iVar3) && (iVar2 <= iVar4)) {
    piVar7 = *(int **)(param_1 + 0x18c);
    pcVar6 = *(code **)(*piVar7 + 0x30);
    QPersistentModelIndex::parent();
    (*pcVar6)(auStack_58,piVar7,iVar3,iVar4,aQStack_38);
    piVar7 = *(int **)(param_1 + 0x18c);
    pcVar6 = *(code **)(*piVar7 + 0x30);
    QPersistentModelIndex::parent();
    (*pcVar6)(auStack_48,piVar7,iVar1,iVar2,aQStack_38);
    FUN_41934f6c(aQStack_38,auStack_48,auStack_58);
    FUN_4193bc8c(param_2,aQStack_38);
    goto LAB_4193676a;
  }
LAB_41936752:
  QPersistentModelIndex::QPersistentModelIndex(aQStack_38);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_34);
  FUN_4193bc8c(param_2,aQStack_38);
LAB_4193676a:
  FUN_4192eecc(aQStack_38);
  return;
}
