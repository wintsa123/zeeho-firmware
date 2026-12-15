// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000896be、LAB_000896b2，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008960c
// 地址：0x8960c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008960c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;

  uVar7 = *(uint *)(param_1 + 0xf0);
  uVar11 = *(uint *)(param_1 + 0x80);
  pbVar10 = *(byte **)(param_1 + 0xe4);
  uVar12 = uVar7 & 0x7c1f;
  uVar8 = uVar7 & 0x3e0;
  puVar9 = *(ushort **)(param_1 + 0xd8);
  do {
    if (uVar11 == 0) {
      return;
    }
    uVar4 = uVar11 & 7;
    uVar3 = (ushort)uVar7;
    switch(uVar4) {
    case 1:
      iVar16 = 2;
      iVar15 = 1;
      goto LAB_000896be;
    case 2:
      iVar16 = 4;
      iVar15 = 2;
      goto LAB_000896b2;
    case 3:
      iVar16 = 6;
      iVar15 = 3;
      goto LAB_000896a6;
    case 4:
      iVar16 = 8;
      iVar15 = 4;
      goto LAB_00089698;
    case 5:
      iVar16 = 10;
      iVar15 = 5;
      goto LAB_0008968a;
    case 6:
      iVar16 = 0xc;
      iVar15 = 6;
      goto LAB_0008967c;
    case 7:
      iVar16 = 0xe;
      iVar15 = 7;
      break;
    default:
      bVar1 = pbVar10[7];
      if (bVar1 == 0) {
        iVar15 = 8;
        iVar16 = 0x10;
        uVar4 = 8;
      }
      else if (bVar1 == 0xff) {
        iVar15 = 8;
        uVar4 = 8;
        iVar16 = 0x10;
        puVar9[7] = uVar3;
      }
      else {
        uVar2 = puVar9[7];
        iVar15 = 8;
        uVar14 = uVar2 & 0x3e0;
        uVar13 = uVar2 & 0x7c1f;
        iVar5 = uVar8 - uVar14;
        iVar6 = uVar12 - uVar13;
        uVar4 = 8;
        iVar16 = 0x10;
        puVar9[7] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0x7c00) >> 5);
      }
    }
    bVar1 = pbVar10[6];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[6] = uVar3;
      }
      else {
        uVar2 = puVar9[6];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[6] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_0008967c:
    bVar1 = pbVar10[5];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[5] = uVar3;
      }
      else {
        uVar2 = puVar9[5];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[5] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_0008968a:
    bVar1 = pbVar10[4];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[4] = uVar3;
      }
      else {
        uVar2 = puVar9[4];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[4] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_00089698:
    bVar1 = pbVar10[3];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[3] = uVar3;
      }
      else {
        uVar2 = puVar9[3];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[3] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_000896a6:
    bVar1 = pbVar10[2];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[2] = uVar3;
      }
      else {
        uVar2 = puVar9[2];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[2] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_000896b2:
    bVar1 = pbVar10[1];
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        puVar9[1] = uVar3;
      }
      else {
        uVar2 = puVar9[1];
        uVar13 = uVar2 & 0x3e0;
        uVar14 = uVar2 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        puVar9[1] = (uVar2 | (ushort)bVar1 << 8) & 0x8000 |
                    (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                             (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
LAB_000896be:
    bVar1 = *pbVar10;
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        *puVar9 = uVar3;
      }
      else {
        uVar3 = *puVar9;
        uVar13 = uVar3 & 0x3e0;
        uVar14 = uVar3 & 0x7c1f;
        iVar6 = uVar8 - uVar13;
        iVar5 = uVar12 - uVar14;
        *puVar9 = (uVar3 | (ushort)bVar1 << 8) & 0x8000 |
                  (ushort)(((uint)(bVar1 >> 3) * iVar5 + iVar5 + uVar14 * 0x20 & 0xf83e0 |
                           (uint)(bVar1 >> 3) * iVar6 + iVar6 + uVar13 * 0x20 & 0x7c00) >> 5);
      }
    }
    uVar11 = uVar11 - uVar4;
    puVar9 = (ushort *)((int)puVar9 + iVar16);
    pbVar10 = pbVar10 + iVar15;
  } while( true );
}
