// 功能：QSqlField：判断是否为 ReadOnly。
// 名称：isReadOnly
// 地址：0x20f4c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::isReadOnly() const */

byte __thiscall QSqlField::isReadOnly(QSqlField *this)

{
  return *(byte *)(*(int *)(this + 0x10) + 8) & 1;
}
