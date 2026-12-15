// 功能：QTableView：调整大小 RowToContents。
// 名称：resizeRowToContents
// 地址：0x41936d9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::resizeRowToContents(int) */

void __thiscall QTableView::resizeRowToContents(QTableView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0xf0))();
  iVar2 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar3 + 0x2c0),param_1);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  QHeaderView::resizeSection(*(QHeaderView **)(iVar3 + 0x2c0),param_1,iVar1);
  return;
}
