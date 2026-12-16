// 功能：实现 lastInsertId：设置、写入或发送数据；调用 QSqlQuery::lastInsertId，返回处理结果。
// 名称：lastInsertId
// 地址：0x1e7f6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::lastInsertId() const */

void QSqlQuery::lastInsertId(void)

{
  int *in_r1;

  (**(code **)(**(int **)(*in_r1 + 4) + 100))();
  return;
}
