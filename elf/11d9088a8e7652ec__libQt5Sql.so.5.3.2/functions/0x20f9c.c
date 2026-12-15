// 功能：QSqlField：判断是否为 Generated。
// 名称：isGenerated
// 地址：0x20f9c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::isGenerated() const */

byte __thiscall QSqlField::isGenerated(QSqlField *this)

{
  return *(byte *)(*(int *)(this + 0x10) + 0x34) & 1;
}
