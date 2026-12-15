// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。
// 名称：FUN_0008316c
// 地址：0x8316c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008316c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;

  iVar7 = *(int *)(param_1 + 0x164);
  uVar8 = *(uint *)(param_1 + 0x80);
  puVar2 = *(ushort **)(param_1 + 0x154);
  puVar5 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar7 == 1) {
    puVar3 = puVar2;
    puVar6 = puVar5;
    if ((int)puVar5 << 0x1e < 0) {
      puVar6 = (uint *)((int)puVar5 + 2);
      uVar1 = (ushort)*puVar5;
      puVar2[3] = 0xff;
      uVar8 = uVar8 - 1;
      puVar2[2] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar2[1] = uVar1 & 0xf0 | (ushort)((uVar1 & 0xff) >> 4);
      puVar3 = puVar2 + 4;
      *puVar2 = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
    }
    iVar7 = (int)uVar8 >> 1;
    puVar5 = puVar6;
    if (iVar7 != 0) {
      puVar5 = puVar6 + iVar7;
      puVar2 = puVar3;
      do {
        puVar9 = puVar6 + 1;
        uVar4 = *puVar6;
        puVar2[3] = 0xff;
        puVar2[2] = (ushort)(((uVar4 & 0xffffff) >> 8) << 4) & 0xff |
                    (ushort)((uVar4 & 0xffffff) >> 8) & 0xf;
        *puVar2 = (ushort)((uVar4 & 0xffff) << 4) & 0xff | (ushort)uVar4 & 0xf;
        uVar1 = (ushort)(uVar4 >> 0x10);
        puVar2[7] = 0xff;
        puVar2[6] = (ushort)((uVar4 >> 0x18) << 4) & 0xff | (byte)(uVar4 >> 0x18) & 0xf;
        puVar2[5] = uVar1 >> 4 & 0xf | (ushort)((uVar4 >> 0x14) << 4) & 0xff;
        puVar2[4] = (ushort)((uVar4 >> 0x10) << 4) & 0xff | uVar1 & 0xf;
        puVar2[1] = (ushort)((uVar4 & 0xff) >> 4) | (ushort)uVar4 & 0xf0;
        puVar6 = puVar9;
        puVar2 = puVar2 + 8;
      } while (puVar5 != puVar9);
      puVar3 = puVar3 + iVar7 * 8;
    }
    if ((uVar8 & 1) != 0) {
      uVar1 = (ushort)*puVar5;
      puVar3[3] = 0xff;
      *puVar3 = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
      puVar3[2] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar3[1] = uVar1 & 0xf0 | (ushort)((uVar1 & 0xff) >> 4);
      return;
    }
  }
  else if (uVar8 != 0) {
    do {
      uVar1 = (ushort)*puVar5;
      uVar8 = uVar8 - 1;
      puVar2[3] = 0xff;
      puVar5 = (uint *)((int)puVar5 + iVar7 * 2);
      *puVar2 = (uVar1 & 0xf) << 4 | uVar1 & 0xf;
      puVar2[1] = (ushort)((uVar1 & 0xff) >> 4) | uVar1 & 0xf0;
      puVar2[2] = (ushort)(((int)(uint)uVar1 >> 8) << 4) & 0xff | uVar1 >> 8 & 0xf;
      puVar2 = puVar2 + 4;
    } while (uVar8 != 0);
  }
  return;
}
