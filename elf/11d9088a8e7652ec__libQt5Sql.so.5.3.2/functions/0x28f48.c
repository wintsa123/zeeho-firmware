// 功能：实现 revertRow：处理相关业务逻辑；调用 QSqlRelationalTableModel::revertRow、QSqlTableModel::revertRow，返回处理结果。
// 名称：revertRow
// 地址：0x28f48
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::revertRow(int) */

void QSqlRelationalTableModel::revertRow(int param_1)

{
  int in_r1;

  QSqlTableModel::revertRow((QSqlTableModel *)param_1,in_r1);
  return;
}
