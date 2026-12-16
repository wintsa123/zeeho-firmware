// 功能：实现 boundValue：处理相关业务逻辑；调用 QSqlQuery::boundValue、QSqlResult::boundValue，返回处理结果。
// 名称：boundValue
// 地址：0x1e7d6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::boundValue(int) const */

int QSqlQuery::boundValue(int param_1)

{
  QSqlResult::boundValue(param_1);
  return param_1;
}
