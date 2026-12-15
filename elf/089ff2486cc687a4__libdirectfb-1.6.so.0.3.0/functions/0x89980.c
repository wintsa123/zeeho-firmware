// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00089a2e、LAB_00089a22，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00089980
// 地址：0x89980
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00089980(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;

  uVar11 = *(uint *)(param_1 + 0xf0);
  uVar6 = *(uint *)(param_1 + 0x80);
  uVar7 = uVar11 & 0xf83e;
  pbVar10 = *(byte **)(param_1 + 0xe4);
  uVar8 = uVar11 & 0x7c0;
  puVar9 = *(ushort **)(param_1 + 0xd8);
  do {
    if (uVar6 == 0) {
      return;
    }
    uVar4 = uVar6 & 7;
    uVar2 = (ushort)uVar11;
    switch(uVar4) {
    case 1:
      iVar14 = 2;
      iVar16 = 1;
      goto LAB_00089a2e;
    case 2:
      iVar14 = 4;
      iVar16 = 2;
      goto LAB_00089a22;
    case 3:
      iVar14 = 6;
      iVar16 = 3;
      goto LAB_00089a16;
    case 4:
      iVar14 = 8;
      iVar16 = 4;
      goto LAB_00089a08;
    case 5:
      iVar14 = 10;
      iVar16 = 5;
      goto LAB_000899fa;
    case 6:
      iVar14 = 0xc;
      iVar16 = 6;
      goto LAB_000899ec;
    case 7:
      iVar14 = 0xe;
      iVar16 = 7;
      break;
    default:
      bVar1 = pbVar10[7];
      if (bVar1 == 0) {
        iVar16 = 8;
        iVar14 = 0x10;
        uVar4 = 8;
      }
      else if (bVar1 == 0xff) {
        iVar16 = 8;
        iVar14 = 0x10;
        puVar9[7] = uVar2;
        uVar4 = 8;
      }
      else {
        uVar3 = puVar9[7];
        iVar16 = 8;
        uVar15 = uVar3 & 0x7c0;
        uVar13 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar15;
        iVar5 = uVar7 - uVar13;
        uVar4 = 8;
        iVar14 = 0x10;
        puVar9[7] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar15 * 0x10 & 0x7c00 |
                             (uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar13 * 0x10 & 0xf83e0) >> 4);
      }
    }
    bVar1 = pbVar10[6];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[6] = uVar2;
      }
      else {
        uVar3 = puVar9[6];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[6] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_000899ec:
    bVar1 = pbVar10[5];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[5] = uVar2;
      }
      else {
        uVar3 = puVar9[5];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[5] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_000899fa:
    bVar1 = pbVar10[4];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[4] = uVar2;
      }
      else {
        uVar3 = puVar9[4];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[4] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_00089a08:
    bVar1 = pbVar10[3];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[3] = uVar2;
      }
      else {
        uVar3 = puVar9[3];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[3] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_00089a16:
    bVar1 = pbVar10[2];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[2] = uVar2;
      }
      else {
        uVar3 = puVar9[2];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[2] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_00089a22:
    bVar1 = pbVar10[1];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[1] = uVar2;
      }
      else {
        uVar3 = puVar9[1];
        uVar13 = uVar3 & 0x7c0;
        uVar15 = uVar3 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        puVar9[1] = uVar3 & 1 | (ushort)(bVar1 >> 7) |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
LAB_00089a2e:
    bVar1 = *pbVar10;
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        *puVar9 = uVar2;
      }
      else {
        uVar2 = *puVar9;
        uVar13 = uVar2 & 0x7c0;
        uVar15 = uVar2 & 0xfffff83e;
        iVar12 = uVar8 - uVar13;
        iVar5 = uVar7 - uVar15;
        *puVar9 = uVar2 & 1 | (ushort)(bVar1 >> 7) |
                  (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar15 * 0x10 & 0xf83e0 |
                           (uint)(bVar1 >> 3) * iVar12 + iVar12 + uVar13 * 0x10 & 0x7c00) >> 4);
      }
    }
    uVar6 = uVar6 - uVar4;
    puVar9 = (ushort *)((int)puVar9 + iVar14);
    pbVar10 = pbVar10 + iVar16;
  } while( true );
}
