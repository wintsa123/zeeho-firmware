// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000d9628、DAT_000d962c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000852c0
// 地址：0x852c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000852c0(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar3 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == iVar3) {
    uVar2 = ~(1 << (param_2 & 0xff));
    uVar4 = ~(0 << (param_2 & 0xff) | 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff));
    if (uVar2 != 0xffffffff) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xd9628);
        bVar1 = (bool)hasExclusiveAccess(0xd9628);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_000d9628 = DAT_000d9628 & uVar2;
    }
    if (uVar4 != 0xffffffff) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xd962c);
        bVar1 = (bool)hasExclusiveAccess(0xd962c);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_000d962c = DAT_000d962c & uVar4;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
  }
  uVar5 = *(uint *)(param_1 + 4);
  *(int *)(iVar6 + 8) = iVar3;
  uVar2 = uVar5 & 0xfffffffe;
  *(int *)(iVar3 + 0xc) = iVar6;
  uVar4 = *(uint *)(param_1 + uVar2);
  *(uint *)(param_1 + 4) = uVar5 | 1;
  *(uint *)(param_1 + uVar2) = uVar4 | 1;
  return;
}
