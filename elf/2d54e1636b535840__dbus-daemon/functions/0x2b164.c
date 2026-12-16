// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0001f8e8、FUN_0002ed9c、FUN_0001f900，使用字符串 "dbus_pending_call_get_data"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002b164
// 地址：0x2b164
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b164(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_get_data","pending != NULL","dbus-pending-call.c",
                 0x340);
    uVar1 = 0;
  }
  else {
    FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
    uVar1 = FUN_0002ed9c(&DAT_00059330,param_1 + 4,param_2);
    FUN_0001f900(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar1;
}
