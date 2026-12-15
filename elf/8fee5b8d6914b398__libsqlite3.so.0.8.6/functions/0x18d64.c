// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000178f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018d64
// 地址：0x18d64
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00018d64(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;

  if (*(ushort *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_000178f8(0,0);
    *(undefined2 *)(param_1 + 0x30) = uVar1;
    return;
  }
  iVar4 = 0;
  psVar3 = (short *)(*(int *)(param_1 + 4) + -2);
  psVar5 = psVar3 + *(ushort *)(param_1 + 0x34);
  do {
    psVar3 = psVar3 + 1;
    uVar2 = 1;
    if (-1 < *psVar3) {
      uVar2 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + *psVar3 * 0x10 + 0xe);
    }
    iVar4 = iVar4 + uVar2;
  } while (psVar3 != psVar5);
  uVar1 = FUN_000178f8(iVar4 * 4,0);
  *(undefined2 *)(param_1 + 0x30) = uVar1;
  return;
}
