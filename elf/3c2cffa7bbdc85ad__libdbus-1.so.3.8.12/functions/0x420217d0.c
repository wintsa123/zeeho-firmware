// 功能：实现 dbus_message_set_serial：输出日志或调试信息；调用 FUN_4202c04c、FUN_4201e818，使用字符串 "dbus_message_set_serial"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_set_serial
// 地址：0x420217d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_set_serial(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_serial","message != NULL","dbus-message.c",0x101);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1f)) {
      FUN_4201e818(param_1 + 4);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_serial","!message->locked","dbus-message.c",0x102);
  }
  return;
}
