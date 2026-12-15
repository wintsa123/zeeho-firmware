// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_connection_ref、FUN_4201b660、dbus_connection_pop_message、dbus_message_unref、dbus_connection_unref，包含循环遍历。
// 名称：FUN_4201bb3c
// 地址：0x4201bb3c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201bb3c(undefined4 param_1)

{
  int iVar1;

  dbus_connection_ref();
  FUN_4201b660(param_1);
  while (iVar1 = dbus_connection_pop_message(param_1), iVar1 != 0) {
    dbus_message_unref();
  }
  dbus_connection_unref(param_1);
  return;
}
