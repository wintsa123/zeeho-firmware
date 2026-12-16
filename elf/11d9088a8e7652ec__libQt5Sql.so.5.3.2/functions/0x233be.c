// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x38) 的值。
// 名称：bindingSyntax
// 地址：0x233be
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindingSyntax() const */

undefined4 __thiscall QSqlResult::bindingSyntax(QSqlResult *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x38);
}
