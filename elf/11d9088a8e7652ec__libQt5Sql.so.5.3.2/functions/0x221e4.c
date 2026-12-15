// 功能：实现 tables：处理相关业务逻辑；调用 QSqlDriver::tables，读写参数对象字段，返回处理结果。
// 名称：tables
// 地址：0x221e4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::tables(QSql::TableType) const */

void QSqlDriver::tables(undefined4 *param_1)

{
  *param_1 = &QListData::shared_null;
  return;
}
