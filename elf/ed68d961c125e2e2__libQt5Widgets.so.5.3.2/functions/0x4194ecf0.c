// 功能：实现 isItemSelected：检查条件或比较数据并返回判断结果；调用 QTableWidget::isItemSelected、FUN_4194f64c、FUN_4194e548、QAbstractItemView::selectionModel、QItemSelectionModel::isSelected，返回处理结果。
// 名称：isItemSelected
// 地址：0x4194ecf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::isItemSelected(QTableWidgetItem const*) const */

void __thiscall QTableWidget::isItemSelected(QTableWidget *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  undefined1 auStack_20 [20];

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194e548(auStack_20,uVar1,param_1);
  pQVar2 = (QModelIndex *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  QItemSelectionModel::isSelected(pQVar2);
  return;
}
