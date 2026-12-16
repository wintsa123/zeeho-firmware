// 功能：QTableView：设置 RowHidden。
// 名称：setRowHidden
// 地址：0x419369a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setRowHidden(int, bool) */

void QTableView::setRowHidden(int param_1,bool param_2)

{
  int iVar1;
  bool in_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QHeaderView::count(*(QHeaderView **)(iVar2 + 0x2c0));
  if ((int)(uint)param_2 < iVar1) {
    QHeaderView::setSectionHidden(*(QHeaderView **)(iVar2 + 0x2c0),(uint)param_2,in_r2);
    return;
  }
  return;
}
