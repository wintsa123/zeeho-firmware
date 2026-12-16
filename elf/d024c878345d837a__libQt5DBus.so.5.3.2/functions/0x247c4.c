// 功能：实现 message：输出日志或调试信息；调用 QDBusError::message、FUN_00022ea8，返回处理结果。
// 名称：message
// 地址：0x247c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::message() const */

void QDBusError::message(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 4);
  FUN_00022ea8();
  return;
}
