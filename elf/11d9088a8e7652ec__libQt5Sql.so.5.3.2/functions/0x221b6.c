// 功能：QSqlDriver：设置 Open。
// 名称：setOpen
// 地址：0x221b6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::setOpen(bool) */

void __thiscall QSqlDriver::setOpen(QSqlDriver *this,bool param_1)

{
  *(uint *)(*(int *)(this + 4) + 0x40) = (uint)param_1;
  return;
}
