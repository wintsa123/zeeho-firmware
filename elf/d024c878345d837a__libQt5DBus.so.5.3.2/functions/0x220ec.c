// 功能：实现 name：处理相关业务逻辑；调用 QDBusConnection::name、FUN_00022ea8，根据条件分支处理，返回处理结果。
// 名称：name
// 地址：0x220ec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::name() const */

void QDBusConnection::name(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
    FUN_00022ea8();
  }
  return;
}
