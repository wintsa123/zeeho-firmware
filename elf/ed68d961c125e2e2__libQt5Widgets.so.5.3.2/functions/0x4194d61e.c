// 功能：QTableWidget：清除 Contents。
// 名称：clearContents
// 地址：0x4194d61e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::clearContents() */

void __thiscall QTableWidget::clearContents(QTableWidget *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  (**(code **)(*piVar2 + 0x3c))();
  iVar5 = FUN_4194f64c(*(undefined4 *)(iVar5 + 0x18c));
  QAbstractItemModel::beginResetModel();
  for (iVar4 = 0; iVar3 = *(int *)(iVar5 + 0xc), iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
    piVar2 = *(int **)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc));
    if (piVar2 != (int *)0x0) {
      piVar2[3] = 0;
      (**(code **)(*piVar2 + 4))();
      puVar1 = (undefined4 *)FUN_4194faea(iVar5 + 0xc,iVar4);
      *puVar1 = 0;
    }
  }
  QAbstractItemModel::endResetModel();
  return;
}
