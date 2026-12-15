// 功能：实现 dbus_connection_list_registered：处理相关业务逻辑；调用 FUN_4202c04c、strlen、FUN_42025ef4、FUN_42029b3c、FUN_42025ee0，使用字符串 "dbus_connection_list_registered"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_list_registered
// 地址：0x4201cb6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_list_registered(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_list_registered","connection != NULL",
                 "dbus-connection.c",0x16fc);
    uVar3 = 0;
  }
  else if (param_2 == (char *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_list_registered","parent_path != NULL",
                 "dbus-connection.c",0x16fd);
    uVar3 = 0;
  }
  else {
    if (*param_2 != '/') {
      FUN_4202c04c(DAT_42049414,"dbus_connection_list_registered","parent_path[0] == \'/\'",
                   "dbus-connection.c",0x16fe);
      return 0;
    }
    if (param_3 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_list_registered","child_entries != NULL",
                   "dbus-connection.c",0x16ff);
      uVar3 = 0;
    }
    else {
      sVar1 = strlen(param_2);
      iVar2 = FUN_42025ef4(param_2,sVar1,&local_14,0);
      uVar3 = 0;
      if (iVar2 != 0) {
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        uVar3 = FUN_42025ee0(*(undefined4 *)(param_1 + 0x78),local_14,param_3);
        dbus_free_string_array(local_14);
      }
    }
  }
  return uVar3;
}
