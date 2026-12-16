// 功能：QAbstractItemView：设置 DragDropMode。
// 名称：setDragDropMode
// 地址：0x419241ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDragDropMode(QAbstractItemView::DragDropMode) */

void __thiscall QAbstractItemView::setDragDropMode(QAbstractItemView *this,int param_2)

{
  bool bVar1;

  *(int *)(*(int *)(this + 4) + 0x210) = param_2;
  bVar1 = true;
  if (param_2 != 1) {
    if (param_2 - 3U < 2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  setDragEnabled(this,bVar1);
  QWidget::setAcceptDrops((QWidget *)this,param_2 - 2U < 3);
  return;
}
