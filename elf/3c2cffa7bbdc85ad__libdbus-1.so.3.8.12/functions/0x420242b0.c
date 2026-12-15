// 功能：实现 dbus_message_new_error：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202118c、_dbus_check_is_valid_error_name、dbus_message_get_sender、FUN_42021234，使用字符串 "dbus_message_new_error"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_new_error
// 地址：0x420242b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_new_error(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_54;
  undefined1 auStack_50 [60];

  local_54 = param_3;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_error","reply_to != NULL","dbus-message.c",0x5c6);
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_error","error_name != NULL","dbus-message.c",0x5c7);
  }
  else {
    iVar1 = FUN_4202118c(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_new_error",
                   "_dbus_check_is_valid_error_name (error_name)","dbus-message.c",0x5c8);
      return 0;
    }
    uVar2 = dbus_message_get_sender(param_1);
    iVar1 = FUN_42021234();
    if (iVar1 != 0) {
      iVar3 = FUN_4201e8e8(iVar1 + 4,0x6c,3,uVar2,0,0,0,param_2);
      if (iVar3 != 0) {
        dbus_message_set_no_reply(iVar1,1);
        uVar2 = dbus_message_get_serial(param_1);
        iVar3 = dbus_message_set_reply_serial(iVar1,uVar2);
        if (iVar3 != 0) {
          if (local_54 == 0) {
            return iVar1;
          }
          dbus_message_iter_init_append(iVar1,auStack_50);
          iVar3 = dbus_message_iter_append_basic(auStack_50,0x73,&local_54);
          if (iVar3 != 0) {
            return iVar1;
          }
        }
      }
      dbus_message_unref(iVar1);
      return 0;
    }
  }
  return 0;
}
