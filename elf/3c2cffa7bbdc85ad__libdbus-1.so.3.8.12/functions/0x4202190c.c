// 功能：实现 dbus_message_get_serial：输出日志或调试信息；调用 FUN_4202c04c、FUN_4201e6f8、FUN_4202caa0，使用字符串 "dbus_message_get_serial"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_get_serial
// 地址：0x4202190c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_serial(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_serial","message != NULL","dbus-message.c",0x469);
    return 0;
  }
  uVar1 = FUN_4201e6f8();
  uVar1 = FUN_4202caa0(param_1 + 4,8,uVar1,0);
  return uVar1;
}
