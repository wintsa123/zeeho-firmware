// 功能：功能未能确认；检查 uVar6 与掩码 0x3ff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00453298
// address: 0x453298
// body: available
// range: 0x453298-0x4532eb inclusive
// range: 0x4532f0-0x453413 inclusive
// range: 0x453418-0x453473 inclusive
// range: 0x453478-0x45353b inclusive
// range: 0x453540-0x4537b3 inclusive
// range: 0x4537b8-0x453893 inclusive
// range: 0x453898-0x453a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00453298(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  uint *puVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  long local_48;
  int local_3c;
  int local_30;
  long local_28;
  uint local_14;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar18 = *(int *)(param_2 + 4);
  plVar21 = *(long **)(param_1 + 0x70);
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar25 = (ulong)uVar3;
  if (iVar18 < 1) {
    return 0;
  }
  uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
  local_3c = 0;
  local_28 = 0;
LAB_00453310:
  while( true ) {
    iVar5 = *(int *)(*(long *)(param_2 + 8) + local_28);
    lVar19 = (long)iVar5 * 0x10;
    if (*(char *)(*plVar21 + lVar19 + 8) != '\x04') break;
    uVar6 = *(uint *)(*plVar21 + lVar19 + 8);
    if ((uVar6 & 0x3ff00) != 0) {
      uVar23 = uVar6 >> 8 & 0x3ff;
      uVar6 = FUN_004506c8(param_1,uVar25,*(undefined4 *)(param_1 + 0x78));
      if ((uVar23 >> 2 & 1) == 0) {
        uVar24 = uVar6;
        if ((uVar23 >> 3 & 1) != 0) goto joined_r0x00453490;
      }
      else {
        if ((uVar6 & 1) == 0) break;
        uVar24 = uVar23 >> 3;
joined_r0x00453490:
        if ((uVar24 & 1) != 0) break;
      }
      if ((((uVar23 >> 5 & 1) != 0) && ((uVar6 >> 1 & 1) == 0)) ||
         (((uVar23 >> 7 & 1) != 0 && ((uVar6 >> 3 & 1) == 0)))) break;
    }
    iVar28 = *(int *)(param_1 + 0x94);
    iVar8 = 0;
    iVar7 = iVar28;
    while (iVar8 < iVar7) {
      iVar22 = (iVar8 + iVar7) / 2;
      iVar17 = iVar22;
      if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar22 * 0x14 + 4) < (int)uVar3) {
      }
      else {
        while( true ) {
          if (iVar17 <= iVar8) goto LAB_004533ec;
          iVar22 = (iVar8 + iVar17) / 2;
          iVar7 = iVar17;
          if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar22 * 0x14 + 4) < (int)uVar3) break;
          iVar17 = iVar22;
        }
      }
      iVar8 = iVar22 + 1;
    }
LAB_004533ec:
    if ((iVar8 < iVar28) &&
       (piVar10 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar8 * 0x14),
       piVar10[1] == uVar3 && iVar8 != -1)) {
      do {
        if (iVar5 == *piVar10) goto LAB_00453430;
        piVar1 = piVar10 + 4;
        piVar10 = piVar10 + 5;
      } while ((char)*piVar1 != '\0');
    }
    plVar11 = *(long **)(param_1 + 0x70);
    iVar8 = *(int *)(param_1 + 0xac);
    lVar20 = *plVar11;
    iVar7 = *(int *)(lVar20 + lVar19);
    if (0 < iVar8) {
      lVar26 = *(long *)(param_1 + 8);
      local_48 = 0;
      do {
        puVar27 = *(uint **)(*(long *)(param_1 + 0xb8) + local_48 * 8);
        if (iVar7 == *(int *)(lVar20 + (long)(int)puVar27[1] * 0x10)) {
          uVar23 = puVar27[5];
          uVar6 = *puVar27;
          uVar24 = uVar3;
          if (0 < (int)uVar23) {
            lVar20 = 0;
            do {
              iVar18 = (int)lVar20;
              lVar29 = *(long *)(*(long *)(puVar27 + 6) + lVar20 * 8);
              uVar4 = *(uint *)(lVar29 + 4);
              iVar8 = uVar4 - uVar6;
              uVar2 = iVar8 + uVar24;
              if (0 < iVar8) {
                if (*(int *)(param_1 + 0x2c) < (int)uVar2) {
                  if ((int)uVar2 <= *(int *)(param_1 + 0x40)) {
                    uVar12 = FUN_0044e100(param_1,uVar2);
                    if ((int)uVar12 != 0) {
                      return uVar12;
                    }
                    lVar26 = *(long *)(param_1 + 8);
                    goto LAB_0045356c;
                  }
                }
                else {
LAB_0045356c:
                  iVar8 = FUN_00401540(lVar26 + (int)uVar24,lVar26 + (int)uVar6,(long)iVar8);
                  if (iVar8 == 0) goto LAB_00453584;
                  uVar23 = puVar27[5];
                }
                if (iVar18 < (int)uVar23) goto LAB_00453964;
                break;
              }
LAB_00453584:
              iVar18 = iVar18 + 1;
              lVar20 = lVar20 + 1;
              uVar12 = FUN_00453110(param_1,puVar27,lVar29,iVar5,uVar3);
              lVar26 = *(long *)(param_1 + 8);
              if (1 < (uint)uVar12) {
                return uVar12;
              }
              uVar23 = puVar27[5];
              uVar6 = uVar4;
              uVar24 = uVar2;
            } while (iVar18 < (int)uVar23);
            if (0 < iVar18) {
              uVar6 = uVar6 + 1;
            }
          }
          if ((int)uVar6 <= (int)uVar3) {
            lVar20 = (long)(int)uVar6;
            lVar29 = lVar20 << 3;
            do {
              if (0 < (int)(uVar6 - *puVar27)) {
                if (*(int *)(param_1 + 0x2c) <= (int)uVar24) {
                  if (*(int *)(param_1 + 0x40) <= (int)uVar24) break;
                  uVar12 = FUN_0044dfc0(param_1,uVar24 + 1);
                  if ((int)uVar12 != 0) {
                    return uVar12;
                  }
                  lVar26 = *(long *)(param_1 + 8);
                }
                if (*(char *)(lVar26 + (int)uVar24) != *(char *)(lVar26 + lVar20 + -1)) break;
                uVar24 = uVar24 + 1;
              }
              lVar14 = *(long *)(*(long *)(param_1 + 0x88) + lVar29);
              if ((lVar14 != 0) && (0 < *(int *)(lVar14 + 0xc))) {
                lVar15 = 0;
                do {
                  uVar23 = *(uint *)(*(long *)(lVar14 + 0x10) + lVar15 * 4);
                  lVar15 = lVar15 + 1;
                  uVar12 = -(ulong)(uVar23 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar23 << 4;
                  if ((*(char *)(*plVar11 + uVar12 + 8) == '\t') &&
                     (iVar7 == *(int *)(*plVar11 + uVar12))) {
                    if (uVar23 != 0xffffffff) {
                      lVar14 = *(long *)(puVar27 + 2);
                      uVar2 = *puVar27;
                      if (lVar14 == 0) {
                        lVar14 = FUN_00438368(0x10,(long)(int)((uVar6 - uVar2) + 1));
                        *(long *)(puVar27 + 2) = lVar14;
                        if (lVar14 == 0) {
                          return 0xc;
                        }
                      }
                      uVar12 = FUN_00452ba0(param_1,lVar14,puVar27[1],uVar2,uVar23,uVar6,9);
                      if ((int)uVar12 != 1) {
                        if ((int)uVar12 != 0) {
                          return uVar12;
                        }
                        if (puVar27[5] == puVar27[4]) {
                          uVar2 = puVar27[5] * 2 + 1;
                          lVar14 = FUN_00438090(*(undefined8 *)(puVar27 + 6),
                                                -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                                (ulong)uVar2 << 3);
                          if (lVar14 == 0) {
                            return 0xc;
                          }
                          *(long *)(puVar27 + 6) = lVar14;
                          puVar27[4] = uVar2;
                          puVar16 = (uint *)FUN_00438368(1,0x18);
                        }
                        else {
                          puVar16 = (uint *)FUN_00438368(1,0x18);
                        }
                        if (puVar16 == (uint *)0x0) {
                          return 0xc;
                        }
                        uVar2 = puVar27[5];
                        *(uint **)(*(long *)(puVar27 + 6) + (long)(int)uVar2 * 8) = puVar16;
                        *puVar16 = uVar23;
                        puVar16[1] = uVar6;
                        puVar27[5] = uVar2 + 1;
                        FUN_00453110(param_1,puVar27,puVar16,iVar5,uVar3);
                      }
                    }
                    break;
                  }
                } while ((int)lVar15 < *(int *)(lVar14 + 0xc));
              }
              uVar6 = uVar6 + 1;
              lVar20 = lVar20 + 1;
              lVar29 = lVar29 + 8;
            } while ((int)uVar6 <= (int)uVar3);
          }
LAB_00453964:
          iVar8 = *(int *)(param_1 + 0xac);
        }
        iVar18 = (int)local_48;
        local_48 = local_48 + 1;
        if (iVar8 <= iVar18 + 1) goto LAB_004535ec;
        lVar20 = *plVar11;
      } while( true );
    }
LAB_00453430:
    local_3c = local_3c + 1;
    local_14 = 0;
    local_28 = local_28 + 4;
    if (iVar18 <= local_3c) {
      return 0;
    }
  }
  goto LAB_004532f0;
LAB_004535ec:
  iVar18 = *(int *)(param_1 + 0x94);
  local_14 = 0;
  if (iVar28 < iVar18) {
    lVar20 = (long)iVar28 * 0x14;
    do {
      while ((lVar26 = *(long *)(param_1 + 0xa0) + lVar20,
             iVar5 != *(int *)(*(long *)(param_1 + 0xa0) + lVar20) ||
             (uVar3 != *(uint *)(lVar26 + 4)))) {
        iVar28 = iVar28 + 1;
        lVar20 = lVar20 + 0x14;
        if (iVar18 <= iVar28) goto LAB_00453748;
      }
      iVar18 = *(int *)(lVar26 + 0xc);
      iVar8 = *(int *)(lVar26 + 8);
      if (iVar18 == iVar8) {
        lVar26 = plVar21[6] + (long)**(int **)(plVar21[5] + lVar19 + 8) * 0x10;
      }
      else {
        lVar26 = plVar21[6] + (long)*(int *)(plVar21[3] + (long)iVar5 * 4) * 0x10;
      }
      iVar7 = (uVar3 + iVar18) - iVar8;
      lVar15 = (long)iVar7;
      FUN_004506c8(param_1,iVar7 + -1,*(undefined4 *)(param_1 + 0x78));
      lVar30 = *(long *)(param_1 + 0x88);
      lVar14 = *(long *)(lVar30 + uVar9);
      lVar29 = *(long *)(lVar30 + lVar15 * 8);
      if (lVar14 == 0) {
        local_30 = 0;
      }
      else {
        local_30 = *(int *)(lVar14 + 0xc);
      }
      if (lVar29 == 0) {
        uVar13 = FUN_0044ef80(&local_14,plVar21,lVar26);
        *(undefined8 *)(lVar30 + lVar15 * 8) = uVar13;
        lVar29 = *(long *)(param_1 + 0x88);
        lVar14 = *(long *)(lVar29 + lVar15 * 8);
      }
      else {
        local_14 = FUN_0044ee00(auStack_10,*(undefined8 *)(lVar29 + 0x38),lVar26);
        if (local_14 != 0) {
          FUN_00437fd0(local_8);
          return (ulong)local_14;
        }
        lVar29 = *(long *)(param_1 + 0x88);
        uVar13 = FUN_0044ef80(&local_14,plVar21,auStack_10);
        *(undefined8 *)(lVar29 + lVar15 * 8) = uVar13;
        FUN_00437fd0(local_8);
        lVar29 = *(long *)(param_1 + 0x88);
        lVar14 = *(long *)(lVar29 + lVar15 * 8);
      }
      if ((lVar14 == 0) && (local_14 != 0)) {
        return (ulong)local_14;
      }
      if ((iVar18 == iVar8) && (local_30 < *(int *)(*(long *)(lVar29 + uVar9) + 0xc))) {
        uVar12 = FUN_0044ce10(param_1,lVar26,uVar25);
        local_14 = (uint)uVar12;
        if (local_14 != 0) {
          return uVar12;
        }
        uVar12 = FUN_00453298(param_1,lVar26);
        if ((int)uVar12 != 0) {
          return uVar12;
        }
        iVar18 = *(int *)(param_1 + 0x94);
        local_14 = 0;
      }
      else {
        iVar18 = *(int *)(param_1 + 0x94);
      }
      iVar28 = iVar28 + 1;
      lVar20 = lVar20 + 0x14;
    } while (iVar28 < iVar18);
  }
LAB_00453748:
  iVar18 = *(int *)(param_2 + 4);
LAB_004532f0:
  local_3c = local_3c + 1;
  local_28 = local_28 + 4;
  if (iVar18 <= local_3c) {
    return 0;
  }
  goto LAB_00453310;
}

