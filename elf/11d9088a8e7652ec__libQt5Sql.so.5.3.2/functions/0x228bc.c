// 功能：QSqlDriver：设置 NumericalPrecisionPolicy。
// 名称：setNumericalPrecisionPolicy
// 地址：0x228bc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::setNumericalPrecisionPolicy(QSql::NumericalPrecisionPolicy) */

void __thiscall QSqlDriver::setNumericalPrecisionPolicy(QSqlDriver *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x58) = param_2;
  return;
}
