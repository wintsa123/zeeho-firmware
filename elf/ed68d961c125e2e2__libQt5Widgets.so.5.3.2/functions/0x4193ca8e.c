// 功能：QTreeView：设置 TreePosition。
// 名称：setTreePosition
// 地址：0x4193ca8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setTreePosition(int) */

void __thiscall QTreeView::setTreePosition(QTreeView *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x330) = param_1;
  QWidget::update((QWidget *)this);
  return;
}
