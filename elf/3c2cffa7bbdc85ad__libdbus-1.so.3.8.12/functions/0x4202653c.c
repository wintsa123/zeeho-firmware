// 功能：实现 dbus_pending_call_unref：处理相关业务逻辑；调用 FUN_4202c04c、FUN_4202e978、FUN_4202b950、FUN_42029a70、dbus_message_unref，使用字符串 "dbus_pending_call_unref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_unref
// 地址：0x4202653c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_pending_call_unref(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_unref","pending != NULL","dbus-pending-call.c",
                 0x259);
    return;
  }
  iVar1 = FUN_4202e978();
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
  dbus_connection_unref(uVar2);
  return;
}
