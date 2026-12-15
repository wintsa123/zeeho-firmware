// 功能：实现 dbus_message_get_no_reply：输出日志或调试信息；调用 FUN_4202c04c、FUN_4201f0f4，使用字符串 "dbus_message_get_no_reply"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_get_no_reply
// 地址：0x42023870
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_no_reply(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_no_reply","message != NULL","dbus-message.c",0xbbd);
    return 0;
  }
  uVar1 = FUN_4201f0f4(param_1 + 4,1);
  return uVar1;
}
