// 功能：实现 lastInsertId：设置、写入或发送数据；调用 QSqlResult::lastInsertId，读写参数对象字段，返回处理结果。
// 名称：lastInsertId
// 地址：0x231d4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::lastInsertId() const */

void __thiscall QSqlResult::lastInsertId(QSqlResult *this)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  return;
}
