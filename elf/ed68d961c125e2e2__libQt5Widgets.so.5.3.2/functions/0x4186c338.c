// 功能：通过过程链接表转发对 QAbstractItemView::rowsAboutToBeRemoved 的调用。
// 名称：rowsAboutToBeRemoved
// 地址：0x4186c338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemView::rowsAboutToBeRemoved
          (QAbstractItemView *this,QModelIndex *param_1,int param_2,int param_3)

{
  rowsAboutToBeRemoved(this,param_1,param_2,param_3);
  return;
}
