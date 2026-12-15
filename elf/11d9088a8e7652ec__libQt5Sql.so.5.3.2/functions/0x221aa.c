// 功能：QSqlDriver：判断是否为 OpenError。
// 名称：isOpenError
// 地址：0x221aa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::isOpenError() const */

bool __thiscall QSqlDriver::isOpenError(QSqlDriver *this)

{
  return *(int *)(*(int *)(this + 4) + 0x44) != 0;
}
