// 功能：实现 dbus_bus_start_service_by_name：初始化、分配或创建对象并建立所需关联；调用 FUN_4202c04c、FUN_420211ac、_dbus_check_is_valid_bus_name、dbus_message_new_method_call、dbus_message_append_args，使用字符串 "dbus_bus_start_service_by_name"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_start_service_by_name
// 地址：0x42018d9c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_bus_start_service_by_name
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_28 = param_3;
  auStack_24[0] = param_2;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_start_service_by_name","connection != NULL","dbus-bus.c",
                 0x555);
    return 0;
  }
  iVar1 = FUN_420211ac(param_2);
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_start_service_by_name",
                 "_dbus_check_is_valid_bus_name (name)","dbus-bus.c",0x556);
    return 0;
  }
  uVar2 = dbus_message_new_method_call
                    ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                     "StartServiceByName");
  iVar1 = dbus_message_append_args(uVar2,0x73,auStack_24,0x75,&local_28,0);
  if (iVar1 == 0) {
    dbus_message_unref(uVar2);
    dbus_set_error_const(param_5,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return 0;
  }
  iVar1 = dbus_connection_send_with_reply_and_block(param_1,uVar2,0xffffffff,param_5);
  dbus_message_unref(uVar2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = dbus_set_error_from_message(param_5,iVar1);
    if (iVar3 == 0) {
      if ((param_4 != 0) &&
         (iVar3 = dbus_message_get_args(iVar1,param_5,0x75,param_4,0), iVar3 == 0)) {
        dbus_message_unref(iVar1);
        return 0;
      }
      uVar2 = 1;
      dbus_message_unref(iVar1);
    }
    else {
      uVar2 = 0;
      dbus_message_unref(iVar1);
    }
  }
  return uVar2;
}
