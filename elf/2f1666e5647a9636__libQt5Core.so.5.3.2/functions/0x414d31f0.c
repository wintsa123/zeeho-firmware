// 功能：通过过程链接表转发对 QAbstractItemModel::setItemData 的调用。
// 名称：setItemData
// 地址：0x414d31f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::setItemData(QAbstractItemModel *this,QModelIndex *param_1,QMap *param_2)

{
  setItemData(this,param_1,param_2);
  return;
}
