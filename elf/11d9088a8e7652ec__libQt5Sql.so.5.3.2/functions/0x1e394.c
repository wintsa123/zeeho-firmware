// 功能：将调用转交给 QSqlResult::isValid。
// 名称：isValid
// 地址：0x1e394
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isValid() const */

void __thiscall QSqlQuery::isValid(QSqlQuery *this)

{
  QSqlResult::isValid(*(QSqlResult **)(*(int *)this + 4));
  return;
}
