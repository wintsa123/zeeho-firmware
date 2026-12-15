// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00026150、FUN_000260d0、_dbus_check_is_valid_path、FUN_000260f0，使用字符串 "dbus_message_new_method_call"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026a98
// 地址：0x26a98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00026a98(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call","path != NULL","dbus-message.c",0x53c);
    iVar1 = 0;
  }
  else if (param_4 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call","method != NULL","dbus-message.c",0x53d
                );
    iVar1 = 0;
  }
  else if ((param_1 == 0) || (iVar1 = FUN_00026150(), iVar1 != 0)) {
    iVar1 = FUN_000260d0(param_2);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call","_dbus_check_is_valid_path (path)",
                   "dbus-message.c",0x540);
      iVar1 = 0;
    }
    else if ((param_3 == 0) || (iVar1 = FUN_000260f0(param_3), iVar1 != 0)) {
      iVar1 = FUN_00026110(param_4);
      if (iVar1 == 0) {
        FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call",
                     "_dbus_check_is_valid_member (method)","dbus-message.c",0x543);
        return 0;
      }
      iVar1 = FUN_000261d8();
      if (iVar1 != 0) {
        iVar2 = FUN_0003bcdc(iVar1 + 4,0x6c,1,param_1,param_2,param_3,param_4,0);
        if (iVar2 == 0) {
          FUN_00026440(iVar1);
          iVar1 = 0;
        }
      }
    }
    else {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call",
                   "iface == NULL || _dbus_check_is_valid_interface (iface)","dbus-message.c",0x541)
      ;
      iVar1 = 0;
    }
  }
  else {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_call",
                 "destination == NULL || _dbus_check_is_valid_bus_name (destination)",
                 "dbus-message.c",0x53e);
    iVar1 = 0;
  }
  return iVar1;
}
