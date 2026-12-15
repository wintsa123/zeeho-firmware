// 功能：通过过程链接表转发对 QAbstractItemModel::beginRemoveColumns 的调用。
// 名称：beginRemoveColumns
// 地址：0x414cbaa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::beginRemoveColumns
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  beginRemoveColumns(this,param_1,param_2,param_3);
  return;
}
