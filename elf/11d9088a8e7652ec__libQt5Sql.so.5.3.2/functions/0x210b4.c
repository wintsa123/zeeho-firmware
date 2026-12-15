// 功能：QSqlField：设置 SqlType。
// 名称：setSqlType
// 地址：0x210b4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setSqlType(int) */

void __thiscall QSqlField::setSqlType(QSqlField *this,int param_1)

{
  detach(this);
  *(int *)(*(int *)(this + 0x10) + 0x30) = param_1;
  return;
}
