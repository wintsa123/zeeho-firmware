// 功能：构造 QSqlQuery 对象。
// 名称：QSqlQuery
// 地址：0x1ecfc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::QSqlQuery(QSqlResult*) */

QSqlQuery * __thiscall QSqlQuery::QSqlQuery(QSqlQuery *this,QSqlResult *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(8);
  FUN_0001ecd4(pvVar1,param_1);
  *(void **)this = pvVar1;
  return this;
}
