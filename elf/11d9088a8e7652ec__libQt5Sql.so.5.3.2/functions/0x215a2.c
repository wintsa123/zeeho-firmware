// 功能：QSqlRecord：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x215a2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::isEmpty() const */

bool __thiscall QSqlRecord::isEmpty(QSqlRecord *this)

{
  return *(int *)(**(int **)this + 4) == 0;
}
