// 功能：QTableView：设置 ShowGrid。
// 名称：setShowGrid
// 地址：0x41936a12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setShowGrid(bool) */

void __thiscall QTableView::setShowGrid(QTableView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar1 + 0x29c) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x29c) = param_1;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
