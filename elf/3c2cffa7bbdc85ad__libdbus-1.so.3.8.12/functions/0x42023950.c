// 功能：实现 dbus_message_get_auto_start：输出日志或调试信息；调用 FUN_4202c04c、FUN_4201f0f4，使用字符串 "dbus_message_get_auto_start"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_get_auto_start
// 地址：0x42023950
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_get_auto_start(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_auto_start","message != NULL","dbus-message.c",0xbe7
                );
    return false;
  }
  iVar1 = FUN_4201f0f4(param_1 + 4,2);
  return iVar1 == 0;
}
