// 功能：实现 dbus_connection_ref：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4202e95c，使用字符串 "dbus_connection_ref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_ref
// 地址：0x420197d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_connection_ref(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_ref","connection != NULL","dbus-connection.c",0xa7d);
  }
  else {
    if (*(int *)(param_1 + 0x8c) != DAT_4204941c) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_ref",
                   "connection->generation == _dbus_current_generation","dbus-connection.c",0xa7e);
      return 0;
    }
    FUN_4202e95c();
  }
  return param_1;
}
