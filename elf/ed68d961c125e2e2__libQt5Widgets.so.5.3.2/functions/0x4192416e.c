// 功能：QAbstractItemView：设置 DragDropOverwriteMode。
// 名称：setDragDropOverwriteMode
// 地址：0x4192416e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDragDropOverwriteMode(bool) */

void __thiscall QAbstractItemView::setDragDropOverwriteMode(QAbstractItemView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x214) = param_1;
  return;
}
