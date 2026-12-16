// 功能：QSqlField：判断是否为 AutoValue。
// 名称：isAutoValue
// 地址：0x20fb4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::isAutoValue() const */

uint __thiscall QSqlField::isAutoValue(QSqlField *this)

{
  return (*(byte *)(*(int *)(this + 0x10) + 0x34) & 3) >> 1;
}
