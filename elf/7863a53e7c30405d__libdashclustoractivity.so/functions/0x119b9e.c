// 功能：FirstBaseWidget::SetEnableState：启用态处理，重新选中当前行并调用 ShowSelectBar 绘制选中条。
// 名称：SetEnableState
// 地址：0x119b9e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetEnableState() */

void __thiscall FirstBaseWidget::SetEnableState(FirstBaseWidget *this)

{
  QTableView::selectRow(*(int *)(this + 0x74));
  ShowSelectBar((int)this);
  return;
}
