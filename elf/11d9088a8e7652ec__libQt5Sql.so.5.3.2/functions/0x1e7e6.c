// 功能：实现 executedQuery：查询、读取或获取所需数据；调用 QSqlQuery::executedQuery、QSqlResult::executedQuery，返回处理结果。
// 名称：executedQuery
// 地址：0x1e7e6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::executedQuery() const */

QSqlQuery * __thiscall QSqlQuery::executedQuery(QSqlQuery *this)

{
  QSqlResult::executedQuery();
  return this;
}
