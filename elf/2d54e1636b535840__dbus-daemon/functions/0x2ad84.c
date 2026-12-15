// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0001f8e8、FUN_0001f900，使用字符串 "dbus_pending_call_steal_reply"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002ad84
// 地址：0x2ad84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0002ad84(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_steal_reply","pending != NULL",
                 "dbus-pending-call.c",0x2c2);
    uVar1 = 0;
  }
  else {
    uVar1 = *(byte *)(param_1 + 0x24) & 1;
    if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_pending_call_steal_reply","pending->completed",
                   "dbus-pending-call.c",0x2c3);
    }
    else if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_pending_call_steal_reply","pending->reply != NULL",
                   "dbus-pending-call.c",0x2c4);
      uVar1 = 0;
    }
    else {
      FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
      uVar1 = *(uint *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0001f900(*(undefined4 *)(param_1 + 0x10));
    }
  }
  return uVar1;
}
