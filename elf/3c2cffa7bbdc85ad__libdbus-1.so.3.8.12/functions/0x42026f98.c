// 功能：实现 dbus_server_get_id：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202d63c、FUN_42029b4c，使用字符串 "dbus_server_get_id"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_get_id
// 地址：0x42026f98
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_server_get_id(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_get_id","server != NULL","dbus-server.c",0x35a);
    local_14[0] = 0;
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    local_14[0] = 0;
    FUN_4202d63c(param_1 + 0x1c,local_14);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  }
  return local_14[0];
}
