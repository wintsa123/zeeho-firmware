// 功能：将调用转交给 QSqlResult::at。
// 名称：at
// 地址：0x1e35e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::at() const */

void __thiscall QSqlQuery::at(QSqlQuery *this)

{
  QSqlResult::at(*(QSqlResult **)(*(int *)this + 4));
  return;
}
