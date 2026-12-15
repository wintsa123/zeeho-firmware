// 功能：QAbstractItemView：清除 Selection。
// 名称：clearSelection
// 地址：0x41925588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::clearSelection() */

void __thiscall QAbstractItemView::clearSelection(QAbstractItemView *this)

{
  int iVar1;

  iVar1 = FUN_4186e0fe(*(int *)(this + 4) + 0x1a0);
  if (iVar1 == 0) {
    return;
  }
  QItemSelectionModel::clearSelection();
  return;
}
