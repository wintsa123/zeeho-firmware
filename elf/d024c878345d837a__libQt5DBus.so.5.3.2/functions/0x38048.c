// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_append_basic、QByteArray::append，根据条件分支处理。
// 名称：FUN_00038048
// 地址：0x38048
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00038048(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    dbus_message_iter_append_basic(param_1,param_3,param_4);
    return;
  }
  QByteArray::append((char)param_2);
  return;
}
