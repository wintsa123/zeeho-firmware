// 功能：实现 record：处理相关业务逻辑；调用 QSqlQueryModel::record、QSqlRecord::QSqlRecord，返回处理结果。
// 名称：record
// 地址：0x255b8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::record() const */

void QSqlQueryModel::record(void)

{
  QSqlRecord *in_r0;
  int in_r1;

  QSqlRecord::QSqlRecord(in_r0,(QSqlRecord *)(*(int *)(in_r1 + 4) + 0x7c));
  return;
}
