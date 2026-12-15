// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x20) 的值。
// 名称：port
// 地址：0x1fa88
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::port() const */

undefined4 __thiscall QSqlDatabase::port(QSqlDatabase *this)

{
  return *(undefined4 *)(*(int *)this + 0x20);
}
