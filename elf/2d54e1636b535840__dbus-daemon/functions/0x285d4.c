// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003c4c8，使用字符串 "dbus_message_set_no_reply"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000285d4
// 地址：0x285d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000285d4(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_no_reply","message != NULL","dbus-message.c",0xbab);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1f)) {
      FUN_0003c4c8(param_1 + 4,1,param_2);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_no_reply","!message->locked","dbus-message.c",0xbac)
    ;
  }
  return;
}
