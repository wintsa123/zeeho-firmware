// 功能：QTreeView：设置 ColumnHidden。
// 名称：setColumnHidden
// 地址：0x4193c996
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setColumnHidden(int, bool) */

void QTreeView::setColumnHidden(int param_1,bool param_2)

{
  int iVar1;
  bool in_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QHeaderView::count(*(QHeaderView **)(iVar2 + 0x2dc));
  if ((int)(uint)param_2 < iVar1) {
    QHeaderView::setSectionHidden(*(QHeaderView **)(iVar2 + 0x2dc),(uint)param_2,in_r2);
    return;
  }
  return;
}
