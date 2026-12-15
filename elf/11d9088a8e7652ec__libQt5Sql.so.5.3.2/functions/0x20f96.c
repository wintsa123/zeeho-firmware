// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x30) 的值。
// 名称：typeID
// 地址：0x20f96
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::typeID() const */

undefined4 __thiscall QSqlField::typeID(QSqlField *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x30);
}
