// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0001bc7a、DAT_0001bc3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015b7c
// 地址：0x15b7c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4
FUN_00015b7c(int param_1,ushort *param_2,int param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort *puVar1;
  char cVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  ushort *local_90;
  ushort *local_8c;
  int local_88;
  ushort *local_80;
  uint local_78;
  ushort auStack_68 [16];
  ushort auStack_48 [18];

  iVar10 = 0;
  puVar3 = auStack_68;
  do {
    iVar10 = iVar10 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (iVar10 != 0x10);
  for (puVar3 = param_2; puVar3 != param_2 + param_3; puVar3 = puVar3 + 1) {
    auStack_68[*puVar3] = auStack_68[*puVar3] + 1;
  }
  uVar4 = 0xf;
  while (auStack_68[uVar4] == 0) {
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) {
      puVar11 = (undefined2 *)*param_4;
      *puVar11 = 0x140;
      puVar11[1] = 0;
      *param_4 = (int)(puVar11 + 4);
      puVar11[2] = 0x140;
      puVar11[3] = 0;
      *param_5 = 1;
      return 0;
    }
  }
  for (uVar12 = 1; (uVar12 != uVar4 && (auStack_68[uVar12] == 0)); uVar12 = uVar12 + 1) {
  }
  iVar10 = 1;
  iVar14 = 1;
  do {
    iVar10 = iVar10 * 2 - (uint)auStack_68[iVar14];
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 0x10);
  if ((iVar10 != 0) && ((param_1 == 0 || (uVar4 != 1)))) {
    return 0xffffffff;
  }
  puVar3 = auStack_48 + 1;
  auStack_48[1] = 0;
  iVar10 = 1;
  uVar13 = *param_5;
  do {
    puVar1 = auStack_68 + iVar10;
    iVar10 = iVar10 + 1;
    uVar18 = *puVar3;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar18 + *puVar1;
  } while (iVar10 != 0xf);
  for (iVar10 = 0; iVar10 != param_3; iVar10 = iVar10 + 1) {
    uVar8 = (uint)param_2[iVar10];
    if (uVar8 != 0) {
      uVar18 = auStack_48[uVar8];
      auStack_48[uVar8] = uVar18 + 1;
      param_6[uVar18] = (ushort)iVar10;
    }
  }
  if (param_1 == 0) {
    local_90 = param_6;
    local_8c = param_6;
    local_88 = 0x13;
  }
  else if (param_1 == 1) {
    local_88 = 0x100;
    local_90 = (ushort *)&DAT_0001bc7a;
    local_8c = (ushort *)&DAT_0001bc3c;
  }
  else {
    local_88 = -1;
    local_90 = (ushort *)&DAT_0001befa;
    local_8c = (ushort *)&DAT_0001beba;
  }
  if (uVar4 <= uVar13) {
    uVar13 = uVar4;
  }
  if (uVar13 < uVar12) {
    uVar13 = uVar12;
  }
  uVar15 = 1 << (uVar13 & 0xff);
  uVar8 = uVar15 - 1;
  if (param_1 == 1) {
    bVar22 = 0x353 < uVar15;
    bVar21 = uVar15 == 0x354;
  }
  else {
    if (param_1 != 2) goto LAB_00015cde;
    bVar22 = 0x24f < uVar15;
    bVar21 = uVar15 == 0x250;
  }
  if (bVar22 && !bVar21) {
    return 1;
  }
LAB_00015cde:
  uVar16 = 0;
  local_80 = param_6;
  iVar14 = *param_4;
  local_78 = 0xffffffff;
  uVar9 = uVar13;
  iVar10 = iVar14;
  uVar20 = 0;
  do {
    cVar2 = (char)uVar12 - (char)uVar16;
    uVar18 = *local_80;
    uVar19 = (uint)uVar18;
    if ((int)uVar19 < local_88) {
      uVar5 = 0;
    }
    else if (local_88 < (int)uVar19) {
      uVar5 = (undefined1)local_8c[uVar19];
      uVar18 = local_90[uVar19];
    }
    else {
      uVar18 = 0;
      uVar5 = 0x60;
    }
    iVar17 = 1 << (uVar9 & 0xff);
    iVar6 = 1 << (uVar12 - uVar16 & 0xff);
    puVar7 = (undefined1 *)(iVar10 + (((uVar20 >> (uVar16 & 0xff)) + iVar17) - iVar6) * 4);
    do {
      *(ushort *)(puVar7 + 2) = uVar18;
      *puVar7 = uVar5;
      puVar7[1] = cVar2;
      puVar7 = puVar7 + (-4 << (uVar12 - uVar16 & 0xff));
      iVar17 = iVar17 - iVar6;
    } while (iVar17 != 0);
    for (uVar19 = 1 << (uVar12 - 1 & 0xff); (uVar20 & uVar19) != 0; uVar19 = uVar19 >> 1) {
    }
    if (uVar19 != 0) {
      uVar19 = uVar19 + (uVar19 - 1 & uVar20);
    }
    uVar18 = auStack_68[uVar12];
    auStack_68[uVar12] = uVar18 - 1;
    if ((ushort)(uVar18 - 1) == 0) {
      if (uVar12 == uVar4) {
        if (uVar19 != 0) {
          *(undefined1 *)(iVar10 + uVar19 * 4) = 0x40;
          iVar10 = iVar10 + uVar19 * 4;
          *(undefined2 *)(iVar10 + 2) = 0;
          *(char *)(iVar10 + 1) = cVar2;
        }
        *param_4 = iVar14 + uVar15 * 4;
        *param_5 = uVar13;
        return 0;
      }
      uVar12 = (uint)param_2[local_80[1]];
    }
    if (uVar13 < uVar12) {
      uVar20 = uVar19 & uVar8;
      if (uVar20 != local_78) {
        if (uVar16 == 0) {
          uVar16 = uVar13;
        }
        iVar10 = iVar10 + (4 << (uVar9 & 0xff));
        uVar9 = uVar12 - uVar16;
        for (iVar6 = 1 << (uVar9 & 0xff);
            (uVar9 + uVar16 < uVar4 &&
            (iVar17 = uVar16 + uVar9, 0 < (int)(iVar6 - (uint)auStack_68[iVar17])));
            iVar6 = (iVar6 - (uint)auStack_68[iVar17]) * 2) {
          uVar9 = uVar9 + 1;
        }
        uVar15 = uVar15 + (1 << (uVar9 & 0xff));
        if (param_1 == 1) {
          bVar22 = 0x353 < uVar15;
          bVar21 = uVar15 == 0x354;
LAB_00015df4:
          if (bVar22 && !bVar21) {
            return 1;
          }
        }
        else if (param_1 == 2) {
          bVar22 = 0x24f < uVar15;
          bVar21 = uVar15 == 0x250;
          goto LAB_00015df4;
        }
        iVar6 = iVar14 + uVar20 * 4;
        *(char *)(iVar14 + uVar20 * 4) = (char)uVar9;
        *(char *)(iVar6 + 1) = (char)uVar13;
        *(short *)(iVar6 + 2) = (short)(iVar10 - iVar14 >> 2);
        local_78 = uVar20;
      }
    }
    uVar20 = uVar19;
    local_80 = local_80 + 1;
  } while( true );
}
