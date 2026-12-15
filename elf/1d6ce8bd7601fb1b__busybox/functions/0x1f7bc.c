// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008b934、FUN_0008b908、FUN_00090798、FUN_000974c8，使用字符串 "NO OPT %c!"，并访问全局量 DAT_000a2c30，根据条件分支处理。
// 名称：FUN_0001f7bc
// 地址：0x1f7bc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001f7bc(int param_1,byte *param_2,char *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  char *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  undefined1 auStack_470 [8];
  uint auStack_468 [2];
  int *local_460;
  undefined4 local_45c;
  int local_458;
  uint *local_454;
  uint local_450;
  byte *local_44c;
  byte local_448 [4];
  uint local_444 [264];

  local_458 = param_1;
  FUN_0008b6e8(local_448,0,0x420);
  iVar2 = FUN_0008b934(param_2);
  if (*param_2 == 0x5e) {
    param_2 = param_2 + 1;
    pbVar10 = param_2 + iVar2;
  }
  else {
    pbVar10 = (byte *)0x0;
  }
  local_450 = (uint)*param_2;
  iVar2 = -(iVar2 + 8U & 0xfffffff8);
  puVar22 = (undefined4 *)(auStack_470 + iVar2);
  if (local_450 == 0x21) {
    param_2 = param_2 + 1;
  }
  pbVar3 = (byte *)FUN_0008b908((int)auStack_468 + iVar2,param_2);
  local_44c = pbVar3;
  if ((*pbVar3 == 0x2b) || (*pbVar3 == 0x2d)) {
    pbVar3 = pbVar3 + 1;
  }
  pbVar11 = local_448;
  for (uVar15 = 0; (*pbVar3 != 0 && (uVar15 != 0x20)); uVar15 = uVar15 + 1) {
    *pbVar11 = *pbVar3;
    pbVar18 = pbVar3 + 1;
    *(int *)(pbVar11 + 8) = 1 << (uVar15 & 0xff);
    if (pbVar3[1] == 0x3a) {
      *(undefined4 *)(pbVar11 + 0x18) = *param_4;
      if (pbVar3[2] - 0x2a < 2) {
        if (pbVar3[2] == 0x2b) {
          uVar6 = 2;
        }
        else {
          uVar6 = 1;
        }
        *(undefined4 *)(pbVar11 + 4) = uVar6;
        FUN_00090798(pbVar3 + 2,pbVar3 + 3);
      }
      do {
        pbVar18 = pbVar18 + 1;
      } while (*pbVar18 == 0x3a);
      param_4 = param_4 + 1;
    }
    pbVar3 = pbVar18;
    pbVar11 = pbVar11 + 0x20;
  }
  if (param_3 == (char *)0x0) {
    puVar21 = &DAT_000a2c30;
  }
  else {
    iVar17 = 1;
    for (pcVar19 = param_3; *pcVar19 != '\0'; pcVar19 = pcVar19 + iVar5 + 3) {
      iVar17 = iVar17 + 1;
      iVar5 = FUN_0008b934(pcVar19);
    }
    puVar22 = (undefined4 *)(auStack_470 + iVar17 * -0x10 + iVar2);
    puVar21 = (undefined4 *)((int)puVar22 + 8);
    FUN_0008b6e8(puVar21,0,iVar17 << 4);
    puVar12 = puVar21;
    while( true ) {
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) break;
      *puVar12 = param_3;
      iVar2 = FUN_0008b934(param_3);
      bVar1 = param_3[iVar2 + 2];
      puVar12[1] = (uint)(byte)param_3[iVar2 + 1];
      puVar12[3] = (uint)bVar1;
      param_3 = param_3 + iVar2 + 3;
      puVar12 = puVar12 + 4;
    }
    for (puVar8 = (undefined1 *)((int)puVar22 + 0x18); *(int *)(puVar8 + -0x10) != 0;
        puVar8 = puVar8 + 0x10) {
      if (*(int *)(puVar8 + -8) == 0) {
        for (pbVar3 = local_448; *pbVar3 != 0; pbVar3 = pbVar3 + 0x20) {
          if ((uint)*pbVar3 == *(uint *)(puVar8 + -4)) goto LAB_0001f996;
        }
        if (0x1f < (int)uVar15) break;
        *pbVar3 = (byte)*(undefined4 *)(puVar8 + -4);
        *(int *)(pbVar3 + 8) = 1 << (uVar15 & 0xff);
        puVar12 = param_4;
        if (*(int *)(puVar8 + -0xc) != 0) {
          puVar12 = param_4 + 1;
          *(undefined4 *)(pbVar3 + 0x18) = *param_4;
        }
        uVar15 = uVar15 + 1;
        param_4 = puVar12;
      }
LAB_0001f996:
    }
  }
  uVar15 = 0xffffffff;
  if (pbVar10 != (byte *)0x0) {
    uVar16 = 0;
    uVar20 = 0;
    uVar14 = 0;
LAB_0001f9e2:
    uVar4 = (uint)*pbVar10;
    if (uVar4 != 0) {
      if (uVar4 != 0x3a) {
        uVar13 = (uint)pbVar10[1];
        if (uVar4 == 0x3f) {
          if (uVar13 - 0x30 < 10) {
            pbVar10 = pbVar10 + 1;
            uVar15 = uVar13 - 0x30;
          }
        }
        else if (uVar4 == 0x2d) {
          if (uVar13 - 0x30 < 10) {
            pbVar10 = pbVar10 + 1;
            uVar16 = uVar13 - 0x30;
          }
        }
        else if (uVar4 == 0x3d) {
          uVar16 = uVar13 - 0x30;
          pbVar10 = pbVar10 + 1;
          uVar15 = uVar16;
        }
        else {
          pbVar3 = local_448;
          while( true ) {
            if (*pbVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000974c8("NO OPT %c!");
            }
            if (*pbVar3 == uVar4) break;
            pbVar3 = pbVar3 + 0x20;
          }
          if (uVar13 == 0x3a) {
            if (pbVar10[2] == 0x3a) {
              pbVar3[4] = 1;
              pbVar3[5] = 0;
              pbVar3[6] = 0;
              pbVar3[7] = 0;
            }
            else {
LAB_0001fa52:
              uVar20 = uVar20 | *(uint *)(pbVar3 + 8);
            }
          }
          else {
            if (uVar13 == 0x2b) {
              if ((pbVar10[2] != 0x3a) && (pbVar10[2] != 0)) {
LAB_0001fa72:
                if (uVar4 == uVar13) {
                  *(undefined4 *)(pbVar3 + 0x1c) = *param_4;
                  pbVar10 = pbVar10 + 1;
                  param_4 = param_4 + 1;
                }
LAB_0001fa7e:
                local_454 = (uint *)(pbVar3 + 0x10);
                puVar9 = (uint *)(pbVar3 + 8);
                pbVar10 = pbVar10 + 1;
                do {
                  pbVar11 = pbVar10 + 1;
                  bVar1 = *pbVar10;
                  if ((bVar1 == 0) || (bVar1 == 0x3a)) goto LAB_0001fa9e;
                  pbVar10 = pbVar11;
                  if (bVar1 == 0x3f) {
                    puVar9 = (uint *)(pbVar3 + 0x14);
                  }
                  else if (bVar1 == 0x2d) {
                    bVar23 = (uint *)(pbVar3 + 0xc) != puVar9;
                    puVar9 = local_454;
                    if (bVar23) {
                      puVar9 = (uint *)(pbVar3 + 0xc);
                    }
                  }
                  else {
                    pbVar11 = local_448;
                    while( true ) {
                      if (*pbVar11 == 0) break;
                      if (*pbVar11 == bVar1) {
                        *puVar9 = *puVar9 | *(uint *)(pbVar11 + 8);
                        break;
                      }
                      pbVar11 = pbVar11 + 0x20;
                    }
                  }
                } while( true );
              }
              pbVar3[4] = 2;
              pbVar3[5] = 0;
              pbVar3[6] = 0;
              pbVar3[7] = 0;
            }
            else {
              if (uVar13 == 0) goto LAB_0001fa52;
              if (uVar13 != 0x2d) goto LAB_0001fa72;
              if ((pbVar10[2] != 0x3a) && (pbVar10[2] != 0)) goto LAB_0001fa7e;
              uVar14 = uVar14 | *(uint *)(pbVar3 + 8);
              *(uint *)(pbVar3 + 0x10) = *(uint *)(pbVar3 + 0x10) | *(uint *)(pbVar3 + 8);
            }
            pbVar10 = pbVar10 + 1;
          }
        }
      }
      goto LAB_0001f9e0;
    }
    goto LAB_0001f850;
  }
  uVar14 = 0;
  uVar16 = 0;
  uVar20 = 0;
LAB_0001f850:
  DAT_000d91f4 = 0;
  iVar2 = FUN_00097a46(local_458 + 4);
  local_454 = (uint *)(iVar2 + 1);
  local_460 = &DAT_000d91f4;
  local_45c = 0;
  while( true ) {
    *puVar22 = local_45c;
    uVar4 = FUN_00098a34(local_454,local_458,local_44c,puVar21);
    if (uVar4 == 0xffffffff) break;
    for (pbVar10 = local_448; (uint)*pbVar10 != (uVar4 & 0xff); pbVar10 = pbVar10 + 0x20) {
      if (*pbVar10 == 0) goto LAB_0001fb74;
    }
    if ((uVar14 & *(uint *)(pbVar10 + 0x10)) != 0) goto LAB_0001fb74;
    piVar7 = *(int **)(pbVar10 + 0x1c);
    uVar13 = *(uint *)(pbVar10 + 8);
    uVar4 = *(uint *)(pbVar10 + 0xc);
    if (piVar7 != (int *)0x0) {
      *piVar7 = *piVar7 + 1;
    }
    if (DAT_000dafdc != 0) {
      if (*(int *)(pbVar10 + 4) == 1) {
        auStack_468[1] = uVar4;
        FUN_00097878(*(undefined4 *)(pbVar10 + 0x18));
      }
      else {
        if (*(int *)(pbVar10 + 4) != 2) {
          if (*(int **)(pbVar10 + 0x18) != (int *)0x0) {
            **(int **)(pbVar10 + 0x18) = DAT_000dafdc;
          }
          goto LAB_0001fb18;
        }
        auStack_468[1] = uVar4;
        uVar6 = FUN_00090300(DAT_000dafdc);
        **(undefined4 **)(pbVar10 + 0x18) = uVar6;
      }
      uVar4 = auStack_468[1];
    }
LAB_0001fb18:
    uVar14 = (uVar13 & ~uVar4 | (uVar13 | ~uVar4) & uVar14) ^ uVar13 & uVar4;
  }
  for (pbVar10 = local_448; *pbVar10 != 0; pbVar10 = pbVar10 + 0x20) {
    if (((*(uint *)(pbVar10 + 0x14) != 0) && ((uVar14 & *(uint *)(pbVar10 + 8)) != 0)) &&
       ((*(uint *)(pbVar10 + 0x14) & uVar14) == 0)) goto LAB_0001fb74;
  }
  if (((uVar20 == 0) || ((uVar14 & uVar20) != 0)) &&
     (((int)uVar16 <= (int)local_454 - *local_460 &&
      (((int)uVar15 < 0 || ((int)local_454 - *local_460 <= (int)uVar15)))))) {
    DAT_000d9a98 = uVar14;
  }
  else {
LAB_0001fb74:
    if (local_450 != 0x21) {
      FUN_000812cc();
    }
    uVar14 = 0xffffffff;
  }
  return uVar14;
LAB_0001fa9e:
  pbVar10 = pbVar10 + -1;
LAB_0001f9e0:
  pbVar10 = pbVar10 + 1;
  goto LAB_0001f9e2;
}
