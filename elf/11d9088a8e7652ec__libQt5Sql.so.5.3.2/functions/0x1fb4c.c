// 功能：实现 hostName：处理相关业务逻辑；调用 QSqlDatabase::hostName、FUN_0001f3dc，返回处理结果。
// 名称：hostName
// 地址：0x1fb4c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::hostName() const */

void QSqlDatabase::hostName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x18);
  FUN_0001f3dc();
  return;
}
