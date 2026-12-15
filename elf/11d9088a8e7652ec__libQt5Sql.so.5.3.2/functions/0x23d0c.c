// 功能：构造 QSqlResult 对象。
// 名称：QSqlResult
// 地址：0x23d0c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::QSqlResult(QSqlResultPrivate&, QSqlDriver const*) */

QSqlResult * __thiscall
QSqlResult::QSqlResult(QSqlResult *this,QSqlResultPrivate *param_1,QSqlDriver *param_2)

{
  QSqlDriver *this_00;
  undefined4 uVar1;

  *(QSqlResult **)(param_1 + 4) = this;
  *(undefined **)this = &DAT_0003c820;
  *(QSqlResultPrivate **)(this + 4) = param_1;
  FUN_00024500(param_1 + 8,param_2);
  this_00 = (QSqlDriver *)FUN_000248f0(param_1 + 8);
  if (this_00 != (QSqlDriver *)0x0) {
    uVar1 = QSqlDriver::numericalPrecisionPolicy(this_00);
    setNumericalPrecisionPolicy(this,uVar1);
  }
  return this;
}
