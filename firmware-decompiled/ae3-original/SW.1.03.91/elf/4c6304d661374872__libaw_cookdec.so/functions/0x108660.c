// 功能：功能未能确认；可见对 Gecko2Decode 的调用。
// rea decompile_all
// name: ra8lbr_decode_decode
// address: 0x108660
// body: available
// range: 0x108660-0x1089b3 inclusive
// range: 0x1089b8-0x108d5b inclusive
// range: 0x108d60-0x10915b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ra8lbr_decode_decode
          (long param_1,long param_2,undefined8 param_3,int *param_4,undefined1 *param_5,
          uint param_6,uint *param_7,uint param_8)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  *param_4 = 0;
  *param_7 = 0;
  uVar19 = *(uint *)(param_1 + 0x48);
  if (uVar19 == 0) {
    uVar10 = *(uint *)(param_1 + 0x30);
    local_8 = 0;
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x38) != 0) {
      uVar1 = param_6 / *(uint *)(param_1 + 0x38);
    }
    iVar6 = *(int *)(param_1 + 0x6c);
    local_10 = 0;
    local_18 = (ulong)uVar10;
    uVar19 = *(uint *)(param_1 + 0x34);
    if (uVar1 < *(uint *)(param_1 + 0x34)) {
      uVar19 = uVar1;
    }
    if (iVar6 < 2) {
      if (iVar6 != 1) goto LAB_00108d64;
    }
    else {
      iVar5 = uVar10 - iVar6;
      iVar22 = (uint)*(byte *)(param_2 + (ulong)(iVar5 + 1)) * 2;
      iVar17 = uVar10 - (iVar22 + 1);
      local_18 = CONCAT44(iVar22,iVar17);
      if (iVar17 < 0) {
        return 0xffffffff;
      }
      if (iVar6 != 2) {
        uVar10 = (uint)*(byte *)(param_2 + (ulong)(iVar5 + 2)) * 2;
        local_10 = (ulong)uVar10;
        iVar17 = iVar17 - (uVar10 + 1);
        local_18 = CONCAT44(iVar22,iVar17);
        if (iVar17 < 0) {
          return 0xffffffff;
        }
        if (iVar6 != 3) {
          iVar4 = (uint)*(byte *)(param_2 + (ulong)(iVar5 + 3)) * 2;
          local_10 = CONCAT44(iVar4,uVar10);
          iVar17 = iVar17 - (iVar4 + 1);
          local_18 = CONCAT44(iVar22,iVar17);
          if (iVar17 < 0) {
            return 0xffffffff;
          }
          if (iVar6 != 4) {
            local_8 = (uint)*(byte *)(param_2 + (ulong)(iVar5 + 4)) * 2;
            iVar17 = iVar17 - (local_8 + 1);
            local_18 = CONCAT44(iVar22,iVar17);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
          }
        }
      }
    }
    lVar20 = 0;
    iVar22 = 0;
    iVar6 = 0;
    piVar21 = (int *)(param_1 + 0x58);
    do {
      iVar5 = *(int *)((long)&local_18 + lVar20 * 4);
      lVar18 = (long)iVar6;
      lVar11 = *(long *)(param_1 + lVar20 * 8);
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      iVar6 = iVar6 + iVar5;
      *(int *)(lVar11 + 0xc) = iVar5 << 3;
      iVar5 = Gecko2Decode(lVar11,param_2 + lVar18,param_8 & 1 ^ 1,param_5 + (long)iVar22 * 2,uVar3)
      ;
      iVar17 = (int)lVar20;
      if (iVar5 != 0) goto LAB_00108d64;
      lVar20 = lVar20 + 1;
      iVar22 = iVar22 + *piVar21;
      piVar21 = piVar21 + 1;
    } while (iVar17 + 1 < *(int *)(param_1 + 0x6c));
    *param_4 = *param_4 + *(int *)(param_1 + 0x30);
    uVar19 = *(int *)(param_1 + 0x38) + *param_7;
    *param_7 = uVar19;
    uVar10 = *(uint *)(param_1 + 0x44);
  }
  else {
    iVar6 = 0;
    uVar10 = 0;
    if (*(uint *)(param_1 + 0x38) != 0) {
      uVar10 = param_6 / *(uint *)(param_1 + 0x38);
    }
    if (uVar10 < uVar19) {
      iVar6 = uVar19 - uVar10;
      uVar19 = uVar10;
    }
    iVar22 = *(int *)(param_1 + 0x6c);
    uVar10 = *(uint *)(param_1 + 0x30);
    *(int *)(param_1 + 0x48) = iVar6;
    local_10 = 0;
    local_18 = (ulong)uVar10;
    local_8 = 0;
    lVar20 = *(long *)(param_1 + 0x50);
    if (iVar22 < 2) {
      if (iVar22 != 1) {
LAB_00108d64:
        *param_7 = 0;
        memset(param_5,0,(ulong)(uVar19 * *(int *)(param_1 + 0x38)) << 1);
        return 0x80004005;
      }
    }
    else {
      iVar5 = uVar10 - iVar22;
      iVar6 = (uint)*(byte *)(lVar20 + (ulong)(iVar5 + 1)) * 2;
      iVar17 = uVar10 - (iVar6 + 1);
      local_18 = CONCAT44(iVar6,iVar17);
      if (iVar17 < 0) {
        return 0xffffffff;
      }
      if (iVar22 != 2) {
        uVar10 = (uint)*(byte *)(lVar20 + (ulong)(iVar5 + 2)) * 2;
        iVar17 = iVar17 - (uVar10 + 1);
        local_10 = (ulong)uVar10;
        local_18 = CONCAT44(iVar6,iVar17);
        if (iVar17 < 0) {
          return 0xffffffff;
        }
        if (iVar22 != 3) {
          iVar4 = (uint)*(byte *)(lVar20 + (ulong)(iVar5 + 3)) * 2;
          iVar17 = iVar17 - (iVar4 + 1);
          local_10 = CONCAT44(iVar4,uVar10);
          local_18 = CONCAT44(iVar6,iVar17);
          if (iVar17 < 0) {
            return 0xffffffff;
          }
          if (iVar22 != 4) {
            local_8 = (uint)*(byte *)(lVar20 + (ulong)(iVar5 + 4)) * 2;
            iVar17 = iVar17 - (local_8 + 1);
            local_18 = CONCAT44(iVar6,iVar17);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
          }
        }
      }
    }
    lVar18 = 0;
    iVar22 = 0;
    iVar6 = 0;
    piVar21 = (int *)(param_1 + 0x58);
    do {
      iVar5 = *(int *)((long)&local_18 + lVar18 * 4);
      lVar11 = (long)iVar6;
      lVar12 = *(long *)(param_1 + lVar18 * 8);
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      iVar6 = iVar6 + iVar5;
      *(int *)(lVar12 + 0xc) = iVar5 << 3;
      iVar5 = Gecko2Decode(lVar12,lVar20 + lVar11,0xffffffff,param_5 + (long)iVar22 * 2,uVar3);
      iVar17 = (int)lVar18;
      if (iVar5 != 0) goto LAB_00108d64;
      lVar18 = lVar18 + 1;
      iVar22 = iVar22 + *piVar21;
      piVar21 = piVar21 + 1;
    } while (iVar17 + 1 < *(int *)(param_1 + 0x6c));
    uVar19 = *(int *)(param_1 + 0x38) + *param_7;
    *param_7 = uVar19;
    uVar10 = *(uint *)(param_1 + 0x44);
  }
  if (uVar10 == 0) {
    return 0;
  }
  if (uVar19 <= uVar10) {
    *(uint *)(param_1 + 0x44) = uVar10 - uVar19;
    *param_7 = 0;
    return 0;
  }
  *param_7 = uVar19 - uVar10;
  uVar19 = (uVar19 - uVar10) * 2;
  lVar20 = (ulong)*(uint *)(param_1 + 0x44) * 2;
  puVar13 = param_5 + lVar20;
  if ((param_5 == puVar13 || puVar13 == (undefined1 *)0x0) ||
      (param_5 == (undefined1 *)0x0 || uVar19 == 0)) goto LAB_00108d38;
  if (param_5 < puVar13) {
    if (puVar13 < param_5 + 0x10 || uVar19 < 0x16) {
      lVar20 = 0;
      do {
        param_5[lVar20] = puVar13[lVar20];
        lVar20 = lVar20 + 1;
      } while (lVar20 != (ulong)(uVar19 - 1) + 1);
      goto LAB_00108d38;
    }
    uVar10 = -(int)param_5 & 0xf;
    uVar16 = (ulong)uVar10;
    if (uVar19 < uVar10) {
      uVar16 = (ulong)uVar19;
    }
    iVar6 = (int)uVar16;
    if (iVar6 == 0) {
      puVar7 = param_5;
      uVar10 = uVar19;
    }
    else {
      uVar10 = uVar19 - 1;
      puVar8 = puVar13 + 1;
      puVar7 = param_5 + 1;
      *param_5 = param_5[lVar20];
      if (iVar6 != 1) {
        puVar7 = param_5 + 2;
        puVar8 = puVar13 + 2;
        param_5[1] = puVar13[1];
        uVar10 = uVar19 - 2;
        if (iVar6 != 2) {
          puVar7 = param_5 + 3;
          puVar8 = puVar13 + 3;
          param_5[2] = puVar13[2];
          uVar10 = uVar19 - 3;
          if (iVar6 != 3) {
            puVar7 = param_5 + 4;
            puVar8 = puVar13 + 4;
            param_5[3] = puVar13[3];
            uVar10 = uVar19 - 4;
            if (iVar6 != 4) {
              puVar7 = param_5 + 5;
              puVar8 = puVar13 + 5;
              param_5[4] = puVar13[4];
              uVar10 = uVar19 - 5;
              if (iVar6 != 5) {
                puVar7 = param_5 + 6;
                puVar8 = puVar13 + 6;
                param_5[5] = puVar13[5];
                uVar10 = uVar19 - 6;
                if (iVar6 != 6) {
                  puVar7 = param_5 + 7;
                  puVar8 = puVar13 + 7;
                  param_5[6] = puVar13[6];
                  uVar10 = uVar19 - 7;
                  if (iVar6 != 7) {
                    puVar7 = param_5 + 8;
                    puVar8 = puVar13 + 8;
                    param_5[7] = puVar13[7];
                    uVar10 = uVar19 - 8;
                    if (iVar6 != 8) {
                      puVar7 = param_5 + 9;
                      puVar8 = puVar13 + 9;
                      param_5[8] = puVar13[8];
                      uVar10 = uVar19 - 9;
                      if (iVar6 != 9) {
                        puVar7 = param_5 + 10;
                        puVar8 = puVar13 + 10;
                        param_5[9] = puVar13[9];
                        uVar10 = uVar19 - 10;
                        if (iVar6 != 10) {
                          puVar7 = param_5 + 0xb;
                          puVar8 = puVar13 + 0xb;
                          param_5[10] = puVar13[10];
                          uVar10 = uVar19 - 0xb;
                          if (iVar6 != 0xb) {
                            puVar7 = param_5 + 0xc;
                            puVar8 = puVar13 + 0xc;
                            param_5[0xb] = puVar13[0xb];
                            uVar10 = uVar19 - 0xc;
                            if (iVar6 != 0xc) {
                              puVar7 = param_5 + 0xd;
                              puVar8 = puVar13 + 0xd;
                              param_5[0xc] = puVar13[0xc];
                              uVar10 = uVar19 - 0xd;
                              if (iVar6 != 0xd) {
                                puVar7 = param_5 + 0xe;
                                puVar8 = puVar13 + 0xe;
                                param_5[0xd] = puVar13[0xd];
                                uVar10 = uVar19 - 0xe;
                                if (iVar6 == 0xf) {
                                  param_5[0xe] = puVar13[0xe];
                                  puVar7 = param_5 + 0xf;
                                  puVar13 = puVar13 + 0xf;
                                  uVar10 = uVar19 - 0xf;
                                  goto LAB_00108bec;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar13 = puVar8;
    }
LAB_00108bec:
    uVar1 = ((uVar19 - iVar6) - 0x10 >> 4) + 1;
    uVar15 = uVar1 * 0x10;
    if (0xe < (uVar19 - 1) - iVar6) {
      lVar18 = 0;
      uVar14 = 0;
      do {
        uVar23 = *(undefined8 *)(param_5 + lVar18 + uVar16 + lVar20);
        uVar14 = uVar14 + 1;
        *(undefined8 *)((long)(param_5 + lVar18 + uVar16) + 8) =
             *(undefined8 *)((long)(param_5 + lVar18 + uVar16 + lVar20) + 8);
        *(undefined8 *)(param_5 + lVar18 + uVar16) = uVar23;
        lVar18 = lVar18 + 0x10;
      } while (uVar14 < uVar1);
      puVar13 = puVar13 + uVar15;
      puVar7 = puVar7 + uVar15;
      uVar10 = uVar10 + uVar1 * -0x10;
      if (uVar15 == uVar19 - iVar6) goto LAB_00108d38;
    }
    *puVar7 = *puVar13;
    if ((((((uVar10 != 1) && (puVar7[1] = puVar13[1], uVar10 != 2)) &&
          (puVar7[2] = puVar13[2], uVar10 != 3)) &&
         ((puVar7[3] = puVar13[3], uVar10 != 4 && (puVar7[4] = puVar13[4], uVar10 != 5)))) &&
        (puVar7[5] = puVar13[5], uVar10 != 6)) &&
       ((((puVar7[6] = puVar13[6], uVar10 != 7 && (puVar7[7] = puVar13[7], uVar10 != 8)) &&
         ((puVar7[8] = puVar13[8], uVar10 != 9 &&
          (((puVar7[9] = puVar13[9], uVar10 != 10 && (puVar7[10] = puVar13[10], uVar10 != 0xb)) &&
           (puVar7[0xb] = puVar13[0xb], uVar10 != 0xc)))))) &&
        ((puVar7[0xc] = puVar13[0xc], uVar10 != 0xd && (puVar7[0xd] = puVar13[0xd], uVar10 != 0xe)))
        ))) {
      puVar7[0xe] = puVar13[0xe];
    }
    goto LAB_00108d38;
  }
  uVar16 = (ulong)uVar19;
  lVar18 = uVar16 + lVar20 + -0x10;
  lVar11 = uVar16 - 1;
  puVar13 = puVar13 + lVar11;
  puVar7 = param_5 + lVar11;
  if ((long)(uVar16 - 0x10) < (long)(lVar20 + uVar16) && lVar18 < (long)uVar16 || uVar19 < 0x16) {
    uVar16 = 0;
    do {
      puVar7[uVar16] = puVar13[uVar16];
      uVar16 = uVar16 - 1;
    } while (uVar16 != ~(ulong)(uVar19 - 1));
    goto LAB_00108d38;
  }
  uVar10 = (int)param_5 + (int)lVar18 & 0xf;
  uVar2 = (ulong)uVar10;
  if (uVar19 < uVar10) {
    uVar2 = (ulong)uVar19;
  }
  iVar6 = (int)uVar2;
  if (iVar6 == 0) {
    uVar10 = uVar19;
  }
  else {
    param_5[lVar11] = *puVar13;
    if (iVar6 == 1) {
      puVar13 = puVar13 + -1;
      puVar7 = puVar7 + -1;
      uVar10 = uVar19 - 1;
    }
    else {
      puVar9 = puVar7 + -2;
      uVar10 = uVar19 - 2;
      puVar7[-1] = puVar13[-1];
      puVar8 = puVar13 + -2;
      if (iVar6 != 2) {
        puVar9 = puVar7 + -3;
        uVar10 = uVar19 - 3;
        puVar7[-2] = puVar13[-2];
        puVar8 = puVar13 + -3;
        if (iVar6 != 3) {
          puVar9 = puVar7 + -4;
          uVar10 = uVar19 - 4;
          puVar7[-3] = puVar13[-3];
          puVar8 = puVar13 + -4;
          if (iVar6 != 4) {
            puVar9 = puVar7 + -5;
            uVar10 = uVar19 - 5;
            puVar7[-4] = puVar13[-4];
            puVar8 = puVar13 + -5;
            if (iVar6 != 5) {
              puVar9 = puVar7 + -6;
              uVar10 = uVar19 - 6;
              puVar7[-5] = puVar13[-5];
              puVar8 = puVar13 + -6;
              if (iVar6 != 6) {
                puVar9 = puVar7 + -7;
                uVar10 = uVar19 - 7;
                puVar7[-6] = puVar13[-6];
                puVar8 = puVar13 + -7;
                if (iVar6 != 7) {
                  puVar9 = puVar7 + -8;
                  uVar10 = uVar19 - 8;
                  puVar7[-7] = puVar13[-7];
                  puVar8 = puVar13 + -8;
                  if (iVar6 != 8) {
                    puVar9 = puVar7 + -9;
                    uVar10 = uVar19 - 9;
                    puVar7[-8] = puVar13[-8];
                    puVar8 = puVar13 + -9;
                    if (iVar6 != 9) {
                      puVar9 = puVar7 + -10;
                      uVar10 = uVar19 - 10;
                      puVar7[-9] = puVar13[-9];
                      puVar8 = puVar13 + -10;
                      if (iVar6 != 10) {
                        puVar9 = puVar7 + -0xb;
                        uVar10 = uVar19 - 0xb;
                        puVar7[-10] = puVar13[-10];
                        puVar8 = puVar13 + -0xb;
                        if (iVar6 != 0xb) {
                          puVar9 = puVar7 + -0xc;
                          uVar10 = uVar19 - 0xc;
                          puVar7[-0xb] = puVar13[-0xb];
                          puVar8 = puVar13 + -0xc;
                          if (iVar6 != 0xc) {
                            puVar9 = puVar7 + -0xd;
                            uVar10 = uVar19 - 0xd;
                            puVar7[-0xc] = puVar13[-0xc];
                            puVar8 = puVar13 + -0xd;
                            if (iVar6 != 0xd) {
                              puVar9 = puVar7 + -0xe;
                              uVar10 = uVar19 - 0xe;
                              puVar7[-0xd] = puVar13[-0xd];
                              puVar8 = puVar13 + -0xe;
                              if (iVar6 == 0xf) {
                                puVar7[-0xe] = puVar13[-0xe];
                                puVar13 = puVar13 + -0xf;
                                puVar7 = puVar7 + -0xf;
                                uVar10 = uVar19 - 0xf;
                                goto LAB_00108f74;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar13 = puVar8;
      puVar7 = puVar9;
    }
  }
LAB_00108f74:
  uVar1 = ((uVar19 - iVar6) - 0x10 >> 4) + 1;
  if (0xe < (uVar19 - 1) - iVar6) {
    lVar18 = 0;
    uVar15 = 0;
    do {
      uVar23 = *(undefined8 *)(param_5 + lVar18 + (uVar16 - uVar2) + lVar20 + -0x10);
      uVar15 = uVar15 + 1;
      *(undefined8 *)((long)(param_5 + lVar18 + ((uVar16 - 0x10) - uVar2)) + 8) =
           *(undefined8 *)((long)(param_5 + lVar18 + (uVar16 - uVar2) + lVar20 + -0x10) + 8);
      *(undefined8 *)(param_5 + lVar18 + ((uVar16 - 0x10) - uVar2)) = uVar23;
      lVar18 = lVar18 + -0x10;
    } while (uVar15 < uVar1);
    lVar20 = -(ulong)(uVar1 * 0x10);
    uVar10 = uVar10 + uVar1 * -0x10;
    puVar13 = puVar13 + lVar20;
    puVar7 = puVar7 + lVar20;
    if (uVar19 - iVar6 == uVar1 * 0x10) goto LAB_00108d38;
  }
  *puVar7 = *puVar13;
  if ((((uVar10 != 1) && (puVar7[-1] = puVar13[-1], uVar10 != 2)) &&
      ((puVar7[-2] = puVar13[-2], uVar10 != 3 &&
       (((puVar7[-3] = puVar13[-3], uVar10 != 4 && (puVar7[-4] = puVar13[-4], uVar10 != 5)) &&
        (puVar7[-5] = puVar13[-5], uVar10 != 6)))))) &&
     (((puVar7[-6] = puVar13[-6], uVar10 != 7 && (puVar7[-7] = puVar13[-7], uVar10 != 8)) &&
      ((puVar7[-8] = puVar13[-8], uVar10 != 9 &&
       (((puVar7[-9] = puVar13[-9], uVar10 != 10 && (puVar7[-10] = puVar13[-10], uVar10 != 0xb)) &&
        ((puVar7[-0xb] = puVar13[-0xb], uVar10 != 0xc &&
         ((puVar7[-0xc] = puVar13[-0xc], uVar10 != 0xd &&
          (puVar7[-0xd] = puVar13[-0xd], uVar10 != 0xe)))))))))))) {
    puVar7[-0xe] = puVar13[-0xe];
  }
LAB_00108d38:
  *(undefined4 *)(param_1 + 0x44) = 0;
  return 0;
}

