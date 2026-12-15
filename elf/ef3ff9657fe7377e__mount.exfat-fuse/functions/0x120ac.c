// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000120ac
// 地址：0x120ac
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000120ac(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  iVar1 = 0;
  while (*(uint *)(param_1 + 0x14) != uVar3) {
    uVar4 = uVar3 >> 5;
    uVar2 = uVar3 & 0x1f;
    uVar3 = uVar3 + 1;
    if ((1 << uVar2 & *(uint *)(*(int *)(param_1 + 0x18) + uVar4 * 4)) == 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
