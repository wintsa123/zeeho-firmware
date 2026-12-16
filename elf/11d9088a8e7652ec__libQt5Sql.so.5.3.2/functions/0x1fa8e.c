// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：driver
// 地址：0x1fa8e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::driver() const */

undefined4 __thiscall QSqlDatabase::driver(QSqlDatabase *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
