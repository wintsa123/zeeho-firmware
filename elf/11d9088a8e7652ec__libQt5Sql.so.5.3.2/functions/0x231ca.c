// 功能：QSqlResult：设置 NumericalPrecisionPolicy。
// 名称：setNumericalPrecisionPolicy
// 地址：0x231ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setNumericalPrecisionPolicy(QSql::NumericalPrecisionPolicy) */

void __thiscall QSqlResult::setNumericalPrecisionPolicy(QSqlResult *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x30) = param_2;
  return;
}
