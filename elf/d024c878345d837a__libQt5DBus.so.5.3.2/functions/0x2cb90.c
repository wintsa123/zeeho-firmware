// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_message_unref、QDBusMessage::~QDBusMessage、operator_delete、FUN_00022f08、FUN_000242b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cb90
// 地址：0x2cb90
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002cb90(int param_1)

{
  QDBusMessage *this;

  if (*(int *)(param_1 + 0x1c) != 0) {
    dbus_message_unref();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    dbus_message_unref();
  }
  this = *(QDBusMessage **)(param_1 + 0x2c);
  if (this != (QDBusMessage *)0x0) {
    QDBusMessage::~QDBusMessage(this);
    operator_delete(this);
  }
  FUN_00022f08(param_1 + 0x18);
  FUN_00022f08(param_1 + 0x14);
  FUN_00022f08(param_1 + 0x10);
  FUN_00022f08(param_1 + 0xc);
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  FUN_000242b0(param_1);
  return param_1;
}
