// 功能：QSqlError：设置 类型。
// 名称：setType
// 地址：0x22fe2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::setType(QSqlError::ErrorType) */

void __thiscall QSqlError::setType(QSqlError *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 8) + 8) = param_2;
  return;
}
