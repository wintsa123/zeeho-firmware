// 功能：通过过程链接表转发对 QSqlDatabase::open 的调用。
// 名称：open
// 地址：0x1d598
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void QSqlDatabase::open(void)

{
  open();
  return;
}
