// 功能：实现 lastQuery：查询、读取或获取所需数据；调用 QSqlQuery::lastQuery、QSqlResult::lastQuery，返回处理结果。
// 名称：lastQuery
// 地址：0x1e366
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::lastQuery() const */

QSqlQuery * __thiscall QSqlQuery::lastQuery(QSqlQuery *this)

{
  QSqlResult::lastQuery();
  return this;
}
