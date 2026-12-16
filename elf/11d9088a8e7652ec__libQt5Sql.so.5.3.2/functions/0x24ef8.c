// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 8) 的值。
// 名称：colCount
// 地址：0x24ef8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::colCount() const */

undefined4 __thiscall QSqlCachedResult::colCount(QSqlCachedResult *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 8);
}
