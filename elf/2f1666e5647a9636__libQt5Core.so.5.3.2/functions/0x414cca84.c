// 功能：通过过程链接表转发对 QItemSelectionModel::emitSelectionChanged 的调用。
// 名称：emitSelectionChanged
// 地址：0x414cca84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionModel::emitSelectionChanged
          (QItemSelectionModel *this,QItemSelection *param_1,QItemSelection *param_2)

{
  emitSelectionChanged(this,param_1,param_2);
  return;
}
