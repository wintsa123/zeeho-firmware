// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215a564，操作全局量 LAB_4215a69a、LAB_4215a690，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215a61c
// 地址：0x4215a61c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215a61c(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int extraout_r1;
  undefined2 *extraout_r1_00;
  uint uVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  char *pcVar24;
  ushort *puVar25;
  undefined2 *puVar26;
  uint uVar27;
  int local_68;
  int *local_64;
  int local_58;
  ushort auStack_48 [5];
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  iVar21 = ((int *)param_2[2])[3];
  piVar9 = (int *)(param_1 + 0x1450);
  puVar26 = (undefined2 *)*param_2;
  iVar8 = *(int *)param_2[2];
  piVar9[0] = 0;
  piVar9[1] = 0x23d;
  if (iVar21 < 1) {
    local_58 = -1;
    iVar18 = 0;
LAB_4215a69a:
    iVar13 = *(int *)(param_1 + 0x16a8);
    iVar14 = param_1 + iVar18 * 4;
    if (iVar8 == 0) {
      iVar14 = iVar14 + 0xb5c;
      iVar8 = iVar18;
      while( true ) {
        if (local_58 < 2) {
          local_58 = local_58 + 1;
          *(int *)(iVar14 + 4) = local_58;
          puVar26[local_58 * 2] = 1;
          *(undefined1 *)(param_1 + local_58 + 0x1458) = 0;
        }
        else {
          *(undefined4 *)(iVar14 + 4) = 0;
          *puVar26 = 1;
          *(undefined1 *)(param_1 + 0x1458) = 0;
        }
        if (iVar8 != 0) break;
        iVar14 = iVar14 + 4;
        iVar8 = 1;
      }
      iVar14 = 1 - iVar18;
      iVar8 = iVar18 + -1;
      if (1 < iVar18) {
        iVar8 = 0;
        iVar14 = 0;
      }
      iVar8 = iVar8 + iVar13 + -1;
      iVar14 = iVar14 + iVar18 + 1;
    }
    else {
      iVar14 = iVar14 + 0xb5c;
      iVar10 = *(int *)(param_1 + 0x16ac);
      iVar15 = iVar18;
      while( true ) {
        if (local_58 < 2) {
          local_58 = local_58 + 1;
          *(int *)(iVar14 + 4) = local_58;
          puVar26[local_58 * 2] = 1;
          *(undefined1 *)(param_1 + local_58 + 0x1458) = 0;
          uVar3 = *(ushort *)(iVar8 + local_58 * 4 + 2);
        }
        else {
          *(undefined4 *)(iVar14 + 4) = 0;
          *puVar26 = 1;
          *(undefined1 *)(param_1 + 0x1458) = 0;
          uVar3 = *(ushort *)(iVar8 + 2);
        }
        iVar10 = iVar10 - (uint)uVar3;
        if (iVar15 != 0) break;
        iVar14 = iVar14 + 4;
        iVar15 = 1;
      }
      iVar8 = iVar18 + -1;
      iVar14 = 1 - iVar18;
      if (1 < iVar18) {
        iVar14 = 0;
      }
      iVar14 = iVar14 + iVar18 + 1;
      if (1 < iVar18) {
        iVar8 = 0;
      }
      iVar8 = iVar8 + iVar13 + -1;
      *(int *)(param_1 + 0x16ac) = iVar10;
    }
    *(int *)(param_1 + 0x16a8) = iVar8;
    *(int *)(param_1 + 0x1450) = iVar14;
    iVar18 = iVar14;
  }
  else {
    iVar18 = 0;
    iVar13 = 0;
    iVar14 = -1;
    do {
      while (local_58 = iVar13, puVar26[local_58 * 2] != 0) {
        iVar18 = iVar18 + 1;
        *piVar9 = iVar18;
        *(int *)(param_1 + iVar18 * 4 + 0xb5c) = local_58;
        *(undefined1 *)(param_1 + 0x1458 + local_58) = 0;
        iVar13 = local_58 + 1;
        iVar14 = local_58;
        if (iVar21 == local_58 + 1) goto LAB_4215a690;
      }
      puVar26[local_58 * 2 + 1] = 0;
      iVar13 = local_58 + 1;
      local_58 = iVar14;
    } while (iVar21 != iVar13);
LAB_4215a690:
    if (iVar18 < 2) goto LAB_4215a69a;
  }
  local_68 = iVar18 >> 1;
  iVar8 = local_68 << 1;
  local_64 = (int *)(param_1 + (local_68 + 0x2d8) * 4);
  param_2[1] = local_58;
  do {
    local_64 = local_64 + -1;
    iVar14 = *local_64;
    iVar13 = local_68;
    if (iVar8 <= iVar18) {
      uVar3 = puVar26[iVar14 * 2];
      iVar10 = iVar8;
      do {
        iVar15 = param_1 + iVar10 * 4;
        if (iVar10 < iVar18) {
          iVar22 = *(int *)(iVar15 + 0xb60);
          iVar15 = *(int *)(iVar15 + 0xb5c);
          uVar4 = puVar26[iVar22 * 2];
          uVar5 = puVar26[iVar15 * 2];
          iVar20 = iVar22;
          iVar7 = iVar10 + 1;
          uVar6 = uVar4;
          if (uVar5 <= uVar4) {
            iVar20 = iVar15;
            iVar7 = iVar10;
            uVar6 = uVar5;
            if ((uVar4 == uVar5) &&
               (*(byte *)(param_1 + iVar22 + 0x1458) <= *(byte *)(param_1 + iVar15 + 0x1458))) {
              iVar20 = iVar22;
              iVar7 = iVar10 + 1;
            }
          }
        }
        else {
          iVar20 = *(int *)(iVar15 + 0xb5c);
          iVar7 = iVar10;
          uVar6 = puVar26[*(int *)(iVar15 + 0xb5c) * 2];
        }
        if ((uVar3 < uVar6) ||
           ((uVar3 == uVar6 &&
            (*(byte *)(param_1 + iVar14 + 0x1458) <= *(byte *)(param_1 + iVar20 + 0x1458))))) break;
        iVar10 = iVar7 << 1;
        *(int *)(param_1 + iVar13 * 4 + 0xb5c) = iVar20;
        iVar13 = iVar7;
      } while (iVar7 * 2 <= iVar18);
    }
    iVar8 = iVar8 + -2;
    local_68 = local_68 + -1;
    *(int *)(param_1 + iVar13 * 4 + 0xb5c) = iVar14;
  } while (local_68 != 0);
  iVar8 = *(int *)(param_1 + 0x1450);
  pcVar24 = (char *)(iVar21 + 0x1458 + param_1);
  do {
    iVar14 = *(int *)(param_1 + 0xb60);
    uVar16 = *(undefined4 *)(param_1 + iVar8 * 4 + 0xb5c);
    *piVar9 = iVar8 + -1;
    *(undefined4 *)(param_1 + 0xb60) = uVar16;
    FUN_4215a564(param_1,puVar26);
    iVar18 = *(int *)(param_1 + 0x1454);
    iVar8 = *(int *)(param_1 + 0xb60);
    iVar13 = param_1 + iVar18 * 4;
    *(int *)(iVar13 + 0xb58) = iVar14;
    *(int *)(param_1 + 0x1454) = iVar18 + -2;
    *(int *)(iVar13 + 0xb54) = iVar8;
    *(short *)(extraout_r1 + iVar21 * 4) =
         *(short *)(extraout_r1 + iVar14 * 4) + *(short *)(extraout_r1 + iVar8 * 4);
    bVar1 = *(byte *)(param_1 + iVar14 + 0x1458);
    bVar2 = *(byte *)(param_1 + iVar8 + 0x1458);
    if (bVar1 < bVar2) {
      bVar1 = bVar2;
    }
    *pcVar24 = bVar1 + 1;
    *(short *)(extraout_r1 + iVar8 * 4 + 2) = (short)iVar21;
    *(short *)(extraout_r1 + iVar14 * 4 + 2) = (short)iVar21;
    *(int *)(param_1 + 0xb60) = iVar21;
    iVar21 = iVar21 + 1;
    FUN_4215a564(param_1);
    iVar8 = *piVar9;
    puVar26 = extraout_r1_00;
    pcVar24 = pcVar24 + 1;
  } while (1 < iVar8);
  iVar15 = *(int *)(param_1 + 0xb60);
  iVar8 = *(int *)(param_1 + 0x1454);
  iVar21 = *param_2;
  iVar18 = param_2[1];
  piVar9 = (int *)param_2[2];
  iVar13 = *piVar9;
  iVar10 = piVar9[2];
  *(int *)(param_1 + 0x1454) = iVar8 + -1;
  iVar14 = piVar9[1];
  *(int *)(param_1 + iVar8 * 4 + 0xb58) = iVar15;
  uVar19 = piVar9[4];
  *(undefined4 *)(param_1 + 0xb3c) = 0;
  *(undefined4 *)(param_1 + 0xb40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xb44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xb48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xb4c) = 0;
  *(undefined4 *)(param_1 + 0xb50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xb54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xb58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(iVar21 + iVar15 * 4 + 2) = 0;
  if (iVar8 < 0x23d) {
    if (iVar13 == 0) {
      piVar9 = (int *)(param_1 + iVar8 * 4 + 0xb58);
      local_64 = (int *)0x0;
      do {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        iVar13 = iVar21 + iVar8 * 4;
        uVar17 = *(ushort *)(iVar21 + (uint)*(ushort *)(iVar13 + 2) * 4 + 2) + 1;
        if ((int)uVar19 < (int)uVar17) {
          local_64 = (int *)((int)local_64 + 1);
          uVar17 = uVar19;
        }
        iVar15 = param_1 + uVar17 * 2;
        *(short *)(iVar13 + 2) = (short)uVar17;
        if (iVar8 <= iVar18) {
          *(short *)(iVar15 + 0xb3c) = *(short *)(iVar15 + 0xb3c) + 1;
          if (iVar10 <= iVar8) {
            uVar17 = uVar17 + *(int *)(iVar14 + (iVar8 - iVar10) * 4);
          }
          *(int *)(param_1 + 0x16a8) =
               uVar17 * *(ushort *)(iVar21 + iVar8 * 4) + *(int *)(param_1 + 0x16a8);
        }
      } while ((int *)(param_1 + 0x144c) != piVar9);
    }
    else {
      piVar9 = (int *)(param_1 + iVar8 * 4 + 0xb58);
      local_64 = (int *)0x0;
      do {
        piVar9 = piVar9 + 1;
        iVar15 = *piVar9;
        iVar8 = iVar21 + iVar15 * 4;
        uVar17 = *(ushort *)(iVar21 + (uint)*(ushort *)(iVar8 + 2) * 4 + 2) + 1;
        if ((int)uVar19 < (int)uVar17) {
          local_64 = (int *)((int)local_64 + 1);
          uVar17 = uVar19;
        }
        *(short *)(iVar8 + 2) = (short)uVar17;
        iVar8 = param_1 + uVar17 * 2;
        if (iVar15 <= iVar18) {
          iVar20 = 0;
          if (iVar10 <= iVar15) {
            iVar20 = iVar14;
          }
          *(short *)(iVar8 + 0xb3c) = *(short *)(iVar8 + 0xb3c) + 1;
          if (iVar10 <= iVar15) {
            iVar20 = *(int *)(iVar20 + (iVar15 - iVar10) * 4);
          }
          uVar23 = (uint)*(ushort *)(iVar21 + iVar15 * 4);
          if (iVar10 <= iVar15) {
            uVar17 = uVar17 + iVar20;
          }
          uVar3 = *(ushort *)(iVar15 * 4 + iVar13 + 2);
          *(int *)(param_1 + 0x16a8) = uVar23 * uVar17 + *(int *)(param_1 + 0x16a8);
          *(int *)(param_1 + 0x16ac) = uVar23 * (iVar20 + (uint)uVar3) + *(int *)(param_1 + 0x16ac);
        }
      } while ((int *)(param_1 + 0x144c) != piVar9);
    }
    if (local_64 != (int *)0x0) {
      iVar13 = (int)local_64 + -2;
      uVar17 = uVar19 - 1;
      iVar8 = iVar13 - ((int)local_64 - 1U & 0xfffffffe);
      do {
        iVar14 = param_1 + uVar19 * 2;
        sVar12 = *(short *)(iVar14 + 0xb3a);
        if (sVar12 == 0) {
          iVar10 = param_1 + uVar17 * 2;
          sVar12 = *(short *)(iVar10 + 0xb3a);
          if (sVar12 == 0) {
            sVar12 = *(short *)(iVar10 + 0xb38);
            if (sVar12 == 0) {
              sVar12 = *(short *)(iVar10 + 0xb36);
              uVar23 = uVar19 - 3;
              uVar27 = uVar19 - 4;
              if (sVar12 == 0) {
                sVar12 = *(short *)(iVar10 + 0xb34);
                if (sVar12 == 0) {
                  sVar12 = *(short *)(iVar10 + 0xb32);
                  uVar23 = uVar19 - 5;
                  uVar27 = uVar19 - 6;
                  if (sVar12 == 0) {
                    sVar12 = *(short *)(iVar10 + 0xb30);
                    if (sVar12 == 0) {
                      sVar12 = *(short *)(iVar10 + 0xb2e);
                      uVar27 = uVar19 - 8;
                      uVar23 = uVar19 - 7;
                      if (sVar12 == 0) {
                        sVar12 = *(short *)(iVar10 + 0xb2c);
                        uVar11 = uVar19 - 9;
                        if (sVar12 == 0) {
                          sVar12 = *(short *)(iVar10 + 0xb2a);
                          uVar27 = uVar19 - 10;
                          uVar23 = uVar11;
                          if (sVar12 == 0) {
                            sVar12 = *(short *)(iVar10 + 0xb28);
                            uVar11 = uVar19 - 0xb;
                            if (sVar12 != 0) goto LAB_4215ac8c;
                            sVar12 = *(short *)(iVar10 + 0xb26);
                            uVar27 = uVar19 - 0xc;
                            uVar23 = uVar11;
                            if (sVar12 == 0) {
                              sVar12 = *(short *)(iVar10 + 0xb24);
                              uVar11 = uVar19 - 0xd;
                              if (sVar12 != 0) goto LAB_4215ac8c;
                              sVar12 = *(short *)(iVar10 + 0xb22);
                              uVar23 = uVar11;
                              uVar27 = uVar19 - 0xe;
                              if (sVar12 == 0) {
                                sVar12 = *(short *)(iVar10 + 0xb20);
                                if (sVar12 == 0) {
                                  sVar12 = *(short *)(iVar10 + 0xb1e);
                                  if (sVar12 == 0) {
                                    sVar12 = *(short *)(iVar10 + 0xb1c);
                                    uVar23 = uVar19 - 0x10;
                                    uVar27 = uVar19 - 0x11;
                                  }
                                  else {
                                    uVar23 = uVar19 - 0xf;
                                    uVar27 = uVar19 - 0x10;
                                  }
                                }
                                else {
                                  uVar23 = uVar19 - 0xe;
                                  uVar27 = uVar19 - 0xf;
                                }
                              }
                            }
                          }
                        }
                        else {
LAB_4215ac8c:
                          uVar23 = uVar27;
                          uVar27 = uVar11;
                        }
                      }
                    }
                    else {
                      uVar23 = uVar19 - 6;
                      uVar27 = uVar19 - 7;
                    }
                  }
                }
                else {
                  uVar23 = uVar19 - 4;
                  uVar27 = uVar19 - 5;
                }
              }
            }
            else {
              uVar23 = uVar19 - 2;
              uVar27 = uVar19 - 3;
            }
          }
          else {
            uVar23 = uVar17;
            uVar27 = uVar19 - 2;
          }
        }
        else {
          uVar23 = uVar19;
          uVar27 = uVar17;
        }
        iVar10 = param_1 + uVar23 * 2;
        *(short *)(param_1 + uVar27 * 2 + 0xb3c) = sVar12 + -1;
        *(short *)(iVar10 + 0xb3c) = *(short *)(iVar10 + 0xb3c) + 2;
        *(short *)(iVar14 + 0xb3c) = *(short *)(iVar14 + 0xb3c) + -1;
        if (iVar13 == iVar8) goto LAB_4215ac16;
        iVar13 = iVar13 + -2;
      } while( true );
    }
  }
LAB_4215ab12:
  auStack_48[1] = *(short *)(param_1 + 0xb3c) * 2;
  auStack_48[2] = (*(short *)(param_1 + 0xb3e) + auStack_48[1]) * 2;
  auStack_48[3] = (*(short *)(param_1 + 0xb40) + auStack_48[2]) * 2;
  auStack_48[4] = (*(short *)(param_1 + 0xb42) + auStack_48[3]) * 2;
  local_3e = (*(short *)(param_1 + 0xb44) + auStack_48[4]) * 2;
  local_3c = (*(short *)(param_1 + 0xb46) + local_3e) * 2;
  local_3a = (*(short *)(param_1 + 0xb48) + local_3c) * 2;
  local_38 = (*(short *)(param_1 + 0xb4a) + local_3a) * 2;
  local_36 = (*(short *)(param_1 + 0xb4c) + local_38) * 2;
  local_34 = (*(short *)(param_1 + 0xb4e) + local_36) * 2;
  local_32 = (*(short *)(param_1 + 0xb50) + local_34) * 2;
  local_30 = (*(short *)(param_1 + 0xb52) + local_32) * 2;
  local_2e = (*(short *)(param_1 + 0xb54) + local_30) * 2;
  local_2c = (local_2e + *(short *)(param_1 + 0xb56)) * 2;
  local_2a = (local_2c + *(short *)(param_1 + 0xb58)) * 2;
  if (local_58 != -1) {
    do {
      while (uVar19 = (uint)(ushort)puVar26[1], uVar19 == 0) {
        puVar26 = puVar26 + 2;
        if (extraout_r1_00 + local_58 * 2 + 2 == puVar26) {
          return;
        }
      }
      uVar23 = 0;
      uVar17 = (uint)auStack_48[uVar19];
      auStack_48[uVar19] = auStack_48[uVar19] + 1;
      do {
        uVar19 = uVar19 - 1;
        uVar27 = uVar17 & 1 | uVar23;
        uVar17 = uVar17 >> 1;
        uVar23 = uVar27 << 1;
      } while (uVar19 != 0);
      *puVar26 = (short)uVar27;
      puVar26 = puVar26 + 2;
    } while (extraout_r1_00 + local_58 * 2 + 2 != puVar26);
  }
  return;
LAB_4215ac16:
  if (uVar19 != 0) {
    puVar25 = (ushort *)(param_1 + (uVar19 + 0x59f) * 2);
    iVar8 = 0x23d;
    while( true ) {
      puVar25 = puVar25 + -1;
      uVar23 = (uint)*puVar25;
      if (uVar23 != 0) {
        piVar9 = (int *)(param_1 + (iVar8 + 0x2d7) * 4);
        do {
          do {
            piVar9 = piVar9 + -1;
            iVar14 = *piVar9;
            iVar8 = iVar8 + -1;
            iVar13 = iVar21 + iVar14 * 4;
          } while (iVar18 < iVar14);
          uVar27 = (uint)*(ushort *)(iVar13 + 2);
          if (uVar27 != uVar19) {
            *(int *)(param_1 + 0x16a8) =
                 (uint)*(ushort *)(iVar21 + iVar14 * 4) * (uVar19 - uVar27) +
                 *(int *)(param_1 + 0x16a8);
            *(short *)(iVar13 + 2) = (short)uVar19;
          }
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      if (uVar17 == 0) break;
      uVar19 = uVar17;
      uVar17 = uVar17 - 1;
    }
  }
  goto LAB_4215ab12;
}
