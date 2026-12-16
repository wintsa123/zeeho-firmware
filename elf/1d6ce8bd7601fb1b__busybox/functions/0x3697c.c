// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003697c
// 地址：0x3697c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003697c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar4;
  short *psVar3;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort auStack_38 [18];

  puVar8 = auStack_38;
  uVar6 = 0;
  psVar3 = (short *)(DAT_000d9a80 + 0x1454);
  do {
    puVar8 = puVar8 + 1;
    psVar4 = psVar3 + 1;
    uVar6 = (*psVar3 + uVar6) * 2;
    *puVar8 = uVar6;
    psVar3 = psVar4;
  } while (psVar4 != (short *)(DAT_000d9a80 + 0x1472));
  for (iVar1 = 0; iVar1 <= param_2; iVar1 = iVar1 + 1) {
    uVar7 = (uint)*(ushort *)(param_1 + 2 + iVar1 * 4);
    if (uVar7 != 0) {
      uVar2 = (uint)auStack_38[uVar7];
      auStack_38[uVar7] = auStack_38[uVar7] + 1;
      uVar5 = 0;
      while( true ) {
        uVar7 = uVar7 - 1;
        uVar5 = uVar5 | uVar2 & 1;
        if (uVar7 == 0) break;
        uVar2 = uVar2 >> 1;
        uVar5 = uVar5 << 1;
      }
      *(short *)(param_1 + iVar1 * 4) = (short)uVar5;
    }
  }
  return;
}
