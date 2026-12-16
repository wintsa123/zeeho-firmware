// 功能：QSqlDriver：设置 LastError。
// 名称：setLastError
// 地址：0x221cc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::setLastError(QSqlError const&) */

void __thiscall QSqlDriver::setLastError(QSqlDriver *this,QSqlError *param_1)

{
  QSqlError::operator=((QSqlError *)(*(int *)(this + 4) + 0x48),param_1);
  return;
}
