// 功能：QSqlField：设置 Generated。
// 名称：setGenerated
// 地址：0x210c4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setGenerated(bool) */

void __thiscall QSqlField::setGenerated(QSqlField *this,bool param_1)

{
  detach(this);
  *(byte *)(*(int *)(this + 0x10) + 0x34) = *(byte *)(*(int *)(this + 0x10) + 0x34) & 0xfe | param_1
  ;
  return;
}
