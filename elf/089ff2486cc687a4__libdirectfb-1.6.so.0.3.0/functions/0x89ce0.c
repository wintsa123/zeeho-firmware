// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00089ee6、LAB_00089e9e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00089ce0
// 地址：0x89ce0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00089ce0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  uVar8 = *(uint *)(param_1 + 0x80);
  uVar12 = *(uint *)(param_1 + 0xf0);
  pbVar7 = *(byte **)(param_1 + 0xe4);
  uVar5 = uVar12 & 0xf81f;
  puVar6 = *(ushort **)(param_1 + 0xd8);
  if (uVar8 != 0) {
    uVar13 = uVar12 & 0x7e0;
    do {
      uVar9 = uVar8 & 7;
      uVar2 = (ushort)uVar12;
      switch(uVar9) {
      case 1:
        iVar15 = 2;
        iVar11 = 1;
        goto LAB_00089ee6;
      case 2:
        iVar15 = 4;
        iVar11 = 2;
        goto LAB_00089e9e;
      case 3:
        iVar15 = 6;
        iVar11 = 3;
        goto LAB_00089e56;
      case 4:
        iVar15 = 8;
        iVar11 = 4;
        goto LAB_00089e0e;
      case 5:
        iVar15 = 10;
        iVar11 = 5;
        goto LAB_00089dc6;
      case 6:
        iVar15 = 0xc;
        iVar11 = 6;
        goto LAB_00089d7e;
      case 7:
        iVar15 = 0xe;
        iVar11 = 7;
        break;
      default:
        bVar1 = pbVar7[7];
        if (bVar1 == 0) {
          iVar11 = 8;
          iVar15 = 0x10;
          uVar9 = 8;
        }
        else if (bVar1 == 0xff) {
          iVar11 = 8;
          iVar15 = 0x10;
          uVar9 = 8;
          puVar6[7] = uVar2;
        }
        else {
          iVar11 = 8;
          uVar14 = puVar6[7] & 0xfffff81f;
          uVar10 = puVar6[7] & 0x7e0;
          iVar4 = uVar5 - uVar14;
          iVar3 = uVar13 - uVar10;
          uVar9 = 8;
          iVar15 = 0x10;
          puVar6[7] = (ushort)(((uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x3e07c0 |
                               (uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x1f800) >> 6);
        }
      }
      bVar1 = pbVar7[6];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[6] = uVar2;
        }
        else {
          uVar10 = puVar6[6] & 0xfffff81f;
          uVar14 = puVar6[6] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[6] = (ushort)(((uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0 |
                               (uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800) >> 6);
        }
      }
LAB_00089d7e:
      bVar1 = pbVar7[5];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[5] = uVar2;
        }
        else {
          uVar10 = puVar6[5] & 0xfffff81f;
          uVar14 = puVar6[5] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[5] = (ushort)(((uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0 |
                               (uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800) >> 6);
        }
      }
LAB_00089dc6:
      bVar1 = pbVar7[4];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[4] = uVar2;
        }
        else {
          uVar10 = puVar6[4] & 0xfffff81f;
          uVar14 = puVar6[4] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[4] = (ushort)(((uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0 |
                               (uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800) >> 6);
        }
      }
LAB_00089e0e:
      bVar1 = pbVar7[3];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[3] = uVar2;
        }
        else {
          uVar10 = puVar6[3] & 0xfffff81f;
          uVar14 = puVar6[3] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[3] = (ushort)(((uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800 |
                               (uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0) >> 6);
        }
      }
LAB_00089e56:
      bVar1 = pbVar7[2];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[2] = uVar2;
        }
        else {
          uVar10 = puVar6[2] & 0xfffff81f;
          uVar14 = puVar6[2] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[2] = (ushort)(((uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800 |
                               (uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0) >> 6);
        }
      }
LAB_00089e9e:
      bVar1 = pbVar7[1];
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          puVar6[1] = uVar2;
        }
        else {
          uVar10 = puVar6[1] & 0xfffff81f;
          uVar14 = puVar6[1] & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          puVar6[1] = (ushort)(((uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0 |
                               (uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800) >> 6);
        }
      }
LAB_00089ee6:
      bVar1 = *pbVar7;
      if (bVar1 != 0) {
        if (bVar1 == 0xff) {
          *puVar6 = uVar2;
        }
        else {
          uVar10 = *puVar6 & 0xfffff81f;
          uVar14 = *puVar6 & 0x7e0;
          iVar3 = uVar5 - uVar10;
          iVar4 = uVar13 - uVar14;
          *puVar6 = (ushort)(((uint)(bVar1 >> 2) * iVar3 + iVar3 + uVar10 * 0x40 & 0x3e07c0 |
                             (uint)(bVar1 >> 2) * iVar4 + iVar4 + uVar14 * 0x40 & 0x1f800) >> 6);
        }
      }
      uVar8 = uVar8 - uVar9;
      puVar6 = (ushort *)((int)puVar6 + iVar15);
      pbVar7 = pbVar7 + iVar11;
    } while (uVar8 != 0);
  }
  return;
}
