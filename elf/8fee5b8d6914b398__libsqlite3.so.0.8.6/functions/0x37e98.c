// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d698、FUN_000355e4、FUN_00024188、FUN_0001cfe0、FUN_00037b30，使用字符串 "out of memory"，并访问全局量 LAB_00037f4e，根据条件分支处理。
// 名称：FUN_00037e98
// 地址：0x37e98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00037e98(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                uint param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  int local_74;
  uint local_68;
  int local_5c;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  uint local_3c;
  uint local_34 [2];

  puVar16 = (uint *)param_1[3];
  iVar13 = param_1[1];
  piVar23 = (int *)param_1[2];
  puVar6 = *(undefined4 **)*param_1;
  iVar17 = ((undefined4 *)*param_1)[1] + (short)(ushort)(byte)puVar16[4] * 0x48 + 8;
  iVar7 = *(int *)(iVar13 + 0x14);
  if (*(int *)(iVar13 + 0xc) < 1) {
    iVar7 = 0x48;
    local_74 = 0;
  }
  else {
    iVar2 = 0;
    local_74 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar7 + 0x14) == *(int *)(iVar17 + 0x2c)) &&
          ((*(uint *)(iVar7 + 0x24) & param_6) == 0 && (*(uint *)(iVar7 + 0x20) & param_5) == 0)) &&
         ((*(ushort *)(iVar7 + 0xc) & 0xf67f) != 0)) {
        local_74 = local_74 + 1;
      }
      iVar7 = iVar7 + 0x30;
    } while (iVar2 != *(int *)(iVar13 + 0xc));
    iVar7 = local_74 * 0x14 + 0x48;
  }
  if (piVar23 == (int *)0x0) {
    iVar2 = 0;
    iVar8 = 0;
  }
  else {
    iVar2 = *piVar23;
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        iVar8 = 0;
        iVar2 = 0;
        goto LAB_00037f4e;
      }
    }
    else {
      puVar10 = (undefined4 *)piVar23[1];
      iVar8 = 0;
      do {
        pcVar3 = (char *)*puVar10;
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 5;
        if ((*pcVar3 != -0x68) || (*(int *)(pcVar3 + 0x1c) != *(int *)(iVar17 + 0x2c))) {
          iVar2 = 0;
          iVar8 = 0;
          goto LAB_00037f4e;
        }
      } while (iVar2 != iVar8);
    }
    iVar8 = iVar2 * 8;
    iVar7 = iVar7 + iVar8;
  }
LAB_00037f4e:
  piVar4 = (int *)FUN_0001d698(*puVar6,puVar6,iVar7,0);
  if (piVar4 == (int *)0x0) {
    FUN_000355e4(puVar6,"out of memory");
    return 7;
  }
  piVar21 = piVar4 + 0x12;
  piVar24 = piVar21 + local_74 * 3;
  *piVar4 = local_74;
  piVar4[2] = iVar2;
  iVar7 = *(int *)(iVar13 + 0xc);
  piVar4[1] = (int)piVar21;
  piVar4[4] = (int)piVar24 + iVar8;
  piVar11 = *(int **)(iVar13 + 0x14);
  piVar4[3] = (int)piVar24;
  if (iVar7 < 1) {
    local_68 = 0;
  }
  else {
    iVar8 = 0;
    uVar9 = 0;
    local_68 = 0;
    do {
      if (((piVar11[5] == *(int *)(iVar17 + 0x2c)) &&
          ((param_6 & piVar11[9]) == 0 && (param_5 & piVar11[8]) == 0)) &&
         ((*(ushort *)(piVar11 + 3) & 0xf67f) != 0)) {
        bVar1 = (byte)*(ushort *)(piVar11 + 3);
        piVar21[iVar8 * 3] = piVar11[7];
        piVar21[iVar8 * 3 + 2] = uVar9;
        if (bVar1 == 1) {
          *(undefined1 *)(piVar21 + iVar8 * 3 + 1) = 2;
        }
        else {
          if (bVar1 == 0x40) {
            bVar1 = *(byte *)((int)piVar11 + 0xf);
          }
          *(byte *)(piVar21 + iVar8 * 3 + 1) = bVar1;
          if ((bVar1 & 0x3c) != 0) {
            pcVar3 = *(char **)(*piVar11 + 0x10);
            cVar5 = *pcVar3;
            if (cVar5 == -99) {
              cVar5 = pcVar3[0x26];
            }
            if (cVar5 == -0x62) {
              iVar7 = **(int **)(pcVar3 + 0x14);
            }
            else {
              if (cVar5 != 'w') goto LAB_00038004;
              iVar7 = *(int *)**(undefined4 **)(pcVar3 + 0x14);
            }
            if (1 < iVar7) {
              if ((int)uVar9 < 0x10) {
                local_68 = 1 << (uVar9 & 0xff) & 0xffffU | local_68;
              }
              if (bVar1 == 0x10) {
                *(undefined1 *)(piVar21 + iVar8 * 3 + 1) = 8;
              }
              else if (bVar1 == 4) {
                *(undefined1 *)(piVar21 + iVar8 * 3 + 1) = 0x20;
              }
            }
          }
        }
LAB_00038004:
        iVar8 = iVar8 + 1;
        iVar7 = *(int *)(iVar13 + 0xc);
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 0xc;
    } while ((int)uVar9 < iVar7);
  }
  if (iVar2 != 0) {
    piVar23 = (int *)piVar23[1];
    piVar11 = piVar24;
    do {
      piVar21 = piVar11 + 2;
      *piVar11 = (int)*(short *)(*piVar23 + 0x20);
      *(char *)(piVar11 + 1) = (char)piVar23[3];
      piVar23 = piVar23 + 5;
      piVar11 = piVar21;
    } while (piVar24 + iVar2 * 2 != piVar21);
  }
  *(undefined2 *)((int)puVar16 + 0x12) = 0;
  *(undefined2 *)(puVar16 + 10) = 0;
  *(undefined1 *)(puVar16 + 7) = 0;
  puVar16[9] = 0x400;
  if (((int)(uint)(ushort)puVar16[0xb] < local_74) &&
     (iVar7 = FUN_00024188(*puVar6,puVar16,local_74), iVar7 != 0)) {
    FUN_0001cfe0(*puVar6,piVar4);
    return 7;
  }
  local_5c = FUN_00037b30(param_1,0,param_3,param_4,0xff,0,piVar4,local_68,local_34);
  if (local_5c != 0) goto LAB_000381e2;
  uVar9 = *puVar16;
  uVar12 = puVar16[1];
  if ((uVar9 & ~param_3) == 0 && (uVar12 & ~param_4) == 0) goto LAB_000381e2;
  local_40 = local_34[0];
  if (local_34[0] == 0) {
    local_50 = 0;
    uStack_4c = 0;
LAB_000380ce:
    local_3c = local_40;
    uVar14 = 0;
    uVar18 = 0;
    do {
      do {
        if (local_74 == 0) {
LAB_000382c6:
          if ((local_40 != 0) ||
             (local_5c = FUN_00037b30(param_1,0,param_3,param_4,param_3,param_4,0,piVar4,local_68,
                                      local_34), local_34[0] != 0)) goto LAB_000381b6;
          goto LAB_000381e2;
        }
        uVar15 = 0xffffffff;
        uVar19 = 0xffffffff;
        iVar7 = piVar4[1];
        iVar17 = local_74 * 0xc + iVar7;
        do {
          piVar23 = (int *)(iVar7 + 8);
          iVar7 = iVar7 + 0xc;
          iVar2 = *piVar23 * 0x30 + *(int *)(iVar13 + 0x14);
          uVar22 = *(uint *)(iVar2 + 0x24) & ~param_4;
          uVar20 = *(uint *)(iVar2 + 0x20) & ~param_3;
          bVar25 = uVar22 <= uVar18;
          if (uVar18 == uVar22) {
            bVar25 = uVar20 <= uVar14;
          }
          bVar26 = uVar19 <= uVar22;
          if (uVar22 == uVar19) {
            bVar26 = uVar15 <= uVar20;
          }
          if (!bVar26 && !bVar25) {
            uVar15 = uVar20;
            uVar19 = uVar22;
          }
        } while (iVar17 != iVar7);
        if (uVar19 == 0xffffffff && uVar15 == 0xffffffff) goto LAB_000382c6;
        uVar14 = uVar15;
        uVar18 = uVar19;
      } while (uStack_4c == uVar19 && local_50 == uVar15 ||
               uVar19 == (uVar12 & ~param_4) && uVar15 == (uVar9 & ~param_3));
      iVar7 = FUN_00037b30(param_1,0,param_3,param_4,param_3 | uVar15,param_4 | uVar19,0,piVar4,
                           local_68,local_34);
      if (puVar16[1] == param_4 && *puVar16 == param_3) {
        if (local_34[0] == 0) {
          local_40 = 1;
          local_3c = 1;
        }
        else {
          local_40 = 1;
        }
      }
    } while (iVar7 == 0);
  }
  else {
    iVar7 = FUN_00037b30(param_1,1,param_3,param_4,0xff,1,piVar4,local_68,local_34);
    local_50 = ~param_3 & *puVar16;
    uStack_4c = ~param_4 & puVar16[1];
    local_40 = (uint)(local_50 == 0 && uStack_4c == 0);
    local_3c = local_40;
    if (iVar7 == 0) goto LAB_000380ce;
  }
  local_5c = iVar7;
LAB_000381b6:
  if (local_5c == 0 && local_3c == 0) {
    local_5c = FUN_00037b30(param_1,1,param_3,param_4,param_3,param_4,1,piVar4,local_68,local_34);
  }
LAB_000381e2:
  if (piVar4[7] != 0) {
    sqlite3_free(piVar4[6]);
  }
  FUN_0001cfe0(*puVar6,piVar4);
  return local_5c;
}
