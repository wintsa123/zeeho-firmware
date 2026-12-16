// 功能：实现 dbus_connection_get_server_id：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a21c、FUN_4202c0b8、FUN_42019184，使用字符串 "dbus_connection_get_server_id"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_get_server_id
// 地址：0x420199a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_server_id(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_server_id","connection != NULL",
                 "dbus-connection.c",0xc06);
    uVar1 = 0;
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    FUN_4202a21c(*(undefined4 *)(param_1 + 0x34));
    uVar1 = FUN_4202c0b8();
    FUN_42019184(param_1);
  }
  return uVar1;
}
