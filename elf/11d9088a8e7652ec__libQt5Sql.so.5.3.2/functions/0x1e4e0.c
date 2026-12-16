// 功能：实现 isForwardOnly：检查条件或比较数据并返回判断结果；调用 QSqlQuery::isForwardOnly、QSqlResult::isForwardOnly，返回处理结果。
// 名称：isForwardOnly
// 地址：0x1e4e0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isForwardOnly() const */

void QSqlQuery::isForwardOnly(void)

{
  int *in_r0;

  QSqlResult::isForwardOnly(*(QSqlResult **)(*in_r0 + 4));
  return;
}
