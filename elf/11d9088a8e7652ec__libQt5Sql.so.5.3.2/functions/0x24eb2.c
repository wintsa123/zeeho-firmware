// 功能：构造 QSqlCachedResult 对象。
// 名称：QSqlCachedResult
// 地址：0x24eb2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::QSqlCachedResult(QSqlDriver const*) */

QSqlCachedResult * __thiscall
QSqlCachedResult::QSqlCachedResult(QSqlCachedResult *this,QSqlDriver *param_1)

{
  undefined4 extraout_r3;

  QSqlResult::QSqlResult((QSqlResult *)this,param_1);
  *(undefined **)this = &DAT_0003c8c4;
  operator_new(0x10);
  FUN_00024e66();
  *(undefined4 *)(this + 8) = extraout_r3;
  return this;
}
