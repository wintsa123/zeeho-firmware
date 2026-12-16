// 功能：通过过程链接表转发对 QItemSelectionModel::currentChanged 的调用。
// 名称：currentChanged
// 地址：0x414d1af4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionModel::currentChanged
          (QItemSelectionModel *this,QModelIndex *param_1,QModelIndex *param_2)

{
  currentChanged(this,param_1,param_2);
  return;
}
