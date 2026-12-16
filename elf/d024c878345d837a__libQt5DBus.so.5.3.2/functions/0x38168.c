// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_close_container、QByteArray::append，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038168
// 地址：0x38168
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00038168(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      dbus_message_iter_close_container(*(int *)(param_1 + 0x48) + 0x10,param_1 + 0x10);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x54) != '\0') {
    QByteArray::append((char)*(int *)(param_1 + 0x4c));
    return;
  }
  return;
}
