// 功能：QSqlQueryModel：设置 LastError。
// 名称：setLastError
// 地址：0x25534
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::setLastError(QSqlError const&) */

void __thiscall QSqlQueryModel::setLastError(QSqlQueryModel *this,QSqlError *param_1)

{
  QSqlError::operator=((QSqlError *)(*(int *)(this + 4) + 0x5c),param_1);
  return;
}
