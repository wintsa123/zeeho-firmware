// 功能：实现 lastError：输出日志或调试信息；调用 QSqlResult::lastError、QSqlError::QSqlError，返回处理结果。
// 名称：lastError
// 地址：0x23352
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::lastError() const */

void QSqlResult::lastError(void)

{
  QSqlError *in_r0;
  int in_r1;

  QSqlError::QSqlError(in_r0,(QSqlError *)(*(int *)(in_r1 + 4) + 0x1c));
  return;
}
