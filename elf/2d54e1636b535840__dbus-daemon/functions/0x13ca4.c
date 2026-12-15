// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001509c、FUN_000355ac、FUN_0002cf00、FUN_00037674、FUN_000373d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013ca4
// 地址：0x13ca4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013ca4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    uVar2 = FUN_0001509c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
    FUN_000355ac(uVar2,*(undefined4 *)(param_1 + 0x20));
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0002cf00();
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_00037674(iVar1,0,0,0,iVar1,0);
    FUN_000373d4(*(undefined4 *)(param_1 + 0x1c));
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 8));
  FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  iVar1 = FUN_0002fb48(param_1 + 0x14);
  do {
    if (iVar1 == 0) break;
    FUN_00013248(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x14));
  FUN_0002fb1c(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 4) + 0x14) =
       *(int *)(*(int *)(param_1 + 4) + 0x14) - *(int *)(param_1 + 0x18);
  FUN_000305a8(param_1);
  return;
}
