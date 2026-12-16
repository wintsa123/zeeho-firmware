// 功能：通过过程链接表转发对 QItemSelectionModel::isRowSelected 的调用。
// 名称：isRowSelected
// 地址：0x414d17ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionModel::isRowSelected(QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  isRowSelected(this,param_1,param_2);
  return;
}
