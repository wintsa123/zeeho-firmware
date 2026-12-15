// 功能：QSqlResult：设置 Query。
// 名称：setQuery
// 地址：0x2323a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setQuery(QString const&) */

void __thiscall QSqlResult::setQuery(QSqlResult *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 4) + 0x14),param_1);
  return;
}
