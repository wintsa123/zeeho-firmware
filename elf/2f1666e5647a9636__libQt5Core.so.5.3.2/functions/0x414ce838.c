// 功能：通过过程链接表转发对 QItemSelectionModel::currentColumnChanged 的调用。
// 名称：currentColumnChanged
// 地址：0x414ce838
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionModel::currentColumnChanged
          (QItemSelectionModel *this,QModelIndex *param_1,QModelIndex *param_2)

{
  currentColumnChanged(this,param_1,param_2);
  return;
}
