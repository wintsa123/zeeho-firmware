// 功能：实现 database：处理相关业务逻辑；调用 QSqlTableModel::database、QSqlDatabase::QSqlDatabase，返回处理结果。
// 名称：database
// 地址：0x26a06
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::database() const */

void QSqlTableModel::database(void)

{
  QSqlDatabase *in_r0;
  int in_r1;

  QSqlDatabase::QSqlDatabase(in_r0,(QSqlDatabase *)(*(int *)(in_r1 + 4) + 0x17c));
  return;
}
