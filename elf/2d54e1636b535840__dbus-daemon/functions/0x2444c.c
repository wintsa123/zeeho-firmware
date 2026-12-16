// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024334、FUN_0003056c、FUN_000301fc，读写参数对象字段。
// 名称：FUN_0002444c
// 地址：0x2444c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002444c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_00024334();
  uVar4 = *(undefined4 *)(iVar1 + 8);
  uVar2 = *(undefined4 *)(iVar1 + 4);
  uVar5 = *(int *)(iVar1 + 0x10) + 3U & 0xfffffffc;
  *(uint *)(param_1 + 0x10) = uVar5 + 4;
  FUN_0003056c(uVar2,uVar4);
  iVar1 = FUN_000301fc();
  uVar3 = iVar1 + *(int *)(param_1 + 0x10) + -1 & -iVar1;
  *(uint *)(param_1 + 0x10) = uVar3;
  *(uint *)(param_1 + 0x18) = uVar3;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf1 | (byte)(((0xfc - uVar5) + uVar3 & 7) << 1)
  ;
  return;
}
