// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。
// 名称：FUN_00080b9c
// 地址：0x80b9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00080b9c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;

  iVar8 = *(int *)(param_1 + 0x164);
  iVar5 = *(int *)(param_1 + 0x80);
  puVar2 = *(ushort **)(param_1 + 0x154);
  puVar6 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar8 == 1) {
    puVar3 = puVar2;
    puVar7 = puVar6;
    if ((int)puVar6 << 0x1e < 0) {
      puVar7 = (uint *)((int)puVar6 + 2);
      uVar1 = (ushort)*puVar6;
      uVar4 = (uint)uVar1;
      iVar5 = iVar5 + -1;
      puVar2[3] = 0xff;
      puVar2[2] = (uVar1 & 0x1f) << 3 | (ushort)((uVar4 & 0x1f) >> 2);
      puVar2[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar4 & 0x3ff) >> 7);
      puVar3 = puVar2 + 4;
      *puVar2 = (ushort)((uVar4 & 0x7fff) >> 0xc) | uVar1 >> 7 & 0xf8;
    }
    iVar8 = iVar5 >> 1;
    puVar6 = puVar7;
    if (iVar8 != 0) {
      puVar6 = puVar7 + iVar8;
      puVar2 = puVar3;
      do {
        puVar9 = puVar7 + 1;
        uVar4 = *puVar7;
        puVar2[3] = 0xff;
        puVar2[2] = (ushort)(uVar4 << 3) & 0xff | (ushort)((uVar4 & 0x1f) >> 2);
        puVar2[1] = (ushort)(uVar4 >> 2) & 0xf8 | (ushort)((uVar4 & 0x3ff) >> 7);
        uVar1 = (ushort)(uVar4 >> 0x10);
        *puVar2 = (ushort)(uVar4 >> 7) & 0xf8 | (ushort)((uVar4 & 0x7fff) >> 0xc);
        puVar2[7] = 0xff;
        puVar2[6] = (ushort)(uVar4 >> 0xd) & 0xf8 | (uVar1 & 0x1f) >> 2;
        puVar2[5] = uVar1 >> 2 & 0xf8 | (uVar1 & 0x3ff) >> 7;
        puVar2[4] = (uVar1 & 0x7fff) >> 0xc | uVar1 >> 7 & 0xf8;
        puVar7 = puVar9;
        puVar2 = puVar2 + 8;
      } while (puVar6 != puVar9);
      puVar3 = puVar3 + iVar8 * 8;
    }
    if (iVar5 << 0x1f < 0) {
      uVar1 = (ushort)*puVar6;
      uVar4 = (uint)uVar1;
      puVar3[3] = 0xff;
      puVar3[2] = (uVar1 & 0x1f) << 3 | (ushort)((uVar4 & 0x1f) >> 2);
      puVar3[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar4 & 0x3ff) >> 7);
      *puVar3 = (ushort)((uVar4 & 0x7fff) >> 0xc) | uVar1 >> 7 & 0xf8;
      return;
    }
  }
  else if (iVar5 != 0) {
    do {
      uVar1 = (ushort)*puVar6;
      uVar4 = (uint)uVar1;
      iVar5 = iVar5 + -1;
      puVar2[3] = 0xff;
      puVar6 = (uint *)((int)puVar6 + iVar8 * 2);
      puVar2[2] = (uVar1 & 0x1f) << 3 | (ushort)((uVar4 & 0x1f) >> 2);
      puVar2[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar4 & 0x3ff) >> 7);
      *puVar2 = (ushort)((uVar4 & 0x7fff) >> 0xc) | uVar1 >> 7 & 0xf8;
      puVar2 = puVar2 + 4;
    } while (iVar5 != 0);
  }
  return;
}
