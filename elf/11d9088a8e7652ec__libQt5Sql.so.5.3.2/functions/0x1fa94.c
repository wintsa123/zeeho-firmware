// 功能：实现 lastError：输出日志或调试信息；调用 QSqlDatabase::lastError、QSqlDriver::lastError，返回处理结果。
// 名称：lastError
// 地址：0x1fa94
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::lastError() const */

QSqlDatabase * __thiscall QSqlDatabase::lastError(QSqlDatabase *this)

{
  QSqlDriver::lastError();
  return this;
}
