// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0001f948，使用字符串 "dbus_connection_try_register_object_path"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00022c5c
// 地址：0x22c5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00022c5c(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_try_register_object_path","connection != NULL",
                 "dbus-connection.c",0x162e);
    uVar1 = 0;
  }
  else if (param_2 == (char *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_try_register_object_path","path != NULL",
                 "dbus-connection.c",0x162f);
    uVar1 = 0;
  }
  else {
    if (*param_2 != '/') {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_try_register_object_path","path[0] == \'/\'",
                   "dbus-connection.c",0x1630);
      return 0;
    }
    if (param_3 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_try_register_object_path","vtable != NULL",
                   "dbus-connection.c",0x1631);
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0001f948(param_1,0,param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}
