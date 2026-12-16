// 功能：实现 lastQuery：查询、读取或获取所需数据；调用 QSqlResult::lastQuery、FUN_0001f3dc，返回处理结果。
// 名称：lastQuery
// 地址：0x2340c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::lastQuery() const */

void QSqlResult::lastQuery(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x14);
  FUN_0001f3dc();
  return;
}
