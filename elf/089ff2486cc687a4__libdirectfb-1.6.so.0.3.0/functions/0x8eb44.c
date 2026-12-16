// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf800、0x7e0。
// 名称：FUN_0008eb44
// 地址：0x8eb44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008eb44(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;

  puVar3 = *(uint **)(param_1 + 0xd8);
  iVar6 = *(int *)(param_1 + 0x80);
  puVar7 = *(uint **)(param_1 + 0xe4);
  puVar4 = puVar3;
  puVar8 = puVar7;
  if ((int)puVar3 << 0x1e < 0) {
    puVar8 = puVar7 + 1;
    uVar1 = *puVar7;
    iVar6 = iVar6 + -1;
    puVar4 = (uint *)((int)puVar3 + 2);
    *(ushort *)puVar3 =
         (ushort)(uVar1 >> 8) & 0xf800 | (ushort)(uVar1 >> 5) & 0x7e0 |
         (ushort)((uVar1 & 0xff) >> 3);
  }
  if (1 < iVar6) {
    uVar1 = iVar6 - 2U >> 1;
    iVar9 = uVar1 + 1;
    puVar7 = puVar4;
    puVar3 = puVar8;
    do {
      uVar10 = *puVar3;
      uVar2 = puVar3[1];
      puVar5 = puVar7 + 1;
      *puVar7 = uVar10 >> 8 & 0xf800 | uVar10 >> 5 & 0x7e0 | (uVar10 & 0xff) >> 3 |
                (uVar2 >> 8 & 0xf800 | uVar2 >> 5 & 0x7e0 | (uVar2 & 0xff) >> 3) << 0x10;
      puVar7 = puVar5;
      puVar3 = puVar3 + 2;
    } while (puVar5 != puVar4 + iVar9);
    iVar6 = (iVar6 - 2U) + uVar1 * -2;
    puVar8 = puVar8 + iVar9 * 2;
    puVar4 = puVar4 + iVar9;
  }
  if (iVar6 == 1) {
    uVar1 = *puVar8;
    *(ushort *)puVar4 =
         (ushort)(uVar1 >> 8) & 0xf800 | (ushort)(uVar1 >> 5) & 0x7e0 |
         (ushort)((uVar1 & 0xff) >> 3);
  }
  return;
}
