// 功能：QSqlField：设置 RequiredStatus。
// 名称：setRequiredStatus
// 地址：0x2106c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setRequiredStatus(QSqlField::RequiredStatus) */

void __thiscall QSqlField::setRequiredStatus(QSqlField *this,undefined4 param_2)

{
  detach(this);
  *(undefined4 *)(*(int *)(this + 0x10) + 0x10) = param_2;
  return;
}
