// 功能：实现 name：处理相关业务逻辑；调用 QDBusError::name、FUN_00022ea8，返回处理结果。
// 名称：name
// 地址：0x247b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::name() const */

void QDBusError::name(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 8);
  FUN_00022ea8();
  return;
}
