// 功能：通过过程链接表转发对 QAbstractItemModel::beginRemoveRows 的调用。
// 名称：beginRemoveRows
// 地址：0x414cf580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::beginRemoveRows
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  beginRemoveRows(this,param_1,param_2,param_3);
  return;
}
