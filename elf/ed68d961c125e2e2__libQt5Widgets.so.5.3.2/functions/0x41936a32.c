// 功能：QTableView：设置 GridStyle。
// 名称：setGridStyle
// 地址：0x41936a32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setGridStyle(Qt::PenStyle) */

void __thiscall QTableView::setGridStyle(QTableView *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x2a0) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x2a0) = param_2;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
