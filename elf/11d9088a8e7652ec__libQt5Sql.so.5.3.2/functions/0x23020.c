// 功能：实现 nativeErrorCode：输出日志或调试信息；调用 QSqlError::nativeErrorCode、FUN_0001f3dc，返回处理结果。
// 名称：nativeErrorCode
// 地址：0x23020
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::nativeErrorCode() const */

void QSqlError::nativeErrorCode(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 0xc);
  FUN_0001f3dc();
  return;
}
