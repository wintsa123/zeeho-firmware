// 功能：PhoneBookListModel::index：调用 QAbstractListModel::index(row,column,parent) 构造模型索引并返回（反编译返回值显示为 param_1，属寄存器/内联混淆）。
// 名称：index
// 地址：0x12348c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::index(int, int, QModelIndex const&) const */

int PhoneBookListModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractListModel::index(param_1,param_2,param_3);
  return param_1;
}
