// 功能：实现 path：处理相关业务逻辑；调用 QDBusAbstractInterface::path、FUN_00022ea8，返回处理结果。
// 名称：path
// 地址：0x2dea4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::path() const */

void QDBusAbstractInterface::path(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x4c);
  FUN_00022ea8();
  return;
}
