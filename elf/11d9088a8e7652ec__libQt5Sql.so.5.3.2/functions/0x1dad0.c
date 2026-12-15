// 功能：通过过程链接表转发对 QSqlTableModel::isDirty 的调用。
// 名称：isDirty
// 地址：0x1dad0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSqlTableModel::isDirty(QSqlTableModel *this,QModelIndex *param_1)

{
  isDirty(this,param_1);
  return;
}
