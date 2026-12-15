// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003c4e8，使用字符串 "dbus_message_get_no_reply"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00028814
// 地址：0x28814
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00028814(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_no_reply","message != NULL","dbus-message.c",0xbbd);
    return 0;
  }
  uVar1 = FUN_0003c4e8(param_1 + 4,1);
  return uVar1;
}
