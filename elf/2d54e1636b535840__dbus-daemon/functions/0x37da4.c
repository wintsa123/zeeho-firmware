// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000309b0、FUN_0002fb48、FUN_000305a8、FUN_0002fb1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037da4
// 地址：0x37da4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037da4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_000309b0();
  iVar1 = FUN_0002fb48(param_1 + 0x10);
  do {
    if (iVar1 == 0) break;
    FUN_000309b0(*(undefined4 *)(iVar1 + 8));
    FUN_000305a8(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x10));
  FUN_0002fb1c(param_1 + 0x10);
  iVar1 = FUN_0002fb48(param_1 + 0x14);
  do {
    if (iVar1 == 0) break;
    FUN_000309b0(*(undefined4 *)(iVar1 + 8));
    FUN_000305a8(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x14));
  FUN_0002fb1c(param_1 + 0x14);
  FUN_000305a8(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
