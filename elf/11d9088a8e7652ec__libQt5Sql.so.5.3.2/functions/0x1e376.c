// 功能：将调用转交给 QSqlResult::driver。
// 名称：driver
// 地址：0x1e376
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::driver() const */

void __thiscall QSqlQuery::driver(QSqlQuery *this)

{
  QSqlResult::driver(*(QSqlResult **)(*(int *)this + 4));
  return;
}
