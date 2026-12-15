// 功能：实现 dbus_server_ref：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4202e95c、FUN_4202e978，使用字符串 "dbus_server_ref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_ref
// 地址：0x42026d14
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_server_ref(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_ref","server != NULL","dbus-server.c",0x2b3);
  }
  else {
    iVar1 = FUN_4202e95c();
    if (iVar1 < 1) {
      FUN_4202e978(param_1);
      param_1 = 0;
      FUN_4202c04c(DAT_42049414,"dbus_server_ref","old_refcount > 0","dbus-server.c",0x2bd);
    }
  }
  return param_1;
}
