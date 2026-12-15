// 功能：通过过程链接表转发对 QAbstractItemView::setCurrentIndex 的调用。
// 名称：setCurrentIndex
// 地址：0x41866efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QAbstractItemView::setCurrentIndex(QAbstractItemView *this,QModelIndex *param_1)

{
  setCurrentIndex(this,param_1);
  return;
}
