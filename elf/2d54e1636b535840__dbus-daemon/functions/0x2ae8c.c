// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002ec1c，使用字符串 "dbus_pending_call_allocate_data_slot"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002ae8c
// 地址：0x2ae8c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ae8c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_allocate_data_slot","slot_p != NULL",
                 "dbus-pending-call.c",0x2f9);
    return 0;
  }
  uVar1 = FUN_0002ec1c(&DAT_00059330,param_1);
  return uVar1;
}
