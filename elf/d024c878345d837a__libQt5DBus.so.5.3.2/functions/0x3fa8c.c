// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus_pending_call_cancel、dbus_pending_call_unref、FUN_00022f08、QDBusMessage::~QDBusMessage、QWaitCondition::~QWaitCondition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fa8c
// 地址：0x3fa8c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003fa8c(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    dbus_pending_call_cancel();
    dbus_pending_call_unref(*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
  }
  FUN_00022f08(param_1 + 0x30);
  QDBusMessage::~QDBusMessage((QDBusMessage *)(param_1 + 0x28));
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x20));
  QMutex::~QMutex((QMutex *)(param_1 + 0x1c));
  FUN_0002b086(param_1 + 0x14);
  FUN_0003feb8(param_1 + 0xc);
  QDBusMessage::~QDBusMessage((QDBusMessage *)(param_1 + 4));
  return param_1;
}
