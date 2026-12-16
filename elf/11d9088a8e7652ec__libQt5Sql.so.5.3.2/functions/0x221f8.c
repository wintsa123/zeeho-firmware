// 功能：实现 primaryIndex：处理相关业务逻辑；调用 QSqlDriver::primaryIndex、QSqlIndex::QSqlIndex、FUN_0001f4a6，返回处理结果。
// 名称：primaryIndex
// 地址：0x221f8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::primaryIndex(QString const&) const */

QString * QSqlDriver::primaryIndex(QString *param_1)

{
  undefined4 *local_18;
  undefined4 *puStack_14;

  local_18 = &QArrayData::shared_null;
  puStack_14 = &QArrayData::shared_null;
  QSqlIndex::QSqlIndex((QSqlIndex *)param_1,(QString *)&local_18,(QString *)&puStack_14);
  FUN_0001f4a6((QString *)&puStack_14);
  FUN_0001f4a6((QString *)&local_18);
  return param_1;
}
