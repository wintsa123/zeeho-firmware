// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_001b0aec
// address: 0x1b0aec
// body: available
// range: 0x1b0aec-0x1b0aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001b0aec(long param_1,ulong *param_2,int param_3,long param_4)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  long extraout_x8;
  ulong extraout_x9;
  uint *puVar20;
  ulong extraout_x12;
  undefined4 uVar21;
  ulong extraout_x13;
  long lVar22;
  uint uVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 uVar26;
  int iVar27;
  int *piVar28;
  long lVar29;
  long *plVar30;
  long lStack_40;
  uint uStack_2c;
  ulong uStack_28;
  ulong uStack_20;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  void *pvStack_8;
  
  lVar25 = (long)param_3;
  lVar8 = *(long *)(param_1 + 0x88);
  lVar14 = lVar25 * 8;
  lVar22 = *(long *)(lVar8 + lVar25 * 8);
  uStack_2c = 0;
  plVar30 = *(long **)(param_1 + 0x70);
  if (lVar22 == 0) {
    puVar24 = (undefined8 *)(*param_2 + lVar25 * 8);
    if (*(int *)(param_4 + 4) == 0) {
      *(undefined8 *)(*param_2 + lVar25 * 8) = 0;
      return 0;
    }
    lVar22 = 0;
  }
  else {
    lVar22 = lVar22 + 8;
    if (*(int *)(param_4 + 4) == 0) {
      *(undefined8 *)(*param_2 + lVar25 * 8) = 0;
      bVar3 = *(byte *)(*(long *)(lVar8 + lVar25 * 8) + 0x50);
      goto joined_r0x001b0c14;
    }
    uStack_28 = uStack_28 & 0xffffffff00000000;
    lVar8 = FUN_001a8630(&uStack_28,plVar30,param_4);
    if ((int)uStack_28 != 0) {
      return uStack_28 & 0xffffffff;
    }
    piVar28 = (int *)(lVar8 + 0x28);
    if (*piVar28 == 0) {
      uVar7 = *(uint *)(param_4 + 4);
      *(uint *)(lVar8 + 0x28) = uVar7;
      *(undefined4 *)(lVar8 + 0x2c) = 0;
      pvVar9 = malloc(-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
      *(void **)(lVar8 + 0x30) = pvVar9;
      if (pvVar9 == (void *)0x0) {
        return 0xc;
      }
      lVar8 = 0;
      uStack_28 = uStack_28 & 0xffffffff00000000;
      iVar27 = 0;
      if (0 < *(int *)(param_4 + 4)) {
        do {
          iVar27 = iVar27 + 1;
          piVar1 = (int *)(*(long *)(param_4 + 8) + lVar8);
          lVar8 = lVar8 + 4;
          iVar5 = FUN_001a7b38(piVar28,plVar30[7] + (long)*piVar1 * 0x10);
          uStack_28 = CONCAT44(uStack_28._4_4_,iVar5);
          if (iVar5 != 0) {
            return 0xc;
          }
        } while (iVar27 < *(int *)(param_4 + 4));
      }
    }
    uVar7 = FUN_001a9648(param_4,lVar22,piVar28);
    if (uVar7 != 0) {
      return (ulong)uVar7;
    }
    if (*(int *)((long)param_2 + 0x1c) == 0) {
      puVar24 = (undefined8 *)(*param_2 + lVar14);
    }
    else {
      lVar8 = *(long *)(param_1 + 0xa0);
      if (0 < *(int *)((long)param_2 + 0x1c)) {
        lVar29 = 0;
        uStack_2c = 0;
        do {
          lVar10 = (long)*(int *)(param_2[4] + lVar29 * 4) * 0x14;
          lVar15 = lVar8 + lVar10;
          if ((*(int *)(lVar15 + 8) < param_3) && (param_3 <= *(int *)(lVar15 + 4))) {
            lVar17 = *plVar30;
            uVar7 = *(uint *)(param_4 + 4);
            uVar16 = (ulong)uVar7;
            iVar27 = *(int *)(lVar17 + (long)*(int *)(lVar8 + lVar10) * 0x10);
            if (param_3 == *(int *)(lVar15 + 0xc)) {
              if (0 < (int)uVar7) {
                puVar20 = *(uint **)(param_4 + 8);
                uVar23 = 0xffffffff;
                uVar13 = 0xffffffff;
                puVar11 = puVar20;
                do {
                  while( true ) {
                    uVar2 = *puVar11;
                    uVar18 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
                    piVar28 = (int *)(lVar17 + uVar18);
                    cVar4 = (char)piVar28[2];
                    if (cVar4 != '\b') break;
                    puVar11 = puVar11 + 1;
                    if (iVar27 == *(int *)(lVar17 + uVar18)) {
                      uVar13 = uVar2;
                    }
                    if (puVar20 + (ulong)(uVar7 - 1) + 1 == puVar11) goto LAB_001b0fb4;
                  }
                  if ((cVar4 == '\t') && (iVar27 == *piVar28)) {
                    uVar23 = uVar2;
                  }
                  puVar11 = puVar11 + 1;
                } while (puVar20 + (ulong)(uVar7 - 1) + 1 != puVar11);
LAB_001b0fb4:
                if ((int)uVar13 < 0) {
                  if (-1 < (int)uVar23) goto LAB_001b0fe4;
                }
                else {
                  uVar7 = FUN_001a9838(plVar30,uVar13,param_4,lVar22);
                  if (uVar7 != 0) {
                    return (ulong)uVar7;
                  }
                  if ((-1 < (int)uVar23) &&
                     (uVar16 = (ulong)*(uint *)(param_4 + 4), 0 < (int)*(uint *)(param_4 + 4))) {
                    puVar20 = *(uint **)(param_4 + 8);
LAB_001b0fe4:
                    iVar27 = 0;
                    while( true ) {
                      lVar15 = plVar30[7] +
                               (-(ulong)(puVar20[iVar27] >> 0x1f) & 0xfffffff000000000 |
                               (ulong)puVar20[iVar27] << 4);
                      iVar5 = FUN_001a7308(*(undefined4 *)(lVar15 + 4),lVar15 + 8,uVar23);
                      if ((iVar5 == 0) &&
                         (iVar5 = FUN_001a7308(*(undefined4 *)(plVar30[6] + extraout_x8 + 4),
                                               plVar30[6] + extraout_x8 + 8), iVar5 == 0)) {
                        iVar27 = iVar27 + -1;
                        uVar7 = FUN_001a9838(plVar30,extraout_x9 & 0xffffffff,param_4,lVar22);
                        if (uVar7 != 0) {
                          return (ulong)uVar7;
                        }
                        uVar16 = (ulong)*(uint *)(param_4 + 4);
                      }
                      iVar27 = iVar27 + 1;
                      if ((int)uVar16 <= iVar27) break;
                      puVar20 = *(uint **)(param_4 + 8);
                    }
                  }
                }
              }
            }
            else {
              lVar15 = 0;
              if (0 < (int)uVar7) {
                do {
                  uVar7 = *(uint *)(*(long *)(param_4 + 8) + lVar15 * 4);
                  uVar18 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
                  if ((*(byte *)(lVar17 + uVar18 + 8) - 8 < 2) &&
                     (iVar27 == *(int *)(lVar17 + uVar18))) {
                    uVar7 = FUN_001a9838(plVar30,(ulong)uVar7,param_4,lVar22);
                    if (uVar7 != 0) {
                      return (ulong)uVar7;
                    }
                    uVar16 = (ulong)*(uint *)(param_4 + 4);
                    if ((int)*(uint *)(param_4 + 4) <= (int)lVar15 + 1) break;
                  }
                  else if ((int)uVar16 <= (int)lVar15 + 1) break;
                  lVar15 = lVar15 + 1;
                  lVar17 = *plVar30;
                } while( true );
              }
            }
          }
          iVar27 = (int)lVar29;
          lVar29 = lVar29 + 1;
        } while (iVar27 + 1 < *(int *)((long)param_2 + 0x1c));
      }
      puVar24 = (undefined8 *)(*param_2 + lVar14);
    }
  }
  uStack_2c = 0;
  uVar26 = FUN_001a8630(&uStack_2c,plVar30,param_4);
  *puVar24 = uVar26;
  if (uStack_2c != 0) {
    return (ulong)uStack_2c;
  }
  if (lVar22 == 0) {
    return 0;
  }
  bVar3 = *(byte *)(*(long *)(*(long *)(param_1 + 0x88) + lVar25 * 8) + 0x50);
joined_r0x001b0c14:
  if ((bVar3 >> 6 & 1) == 0) {
    return 0;
  }
  uStack_2c = 0;
  iVar27 = 0;
  iVar5 = *(int *)(param_1 + 0x94);
  while (iVar27 < iVar5) {
    iVar12 = (iVar27 + iVar5) / 2;
    iVar6 = iVar12;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar12 * 0x14 + 4) < param_3) {
    }
    else {
      while( true ) {
        if (iVar6 <= iVar27) goto LAB_001b0c80;
        iVar12 = (iVar27 + iVar6) / 2;
        iVar5 = iVar6;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar12 * 0x14 + 4) < param_3) break;
        iVar6 = iVar12;
      }
    }
    iVar27 = iVar12 + 1;
  }
LAB_001b0c80:
  if (((iVar27 < *(int *)(param_1 + 0x94)) &&
      (lVar8 = (long)iVar27 * 0x14, param_3 == *(int *)(*(long *)(param_1 + 0xa0) + lVar8 + 4))) &&
     (iVar27 != -1)) {
    iVar5 = *(int *)(lVar22 + 4);
    uStack_28 = 0;
    plVar30 = *(long **)(param_1 + 0x70);
    if (0 < iVar5) {
      lStack_40 = 0;
      do {
        iVar12 = *(int *)(*(long *)(lVar22 + 8) + lStack_40 * 4);
        lVar25 = (long)iVar12 * 0x10;
        if (((iVar12 != (int)param_2[2]) || (param_3 != *(int *)((long)param_2 + 0x14))) &&
           (*(char *)(*plVar30 + lVar25 + 8) == '\x04')) {
          piVar28 = (int *)(*(long *)(param_1 + 0xa0) + lVar8);
          lVar29 = lVar8;
          iVar5 = iVar27;
          do {
            if (iVar12 == *piVar28) {
              iVar6 = param_3 + (piVar28[3] - piVar28[2]);
              if (piVar28[3] - piVar28[2] == 0) {
                uVar21 = **(undefined4 **)(plVar30[5] + lVar25 + 8);
              }
              else {
                uVar21 = *(undefined4 *)(plVar30[3] + (long)iVar12 * 4);
              }
              if (((iVar6 <= *(int *)((long)param_2 + 0x14)) &&
                  (lVar15 = *(long *)(*param_2 + (long)iVar6 * 8), lVar15 != 0)) &&
                 ((iVar6 = FUN_001a7308(*(undefined4 *)(lVar15 + 0xc),lVar15 + 0x10,uVar21),
                  iVar6 != 0 &&
                  (iVar6 = FUN_001a56d8(param_1,param_2 + 3,iVar12,param_3,extraout_x13 & 0xffffffff
                                        ,extraout_x12 & 0xffffffff), iVar6 == 0)))) {
                if (uStack_28 == 0) {
                  uStack_28 = *param_2;
                  uStack_20 = param_2[1];
                  iStack_18 = (int)param_2[2];
                  iStack_14 = (int)(param_2[2] >> 0x20);
                  uStack_c = (undefined4)(param_2[3] >> 0x20);
                  pvStack_8 = (void *)param_2[4];
                  uVar7 = FUN_001a80e8(auStack_10,param_2 + 3);
                  uVar16 = (ulong)uVar7;
                  if (uVar7 == 0) goto LAB_001b1108;
                }
                else {
LAB_001b1108:
                  iStack_18 = iVar12;
                  iStack_14 = param_3;
                  iVar6 = FUN_001a5d80(auStack_10,iVar5);
                  if (iVar6 < 0) {
                    uVar16 = 0xc;
                  }
                  else {
                    uVar26 = *(undefined8 *)(uStack_28 + lVar14);
                    uVar7 = FUN_001b07c8(param_1,&uStack_28);
                    uVar16 = (ulong)uVar7;
                    if (uVar7 == 0) {
                      if (param_2[1] != 0) {
                        uVar7 = FUN_001a8898(plVar30,param_2[1],uStack_28,param_3 + 1);
                        uVar16 = (ulong)uVar7;
                        if (uVar7 != 0) goto LAB_001b1218;
                      }
                      *(undefined8 *)(uStack_28 + lVar14) = uVar26;
                      puVar19 = &uStack_28;
                      iVar6 = FUN_001a7308(uStack_c,&pvStack_8,iVar5);
                      if (-1 < iVar6 + -1) {
                        FUN_001a74c0(puVar19 + 3,iVar6 + -1);
                      }
                      piVar28 = (int *)(*(long *)(param_1 + 0xa0) + lVar29);
                      goto LAB_001b1198;
                    }
                  }
                }
LAB_001b1218:
                uVar7 = (uint)uVar16;
                if (uStack_28 == 0) {
                  return uVar16;
                }
                goto LAB_001b1220;
              }
            }
LAB_001b1198:
            piVar1 = piVar28 + 4;
            iVar5 = iVar5 + 1;
            piVar28 = piVar28 + 5;
            lVar29 = lVar29 + 0x14;
          } while ((char)*piVar1 != '\0');
          iVar5 = *(int *)(lVar22 + 4);
        }
        iVar12 = (int)lStack_40;
        lStack_40 = lStack_40 + 1;
      } while (iVar12 + 1 < iVar5);
      if (uStack_28 != 0) {
        uVar7 = 0;
LAB_001b1220:
        free(pvStack_8);
        return (ulong)uVar7;
      }
    }
  }
  return 0;
}

