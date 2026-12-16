// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x44) + 4) 的值。
// 名称：boundValueCount
// 地址：0x233b0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValueCount() const */

undefined4 __thiscall QSqlResult::boundValueCount(QSqlResult *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x44) + 4);
}
