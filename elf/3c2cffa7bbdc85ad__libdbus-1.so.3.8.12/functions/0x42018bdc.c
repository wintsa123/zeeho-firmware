// 功能：实现 dbus_bus_name_has_owner：检查条件或比较数据并返回判断结果；调用 FUN_4202c04c、FUN_420211ac、_dbus_check_is_valid_bus_name、dbus_error_is_set、dbus_message_new_method_call，使用字符串 "dbus_bus_name_has_owner"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_name_has_owner
// 地址：0x42018bdc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_bus_name_has_owner(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24 [2];
  undefined4 local_1c;

  local_24[0] = param_2;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_name_has_owner","connection != NULL","dbus-bus.c",0x507);
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_bus_name_has_owner","name != NULL","dbus-bus.c",0x508);
      return 0;
    }
    iVar1 = FUN_420211ac();
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_bus_name_has_owner","_dbus_check_is_valid_bus_name (name)",
                   "dbus-bus.c",0x509);
      return 0;
    }
    if ((param_3 == 0) || (iVar1 = dbus_error_is_set(param_3), iVar1 == 0)) {
      iVar1 = dbus_message_new_method_call
                        ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                         "NameHasOwner");
      if (iVar1 == 0) {
        dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        uVar3 = 0;
      }
      else {
        iVar2 = dbus_message_append_args(iVar1,0x73,local_24,0);
        if (iVar2 == 0) {
          dbus_message_unref(iVar1);
          dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
          return 0;
        }
        iVar2 = dbus_connection_send_with_reply_and_block(param_1,iVar1,0xffffffff,param_3);
        dbus_message_unref(iVar1);
        uVar3 = 0;
        if (iVar2 != 0) {
          iVar1 = dbus_message_get_args(iVar2,param_3,0x62,&local_1c,0);
          if (iVar1 == 0) {
            dbus_message_unref(iVar2);
            uVar3 = 0;
          }
          else {
            dbus_message_unref(iVar2);
            uVar3 = local_1c;
          }
        }
      }
    }
    else {
      uVar3 = 0;
      FUN_4202c04c(DAT_42049414,"dbus_bus_name_has_owner",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-bus.c",0x50a);
    }
  }
  return uVar3;
}
