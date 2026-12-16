// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0003cdf8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000940a0
// 地址：0x940a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000940a0(int param_1)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  byte local_228 [256];
  char acStack_128 [260];

  iVar15 = *(int *)(param_1 + 0x1c);
  piVar21 = *(int **)(param_1 + 0x10);
  iVar16 = *(int *)(param_1 + 0x34);
  pbVar22 = *(byte **)(param_1 + 0x20);
  iVar17 = *(int *)(param_1 + 0x14);
  FUN_0008b6e8(piVar21,0,0x40004);
  uVar18 = (uint)*pbVar22 << 8;
  iVar13 = iVar16 + -1;
  for (iVar7 = iVar13; -1 < iVar7; iVar7 = iVar7 + -1) {
    *(undefined2 *)(iVar17 + iVar7 * 2) = 0;
    uVar18 = (int)uVar18 >> 8 | (uint)pbVar22[iVar7] << 8;
    piVar21[uVar18] = piVar21[uVar18] + 1;
  }
  pbVar19 = pbVar22 + -1;
  puVar6 = (undefined2 *)(iVar17 + iVar16 * 2);
  do {
    pbVar19 = pbVar19 + 1;
    pbVar19[iVar16] = *pbVar19;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (pbVar22 + 0x21 != pbVar19);
  iVar7 = *piVar21;
  piVar20 = piVar21;
  do {
    piVar20 = piVar20 + 1;
    iVar7 = iVar7 + *piVar20;
    *piVar20 = iVar7;
  } while (piVar21 + 0x10000 != piVar20);
  uVar18 = (uint)*pbVar22 << 8;
  for (; -1 < iVar13; iVar13 = iVar13 + -1) {
    uVar18 = (uint)pbVar22[iVar13] << 8 | uVar18 >> 8;
    iVar7 = piVar21[uVar18];
    piVar21[uVar18] = iVar7 + -1;
    *(int *)(iVar15 + (iVar7 + -1) * 4) = iVar13;
  }
  iVar7 = 0;
  pcVar8 = acStack_128;
  pbVar19 = local_228;
  do {
    *pbVar19 = (byte)iVar7;
    iVar7 = iVar7 + 1;
    *pcVar8 = '\0';
    pcVar8 = pcVar8 + 1;
    pbVar19 = pbVar19 + 1;
  } while (iVar7 != 0x100);
  iVar7 = 5;
  uVar18 = 0x16c;
  do {
    uVar18 = uVar18 / 3;
    uVar9 = uVar18;
    do {
      bVar2 = local_228[uVar9];
      iVar13 = bVar2 + 1;
      iVar25 = piVar21[iVar13 * 0x100];
      iVar13 = piVar21[iVar13 * 0x100 + -0x100];
      uVar14 = uVar9;
      do {
        bVar3 = local_228[uVar14 - uVar18];
        if ((uint)(piVar21[(uint)bVar3 * 0x100 + 0x100] - piVar21[(uint)bVar3 * 0x100]) <=
            (uint)(iVar25 - iVar13)) break;
        local_228[uVar14] = bVar3;
        uVar14 = uVar14 - uVar18;
      } while (uVar18 <= uVar14);
      local_228[uVar14] = bVar2;
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x100);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      iVar7 = 0;
      while( true ) {
        uVar9 = 0;
        uVar18 = (uint)local_228[iVar7];
        puVar10 = (uint *)(piVar21 + uVar18 * 0x100);
        do {
          if (uVar18 != uVar9) {
            if (((-1 < (int)(*puVar10 << 10)) &&
                ((int)*puVar10 < (int)((puVar10[1] & 0xffdfffff) - 1))) &&
               (FUN_0003cdf8(param_1), *(int *)(param_1 + 0x18) < 0)) {
              return;
            }
            *puVar10 = *puVar10 | 0x200000;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar9 != 0x100);
        puVar5 = (uint *)(piVar21 + uVar18);
        puVar10 = (uint *)(param_1 + 0xddac);
        puVar24 = puVar5;
        do {
          puVar11 = puVar10 + 1;
          *puVar10 = *puVar24 & 0xffdfffff;
          puVar1 = puVar24 + 1;
          puVar24 = puVar24 + 0x100;
          puVar10[0x100] = (*puVar1 & 0xffdfffff) - 1;
          puVar10 = puVar11;
        } while ((uint *)(param_1 + 0xe1ac) != puVar11);
        iVar13 = uVar18 * 4 + param_1;
        for (uVar9 = piVar21[uVar18 * 0x100] & 0xffdfffff; (int)uVar9 < *(int *)(iVar13 + 0xddac);
            uVar9 = uVar9 + 1) {
          iVar25 = *(int *)(iVar15 + uVar9 * 4) + -1;
          if (iVar25 < 0) {
            iVar25 = iVar25 + iVar16;
          }
          if (acStack_128[pbVar22[iVar25]] == '\0') {
            iVar26 = param_1 + (uint)pbVar22[iVar25] * 4;
            iVar23 = *(int *)(iVar26 + 0xddac);
            *(int *)(iVar26 + 0xddac) = iVar23 + 1;
            *(int *)(iVar15 + iVar23 * 4) = iVar25;
          }
        }
        uVar9 = piVar21[uVar18 * 0x100 + 0x100] & 0xffdfffff;
        while (uVar9 = uVar9 - 1, *(int *)(iVar13 + 0xe1ac) < (int)uVar9) {
          iVar25 = *(int *)(iVar15 + uVar9 * 4) + -1;
          if (iVar25 < 0) {
            iVar25 = iVar25 + iVar16;
          }
          if (acStack_128[pbVar22[iVar25]] == '\0') {
            iVar26 = param_1 + (uint)pbVar22[iVar25] * 4;
            iVar23 = *(int *)(iVar26 + 0xe1ac);
            *(int *)(iVar26 + 0xe1ac) = iVar23 + -1;
            *(int *)(iVar15 + iVar23 * 4) = iVar25;
          }
        }
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          *puVar5 = *puVar5 | 0x200000;
          puVar5 = puVar5 + 0x100;
        } while (iVar13 != 0x100);
        if (iVar7 == 0xff) break;
        acStack_128[uVar18] = '\x01';
        uVar9 = piVar21[uVar18 * 0x100];
        uVar14 = (piVar21[uVar18 * 0x100 + 0x100] & 0xffdfffffU) - (uVar9 & 0xffdfffff);
        for (uVar18 = 0; 0xfffe < uVar14 >> (uVar18 & 0xff); uVar18 = uVar18 + 1) {
        }
        while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
          uVar12 = *(uint *)(iVar15 + (uVar9 & 0xffdfffff) * 4 + uVar14 * 4);
          uVar4 = (undefined2)((int)uVar14 >> (uVar18 & 0xff));
          *(undefined2 *)(iVar17 + uVar12 * 2) = uVar4;
          if (uVar12 < 0x22) {
            *(undefined2 *)(iVar17 + (uVar12 + iVar16) * 2) = uVar4;
          }
        }
        iVar7 = iVar7 + 1;
      }
      return;
    }
  } while( true );
}
