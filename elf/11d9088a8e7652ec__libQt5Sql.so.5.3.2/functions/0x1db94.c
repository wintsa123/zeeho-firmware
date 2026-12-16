// 功能：通过过程链接表转发对 QSqlDatabase::close 的调用。
// 名称：close
// 地址：0x1db94
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSqlDatabase::close(QSqlDatabase *this)

{
  close(this);
  return;
}
