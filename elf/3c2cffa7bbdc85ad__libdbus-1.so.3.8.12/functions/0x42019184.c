// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029b4c、FUN_4202c714、dbus_message_unref、thunk_FUN_4202c48c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42019184
// 地址：0x42019184
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019184(int param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  local_14[0] = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xdf;
  FUN_42029b4c(*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_4202c714(local_14);
  if (iVar1 != 0) {
    do {
      dbus_message_unref(*(undefined4 *)(iVar1 + 8));
      thunk_FUN_4202c48c(iVar1);
      iVar1 = FUN_4202c714(local_14);
    } while (iVar1 != 0);
  }
  return;
}
