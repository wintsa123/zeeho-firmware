// 功能：通过过程链接表转发对 QAbstractItemView::setSelectionModel 的调用。
// 名称：setSelectionModel
// 地址：0x41869c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemView::setSelectionModel(QAbstractItemView *this,QItemSelectionModel *param_1)

{
  setSelectionModel(this,param_1);
  return;
}
