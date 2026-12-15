// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f68、FUN_000150f8、FUN_000365d8、FUN_00015100，使用字符串 "Failed to reset fd limit before activating se…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013560
// 地址：0x13560
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013560(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_00023f68(&local_20);
  iVar1 = FUN_000150f8(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0) || (iVar1 = FUN_000365d8(iVar1,&local_20), iVar1 != 0)) {
    return;
  }
  FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
               "Failed to reset fd limit before activating service: %s: %s",local_20,local_1c);
  return;
}
