// 功能：QSqlResult：重置 BindCount。
// 名称：resetBindCount
// 地址：0x233c4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::resetBindCount() */

void __thiscall QSqlResult::resetBindCount(QSqlResult *this)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x34) = 0;
  return;
}
