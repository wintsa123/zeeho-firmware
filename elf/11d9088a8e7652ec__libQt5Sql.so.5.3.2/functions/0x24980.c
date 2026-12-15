// 功能：QSqlIndex：设置 名称。
// 名称：setName
// 地址：0x24980
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::setName(QString const&) */

void __thiscall QSqlIndex::setName(QSqlIndex *this,QString *param_1)

{
  QString::operator=((QString *)(this + 8),param_1);
  return;
}
