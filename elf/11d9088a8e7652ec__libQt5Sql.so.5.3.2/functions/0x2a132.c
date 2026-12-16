// 功能：实现 select：查询、读取或获取所需数据；调用 QSqlRelationalTableModel::select、QSqlTableModel::select，返回处理结果。
// 名称：select
// 地址：0x2a132
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::select() */

void QSqlRelationalTableModel::select(void)

{
  QSqlTableModel *in_r0;

  QSqlTableModel::select(in_r0);
  return;
}
