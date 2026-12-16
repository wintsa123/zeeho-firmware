// 功能：QSqlError：设置 DatabaseText。
// 名称：setDatabaseText
// 地址：0x22fd4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::setDatabaseText(QString const&) */

void __thiscall QSqlError::setDatabaseText(QSqlError *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 8) + 4),param_1);
  return;
}
