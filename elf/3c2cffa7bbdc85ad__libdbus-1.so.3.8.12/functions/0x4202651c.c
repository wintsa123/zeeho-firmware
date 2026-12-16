// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202e978、FUN_42019184、FUN_4202b950、FUN_42029a70、dbus_message_unref，操作全局量 DAT_420493fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202651c
// 地址：0x4202651c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202651c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar2;

  iVar1 = FUN_4202e978();
  FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 1) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  FUN_4202b950(param_1 + 4);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_42029a70();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    dbus_message_unref(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
    thunk_FUN_4202c48c(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    dbus_message_unref();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  dbus_free(param_1);
  dbus_pending_call_free_data_slot(&DAT_420493fc);
  dbus_connection_unref(uVar2,extraout_r1,extraout_r2,param_4);
  return;
}
