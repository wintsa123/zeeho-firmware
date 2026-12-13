// 功能：功能未能确认；可见对 sqlite3_result_error、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_0019022c
// address: 0x19022c
// body: available
// range: 0x19022c-0x190ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0019022c(undefined8 param_1,int param_2,undefined8 *param_3)

{
  ulong *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  long lVar10;
  undefined *puVar11;
  long *plVar12;
  char *pcVar13;
  long lVar14;
  undefined *puVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  code *pcVar19;
  ulong extraout_x8;
  ulong uVar20;
  int *piVar21;
  int *extraout_x9;
  ulong extraout_x10;
  ulong uVar22;
  ulong uVar23;
  ulong extraout_x11;
  ulong uVar24;
  ulong extraout_x11_00;
  long extraout_x11_01;
  long extraout_x12;
  ulong extraout_x12_00;
  ulong uVar25;
  long extraout_x12_01;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong uVar26;
  byte **extraout_x14;
  byte **ppbVar27;
  byte **extraout_x14_00;
  byte **extraout_x14_01;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x18;
  long extraout_x18_00;
  ulong *puVar28;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  int iVar32;
  long lVar33;
  int iVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  undefined4 uVar38;
  ulong uVar39;
  ulong *local_128;
  ulong local_120;
  ulong local_118;
  undefined *local_100;
  undefined *local_f0;
  int local_e4;
  int local_e0 [8];
  byte *local_c0;
  undefined8 local_b8;
  int local_b0 [2];
  char *local_a8;
  undefined8 uStack_a0;
  byte *local_98;
  undefined8 local_90;
  byte *local_88;
  undefined8 local_80;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  ulong local_60 [12];
  
  if (6 < param_2) {
    sqlite3_result_error(param_1,"wrong number of arguments to function snippet()",0xffffffff);
    return;
  }
  iVar4 = FUN_0015609c(param_1,"snippet",*param_3,&local_c0);
  if (iVar4 != 0) {
    return;
  }
  switch(param_2) {
  case 2:
    iVar4 = 0xf;
    local_f0 = &DAT_001b5b8d;
    iVar6 = -1;
    local_100 = &DAT_001b5b93;
    goto LAB_001902f0;
  case 3:
    local_f0 = &DAT_001b5b8d;
    iVar4 = 0xf;
    iVar6 = -1;
    goto LAB_001902e4;
  case 4:
    iVar4 = 0xf;
    iVar6 = -1;
    goto LAB_001902dc;
  case 5:
    iVar4 = 0xf;
    break;
  case 6:
    iVar4 = sqlite3_value_int(param_3[5]);
    break;
  default:
    local_f0 = &DAT_001b5b8d;
    local_100 = &DAT_001b5b93;
    iVar4 = 0xf;
    puVar9 = &DAT_001b5b98;
    iVar6 = -1;
    goto LAB_001902fc;
  }
  iVar6 = sqlite3_value_int(param_3[4]);
LAB_001902dc:
  local_f0 = (undefined *)sqlite3_value_text(param_3[3]);
LAB_001902e4:
  local_100 = (undefined *)sqlite3_value_text(param_3[2]);
LAB_001902f0:
  puVar9 = (undefined *)sqlite3_value_text(param_3[1]);
LAB_001902fc:
  if ((local_f0 == (undefined *)0x0 || local_100 == (undefined *)0x0) ||
     (puVar9 == (undefined *)0x0)) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  if (iVar4 == 0) {
    uVar17 = 0xffffffff;
  }
  else {
    iVar5 = FUN_0018fba8(param_1,local_c0);
    if (iVar5 != 0) {
      return;
    }
    lVar10 = *(long *)local_c0;
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    if (*(long *)(local_c0 + 0x18) != 0) {
      local_128 = local_60;
      local_e4 = 1;
      do {
        local_128 = local_128 + 3;
        if (iVar4 < 0) {
          iVar5 = -iVar4;
        }
        else {
          iVar5 = 0;
          if (local_e4 != 0) {
            iVar5 = (iVar4 + -1 + local_e4) / local_e4;
          }
        }
        uVar35 = 0;
        local_120 = 0;
        puVar28 = local_60;
        do {
          *puVar28 = 0;
          puVar28[1] = 0;
          iVar32 = 0;
          puVar28[2] = 0;
          iVar34 = -1;
LAB_0019043c:
          if (iVar32 < *(int *)(lVar10 + 0x30)) {
            if (-1 < iVar6 && iVar6 != iVar32) goto LAB_001907e8;
            local_90 = 0;
            local_88 = (byte *)0x0;
            local_80 = 0;
            local_78 = 0;
            local_70 = (void *)0x0;
            local_68 = 0;
            local_98 = local_c0;
            iVar7 = FUN_00117858(*(undefined8 *)(local_c0 + 0x18),&LAB_00117880);
            iVar30 = (int)local_90;
            if (iVar7 == 0) {
              iVar7 = (int)local_90 * 0x30;
              local_70 = (void *)sqlite3_malloc(iVar7);
              if (local_70 != (void *)0x0) {
                memset(local_70,0,(long)iVar7);
                local_88 = local_c0;
                local_68 = CONCAT44(local_68._4_4_,0xffffffff);
                local_80 = CONCAT44(iVar5,iVar32);
                local_78 = CONCAT44(local_78._4_4_,iVar30);
                iVar7 = FUN_00117858(*(undefined8 *)(local_c0 + 0x18),FUN_001a1830,&local_88);
                if (iVar7 == 0) {
                  for (uVar29 = 0; (int)uVar29 < iVar30; uVar29 = uVar29 + 1) {
                    if (*(long *)((long)local_70 + uVar29 * 0x30 + 0x18) != 0) {
                      local_120 = local_120 | 1L << (uVar29 & 0x3f);
                    }
                  }
                  ppbVar27 = &local_98;
                  uVar39 = 0;
                  uVar31 = 0xffffffff;
                  local_118 = 0;
                  uVar29 = 0;
LAB_001905c0:
                  uVar38 = (undefined4)uVar39;
                  iVar30 = (int)uVar31;
                  if ((int)local_68 < 0) {
                    lVar36 = 0x30;
                    local_68 = (ulong)local_68._4_4_ << 0x20;
                    lVar33 = 0;
                    while ((int)lVar33 < (int)local_78) {
                      FUN_001178c0((long)local_70 + lVar33 * lVar36 + 0x18,
                                   (long)local_70 + lVar33 * lVar36 + 0x10,local_80._4_4_);
                      lVar36 = extraout_x12_01;
                      ppbVar27 = extraout_x14_01;
                      lVar33 = extraout_x11_01 + 1;
                    }
                  }
                  else {
                    iVar16 = 0x7fffffff;
                    piVar21 = (int *)((long)local_70 + 0x10);
                    for (iVar8 = 0; iVar8 < (int)local_78; iVar8 = iVar8 + 1) {
                      if (*(long *)(piVar21 + 2) != 0) {
                        if (*piVar21 < iVar16) {
                          iVar16 = *piVar21;
                        }
                      }
                      piVar21 = piVar21 + 0xc;
                    }
                    if (iVar16 == 0x7fffffff) goto LAB_001907f0;
                    uVar23 = (ulong)(iVar16 + 1);
                    lVar36 = 0x30;
                    local_68 = CONCAT44(local_68._4_4_,(iVar16 - local_80._4_4_) + 1);
                    lVar33 = 0;
                    while ((int)lVar33 < (int)local_78) {
                      FUN_001178c0((long)local_70 + lVar33 * lVar36 + 0x18,
                                   (long)local_70 + lVar33 * lVar36 + 0x10,uVar23 & 0xffffffff);
                      FUN_001178c0(extraout_x12 + 0x28,extraout_x12 + 0x20,extraout_x13 & 0xffffffff
                                  );
                      uVar23 = extraout_x11;
                      ppbVar27 = extraout_x14;
                      lVar36 = extraout_x18;
                      lVar33 = extraout_x15 + 1;
                    }
                  }
                  uVar20 = 0;
                  uVar25 = 0;
                  uVar22 = 0;
                  lVar33 = 0x30;
                  uVar26 = local_68 & 0xffffffff;
                  for (uVar23 = 0; (int)uVar23 < (int)local_78; uVar23 = uVar23 + 1) {
                    piVar21 = (int *)((long)local_70 + uVar23 * lVar33);
                    if (*(byte **)(piVar21 + 10) != (byte *)0x0) {
                      lVar36 = 1;
                      local_b0[0] = piVar21[8];
                      uVar24 = 1L << (uVar23 & 0x3f);
                      local_98 = *(byte **)(piVar21 + 10);
                      while( true ) {
                        if ((int)uVar26 + local_80._4_4_ <= local_b0[0]) break;
                        uVar18 = uVar22 | uVar35;
                        uVar2 = (int)uVar20 + 1000;
                        uVar22 = uVar22 | uVar24;
                        if ((uVar18 & uVar24) != 0) {
                          uVar2 = (int)uVar20 + 1;
                        }
                        uVar20 = (ulong)uVar2;
                        for (uVar24 = 0; (int)uVar24 < *piVar21; uVar24 = (ulong)((int)uVar24 + 1))
                        {
                          uVar25 = uVar25 | (ulong)(lVar36 <<
                                                   ((ulong)(uint)(local_b0[0] - (int)uVar26) & 0x3f)
                                                   ) >> (uVar24 & 0x3f);
                        }
                        if ((*local_98 & 0xfe) == 0) break;
                        FUN_00117778(ppbVar27,local_b0);
                        uVar20 = extraout_x8;
                        piVar21 = extraout_x9;
                        uVar22 = extraout_x10;
                        uVar24 = extraout_x11_00;
                        uVar25 = extraout_x12_00;
                        uVar26 = extraout_x13_00;
                        ppbVar27 = extraout_x14_00;
                        lVar33 = extraout_x15_00;
                        lVar36 = extraout_x18_00;
                      }
                    }
                  }
                  if (iVar30 < (int)uVar20) {
                    uVar39 = uVar26 & 0xffffffff;
                    uVar31 = uVar20 & 0xffffffff;
                    uVar29 = uVar22;
                    local_118 = uVar25;
                  }
                  goto LAB_001905c0;
                }
                uVar38 = 0;
                iVar8 = 0;
                uVar29 = 0;
                local_118 = 0;
                iVar30 = 0;
                goto LAB_001907b8;
              }
              iVar7 = 7;
            }
            goto LAB_001904b4;
          }
          puVar1 = puVar28 + 1;
          puVar28 = puVar28 + 3;
          uVar35 = uVar35 | *puVar1;
        } while (local_128 != puVar28);
        if ((uVar35 == local_120) || (local_e4 == 4)) goto LAB_00190488;
        local_e4 = local_e4 + 1;
      } while( true );
    }
    uVar17 = 0;
  }
  pcVar19 = (code *)0x0;
  pcVar13 = "";
LAB_001903b0:
  sqlite3_result_text(param_1,pcVar13,uVar17,pcVar19);
  return;
LAB_001907f0:
  iVar8 = iVar32;
LAB_001907b8:
  sqlite3_free(local_70);
  if (iVar7 != 0) {
    FUN_00165d20(lVar10 + 0x1d8);
    goto LAB_001904c4;
  }
  if (iVar34 < iVar30) {
    *(int *)puVar28 = iVar8;
    *(undefined4 *)((long)puVar28 + 4) = uVar38;
    puVar28[1] = uVar29;
    puVar28[2] = local_118;
    iVar34 = iVar30;
  }
LAB_001907e8:
  iVar32 = iVar32 + 1;
  goto LAB_0019043c;
LAB_00190488:
  iVar7 = 0;
  for (lVar33 = 0; iVar4 = (int)lVar33, iVar7 == 0 && iVar4 < local_e4; lVar33 = lVar33 + 1) {
    lVar36 = *(long *)local_c0;
    local_e0[0] = 0;
    iVar6 = (int)local_60[lVar33 * 3] + 1;
    iVar32 = *(int *)((long)local_60 + (lVar33 * 6 + 1) * 4);
    uVar35 = local_60[lVar33 * 3 + 2];
    puVar11 = (undefined *)sqlite3_column_text(*(undefined8 *)(local_c0 + 0x10),iVar6);
    if (puVar11 == (undefined *)0x0) {
      iVar4 = sqlite3_column_type();
      iVar7 = 0;
      if (iVar4 != 5) {
        iVar7 = 7;
      }
    }
    else {
      iVar6 = sqlite3_column_bytes(*(undefined8 *)(local_c0 + 0x10),iVar6);
      plVar12 = *(long **)(lVar36 + 0x48);
      lVar14 = *plVar12;
      iVar7 = FUN_00117240(plVar12,*(undefined4 *)(local_c0 + 0x20),puVar11,iVar6,&local_b8);
      if (iVar7 == 0) {
        iVar34 = 0;
        bVar3 = false;
        do {
          local_e0[1] = 0xffffffff;
          local_e0[2] = 0;
          local_e0[3] = 0;
          iVar7 = (**(code **)(lVar14 + 0x28))
                            (local_b8,local_b0,local_e0 + 1,local_e0 + 2,local_e0 + 3,local_e0);
          if (iVar7 != 0) {
            if (iVar7 == 0x65) {
              puVar11 = puVar11 + iVar34;
LAB_001908e8:
              iVar7 = FUN_001346bc(&local_a8,puVar11,0xffffffff);
            }
            break;
          }
          if (local_e0[0] < iVar32) {
            iVar7 = 0;
LAB_00190b64:
          }
          else {
            if (!bVar3) {
              if (uVar35 == 0) {
LAB_00190920:
                if ((iVar32 < 1) && (iVar4 == 0)) {
                  if (local_e0[2] != 0) {
                    puVar15 = puVar11;
                    iVar30 = local_e0[2];
                    goto LAB_00190938;
                  }
                }
                else {
                  puVar15 = local_f0;
                  iVar30 = -1;
LAB_00190938:
                  iVar8 = FUN_001346bc(&local_a8,puVar15,iVar30);
                  if (iVar8 != 0) goto LAB_00190948;
                }
                if (iVar32 <= local_e0[0]) goto LAB_00190a94;
                iVar8 = 0;
              }
              else {
                for (uVar29 = 0; (uVar35 >> (uVar29 & 0x3f) & 1) == 0;
                    uVar29 = (ulong)((int)uVar29 + 1)) {
                }
                iVar30 = 0;
                while ((uVar35 >> ((ulong)(uint)((iVar5 + -1) - iVar30) & 0x3f) & 1) == 0) {
                  iVar30 = iVar30 + 1;
                }
                iVar30 = ((int)uVar29 - iVar30) / 2;
                if (iVar30 < 1) goto LAB_00190920;
                plVar12 = *(long **)(lVar36 + 0x48);
                lVar37 = *plVar12;
                local_e0[4] = 0;
                iVar8 = FUN_00117240(plVar12,*(undefined4 *)(local_c0 + 0x20),puVar11 + local_e0[2],
                                     iVar6 - local_e0[2],&local_98);
                if (iVar8 == 0) {
                  do {
                    if (iVar5 + iVar30 <= local_e0[4]) {
                      iVar8 = 0;
                      break;
                    }
                    local_e0[5] = 0;
                    local_e0[6] = 0;
                    local_e0[7] = 0;
                    iVar8 = (**(code **)(lVar37 + 0x28))
                                      (local_98,&local_88,local_e0 + 5,local_e0 + 6,local_e0 + 7,
                                       local_e0 + 4);
                  } while (iVar8 == 0);
                  (**(code **)(lVar37 + 0x20))(local_98);
                  if (iVar8 == 0x65 || iVar8 == 0) {
                    iVar30 = local_e0[4];
                    if (iVar8 == 0x65) {
                      iVar30 = local_e0[4] + 1;
                    }
                    uVar2 = iVar30 - iVar5;
                    if (0 < (int)uVar2) {
                      iVar32 = iVar32 + uVar2;
                      uVar35 = uVar35 >> ((ulong)uVar2 & 0x3f);
                    }
                    goto LAB_00190920;
                  }
                }
                else {
                }
              }
LAB_00190948:
              iVar7 = iVar8;
              bVar3 = true;
              goto LAB_00190b64;
            }
LAB_00190a94:
            if (iVar5 + iVar32 <= local_e0[0]) {
              if (local_e4 + -1 == iVar4) {
                puVar11 = local_f0;
                goto LAB_001908e8;
              }
              break;
            }
            uVar29 = uVar35 >> ((ulong)(uint)(local_e0[0] - iVar32) & 0x3f);
            if (iVar32 < local_e0[0]) {
              iVar7 = FUN_001346bc(&local_a8,puVar11 + iVar34,local_e0[2] - iVar34);
            }
            if (iVar7 == 0 && (uVar29 & 1) != 0) {
              iVar7 = FUN_001346bc(&local_a8,puVar9,0xffffffff);
            }
            if (iVar7 == 0) {
              iVar7 = FUN_001346bc(&local_a8,puVar11 + local_e0[2],local_e0[3] - local_e0[2]);
            }
            if (iVar7 == 0 && (uVar29 & 1) != 0) {
              iVar7 = FUN_001346bc(&local_a8,local_100,0xffffffff);
            }
            bVar3 = true;
            iVar34 = local_e0[3];
          }
        } while (iVar7 == 0);
        (**(code **)(lVar14 + 0x20))(local_b8);
      }
    }
  }
LAB_001904b4:
  FUN_00165d20(lVar10 + 0x1d8);
  if (iVar7 != 0) {
LAB_001904c4:
    sqlite3_result_error_code(param_1,iVar7);
    sqlite3_free(local_a8);
    return;
  }
  uVar17 = 0xffffffff;
  pcVar19 = sqlite3_free;
  pcVar13 = local_a8;
  goto LAB_001903b0;
}

