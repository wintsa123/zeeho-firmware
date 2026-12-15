// 功能：QSqlDatabase：设置 NumericalPrecisionPolicy。
// 名称：setNumericalPrecisionPolicy
// 地址：0x1fada
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setNumericalPrecisionPolicy(QSql::NumericalPrecisionPolicy) */

void __thiscall QSqlDatabase::setNumericalPrecisionPolicy(QSqlDatabase *this,undefined4 param_2)

{
  int iVar1;
  QSqlDriver *pQVar2;

  iVar1 = driver(this);
  if (iVar1 != 0) {
    pQVar2 = (QSqlDriver *)driver(this);
    QSqlDriver::setNumericalPrecisionPolicy(pQVar2,param_2);
  }
  *(undefined4 *)(*(int *)this + 0x2c) = param_2;
  return;
}
