// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a6dd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000813d0
// 地址：0x813d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000813d0(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;

  iVar9 = *(int *)(param_1 + 0x164);
  uVar10 = *(uint *)(param_1 + 0x80);
  puVar4 = *(ushort **)(param_1 + 0x154);
  puVar7 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar9 == 1) {
    puVar5 = puVar4;
    puVar8 = puVar7;
    if ((int)puVar7 << 0x1e < 0) {
      puVar8 = (uint *)((int)puVar7 + 2);
      uVar3 = (ushort)*puVar7;
      uVar10 = uVar10 - 1;
      bVar1 = (&DAT_000a6dd4)[uVar3 >> 0xe];
      puVar4[2] = uVar3 >> 6 & 0xf8 | (ushort)((uVar3 & 0x3fff) >> 0xb);
      puVar4[3] = (ushort)bVar1;
      puVar4[1] = uVar3 >> 1 & 0xf8 | (ushort)((uVar3 & 0x1ff) >> 6);
      puVar5 = puVar4 + 4;
      *puVar4 = uVar3 & 0xf | (uVar3 & 0xf) << 4;
    }
    iVar9 = (int)uVar10 >> 1;
    puVar7 = puVar8;
    if (iVar9 != 0) {
      puVar7 = puVar8 + iVar9;
      puVar4 = puVar5;
      do {
        puVar11 = puVar8 + 1;
        uVar6 = *puVar8;
        bVar1 = (&DAT_000a6dd4)[(uVar6 & 0xffff) >> 0xe];
        uVar3 = (ushort)(uVar6 >> 0x10);
        *puVar4 = (ushort)((uVar6 & 0xffff) << 4) & 0xff | (ushort)uVar6 & 0xf;
        bVar2 = (&DAT_000a6dd4)[uVar6 >> 0x1e];
        puVar4[2] = (ushort)(uVar6 >> 6) & 0xf8 | (ushort)((uVar6 & 0x3fff) >> 0xb);
        puVar4[4] = (ushort)((uVar6 >> 0x10) << 4) & 0xff | uVar3 & 0xf;
        puVar4[1] = (ushort)(uVar6 >> 1) & 0xf8 | (ushort)((uVar6 & 0x1ff) >> 6);
        puVar4[6] = uVar3 >> 6 & 0xf8 | (uVar3 & 0x3fff) >> 0xb;
        puVar4[5] = (uVar3 & 0x1ff) >> 6 | uVar3 >> 1 & 0xf8;
        puVar4[3] = (ushort)bVar1;
        puVar4[7] = (ushort)bVar2;
        puVar8 = puVar11;
        puVar4 = puVar4 + 8;
      } while (puVar7 != puVar11);
      puVar5 = puVar5 + iVar9 * 8;
    }
    if ((uVar10 & 1) != 0) {
      uVar3 = (ushort)*puVar7;
      bVar1 = (&DAT_000a6dd4)[uVar3 >> 0xe];
      *puVar5 = (uVar3 & 0xf) << 4 | uVar3 & 0xf;
      puVar5[2] = uVar3 >> 6 & 0xf8 | (ushort)((uVar3 & 0x3fff) >> 0xb);
      puVar5[1] = (ushort)((uVar3 & 0x1ff) >> 6) | uVar3 >> 1 & 0xf8;
      puVar5[3] = (ushort)bVar1;
      return;
    }
  }
  else if (uVar10 != 0) {
    do {
      uVar3 = (ushort)*puVar7;
      uVar10 = uVar10 - 1;
      puVar7 = (uint *)((int)puVar7 + iVar9 * 2);
      bVar1 = (&DAT_000a6dd4)[uVar3 >> 0xe];
      *puVar4 = (uVar3 & 0xf) << 4 | uVar3 & 0xf;
      puVar4[2] = uVar3 >> 6 & 0xf8 | (ushort)((uVar3 & 0x3fff) >> 0xb);
      puVar4[3] = (ushort)bVar1;
      puVar4[1] = (ushort)((uVar3 & 0x1ff) >> 6) | uVar3 >> 1 & 0xf8;
      puVar4 = puVar4 + 4;
    } while (uVar10 != 0);
  }
  return;
}
