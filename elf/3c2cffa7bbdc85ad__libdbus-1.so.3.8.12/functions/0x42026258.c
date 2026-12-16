// 功能：实现 dbus_pending_call_steal_reply：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4201916c、FUN_42019184，使用字符串 "dbus_pending_call_steal_reply"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_steal_reply
// 地址：0x42026258
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint dbus_pending_call_steal_reply(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_steal_reply","pending != NULL",
                 "dbus-pending-call.c",0x2c2);
    uVar1 = 0;
  }
  else {
    uVar1 = *(byte *)(param_1 + 0x24) & 1;
    if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_pending_call_steal_reply","pending->completed",
                   "dbus-pending-call.c",0x2c3);
    }
    else if (*(int *)(param_1 + 0x14) == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_pending_call_steal_reply","pending->reply != NULL",
                   "dbus-pending-call.c",0x2c4);
      uVar1 = 0;
    }
    else {
      FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
      uVar1 = *(uint *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_42019184(*(undefined4 *)(param_1 + 0x10));
    }
  }
  return uVar1;
}
