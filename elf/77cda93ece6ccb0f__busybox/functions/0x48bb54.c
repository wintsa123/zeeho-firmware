// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0048bb54
// address: 0x48bb54
// body: available
// range: 0x48bb54-0x48be8b inclusive
// range: 0x48be90-0x48c05b inclusive
// range: 0x48c060-0x48c073 inclusive
// range: 0x48c078-0x48c113 inclusive
// range: 0x48c118-0x48c1bb inclusive
// range: 0x48c1c0-0x48c243 inclusive
// range: 0x48c248-0x48c2e3 inclusive
// range: 0x48c2e8-0x48c313 inclusive
// range: 0x48c318-0x48c3a3 inclusive
// range: 0x48c3a8-0x48c3cb inclusive
// range: 0x48c3d0-0x48c46b inclusive
// range: 0x48c470-0x48c633 inclusive
// range: 0x48c638-0x48c7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48c664 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48c69c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48c6bc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48c750 to 0x49c158 FUN_0049c158 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x48c770 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_0048bb54(int *param_1,int *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  int *piVar22;
  int iVar23;
  ulong uVar24;
  uint *puVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  uint uVar33;
  ulong local_f8;
  ulong local_d8;
  ulong local_d0;
  int *local_c0;
  ulong local_b8;
  ulong local_b0;
  int *local_a8;
  uint local_a0;
  int local_9c;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  int *local_20;
  undefined8 local_18;
  int *local_8;
  
  lVar26 = *(long *)(param_3 + 0x18);
  uVar4 = *(uint *)(lVar26 + 0x40);
  uVar28 = (ulong)uVar4;
  if (uVar28 == 0) {
    uVar28 = FUN_0049c158();
    return uVar28;
  }
  if ((*param_1 == 0) || (*param_2 == 0)) {
    return (ulong)((uint)(*param_1 != 0) - (uint)(*param_2 != 0));
  }
  lVar15 = *(long *)(lVar26 + 0x48);
  uVar2 = *(ulong *)(lVar26 + 0x88);
  uVar3 = *(ulong *)(lVar26 + 0x90);
  uVar16 = *(ulong *)(lVar26 + 0x98);
  uVar17 = *(ulong *)(lVar26 + 0xa0);
  if ((uVar2 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) table) % __alignof__ (table[0]) == 0","../string/strcoll_l.c",0x115,
                 "__wcscoll_l");
  }
  if ((uVar3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) weights) % __alignof__ (weights[0]) == 0","../string/strcoll_l.c",
                 0x116,"__wcscoll_l");
  }
  if ((uVar16 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) extra) % __alignof__ (extra[0]) == 0","../string/strcoll_l.c",0x117,
                 "__wcscoll_l");
  }
  if ((uVar17 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","../string/strcoll_l.c",
                 0x118,"__wcscoll_l");
  }
  uVar24 = 0;
  local_d0 = 0;
  local_c0 = (int *)0x0;
  local_a0 = 0;
  local_78 = 0;
  local_18 = 0;
  uVar8 = 0;
  local_9c = 0;
  local_8 = (int *)0x0;
  local_90 = 0;
LAB_0048bc20:
  uVar13 = 0;
  uVar11 = 0;
  iVar7 = (int)local_d0;
  bVar5 = *(byte *)(lVar15 + uVar24 * uVar28 + local_d0);
  uVar29 = 0;
  iVar31 = 0;
  local_d8 = 0;
  local_18 = local_18 & 0xffffffff;
  local_f8 = 0xffffffffffffffff;
  local_b8 = 0xffffffffffffffff;
  local_b0 = 0xffffffffffffffff;
  local_80 = 0xffffffffffffffff;
  piVar30 = param_2;
  local_20 = param_1;
  do {
    uVar21 = local_78;
    local_70 = 0;
    piVar32 = local_20;
    if (local_9c == 0) {
      do {
        local_70 = local_70 + 1;
        if (local_b0 == 0xffffffffffffffff) {
          uVar24 = local_90;
          uVar33 = uVar11;
          while (*piVar32 != 0) {
            uVar14 = FUN_0047a2c8(uVar2);
            piVar22 = piVar32 + 1;
            if ((int)uVar14 < 0) {
              puVar18 = (uint *)(uVar16 + (long)(int)-uVar14 * 4);
              do {
                while( true ) {
                  uVar33 = puVar18[1];
                  uVar14 = *puVar18;
                  while (lVar26 = (long)(int)uVar33, -1 < (int)uVar14) {
                    if (lVar26 == 0) goto LAB_0048c320;
                    if (puVar18[2] == piVar32[1]) {
                      lVar27 = 0;
                      puVar25 = (uint *)(piVar32 + 2);
                      do {
                        lVar19 = lVar27 + 1;
                        if (lVar26 == lVar19) {
                          piVar22 = piVar22 + lVar19;
                          goto LAB_0048c320;
                        }
                        lVar1 = lVar27 + 3;
                        uVar33 = *puVar25;
                        lVar27 = lVar19;
                        puVar25 = puVar25 + 1;
                      } while (puVar18[lVar1] == uVar33);
                    }
                    puVar18 = puVar18 + lVar26 + 2;
                    uVar33 = puVar18[1];
                    uVar14 = *puVar18;
                  }
                  if (lVar26 == 1) break;
                  if (piVar32[1] == puVar18[2]) {
                    uVar29 = 0;
                    puVar25 = (uint *)(piVar32 + 2);
                    do {
                      if (lVar26 - 1U <= uVar29 + 1) goto LAB_0048c424;
                      lVar27 = uVar29 + 3;
                      uVar33 = *puVar25;
                      uVar29 = uVar29 + 1;
                      puVar25 = puVar25 + 1;
                    } while (puVar18[lVar27] == uVar33);
                  }
LAB_0048c470:
                  puVar18 = puVar18 + lVar26 * 2 + 2;
                }
LAB_0048c424:
                puVar25 = puVar18 + lVar26 + 1;
                iVar12 = piVar22[lVar26 + -1];
                if (iVar12 < (int)*puVar25) goto LAB_0048c470;
                puVar18 = puVar18 + lVar26 * 2 + 2;
              } while ((int)puVar18[-1] < iVar12);
              piVar22 = piVar22 + lVar26;
              uVar14 = *(uint *)(uVar17 + ((long)(int)-uVar14 + (long)(int)(iVar12 - *puVar25)) * 4)
              ;
            }
LAB_0048c320:
            uVar29 = uVar24 + 1;
            if (uVar24 == 0) {
              local_18 = (ulong)(byte)(uVar14 >> 0x18);
            }
            piVar32 = piVar22;
            uVar33 = uVar11;
            if ((*(byte *)(lVar15 + (int)(iVar7 + ((int)uVar14 >> 0x18 & 0xffU) * uVar4)) >> 1 & 1)
                == 0) {
              uVar20 = uVar29;
              uVar29 = uVar24;
              uVar11 = uVar14 & 0xffffff;
              goto LAB_0048c500;
            }
            uVar24 = uVar29;
            uVar11 = uVar14 & 0xffffff;
          }
          uVar20 = uVar24;
LAB_0048c500:
          if (local_90 < uVar29) {
            local_8 = local_20;
            local_b0 = local_90;
            local_20 = piVar32;
            if (uVar29 < uVar20) {
              local_b8 = uVar29 - 1;
              uVar8 = uVar11;
              if (local_b8 <= local_90) {
                local_90 = uVar20;
                goto LAB_0048bd94;
              }
            }
            else {
              local_b8 = uVar29;
              uVar33 = uVar11;
            }
            local_b8 = local_b8 - 1;
            local_90 = uVar20;
          }
          else {
            if (uVar29 == uVar20 || uVar29 < local_90) {
              local_b0 = local_90;
              local_90 = uVar20;
              goto LAB_0048bddc;
            }
            local_90 = uVar20;
            uVar33 = uVar11;
          }
        }
        else if (local_b8 == local_b0) {
          if (local_90 <= uVar29) {
            uVar11 = 0;
            local_b0 = local_b8;
            goto LAB_0048bddc;
          }
          local_b0 = 0xffffffffffffffff;
          uVar33 = uVar8;
        }
        else {
          if (local_b0 < local_b8) {
            uVar24 = local_b0;
            piVar32 = local_8;
            do {
              uVar11 = FUN_0047a2c8(uVar2,*piVar32);
              piVar22 = piVar32 + 1;
              if ((int)uVar11 < 0) {
                puVar18 = (uint *)(uVar16 + (long)(int)-uVar11 * 4);
                do {
                  while( true ) {
                    uVar33 = puVar18[1];
                    uVar11 = *puVar18;
                    while (lVar26 = (long)(int)uVar33, -1 < (int)uVar11) {
                      if (lVar26 == 0) goto joined_r0x0048bd80;
                      if (piVar32[1] == puVar18[2]) {
                        lVar27 = 0;
                        puVar25 = (uint *)(piVar32 + 2);
                        do {
                          lVar19 = lVar27 + 1;
                          if (lVar26 == lVar19) {
                            piVar22 = piVar22 + lVar19;
                            goto joined_r0x0048bd80;
                          }
                          lVar1 = lVar27 + 3;
                          uVar33 = *puVar25;
                          lVar27 = lVar19;
                          puVar25 = puVar25 + 1;
                        } while (puVar18[lVar1] == uVar33);
                      }
                      puVar18 = puVar18 + lVar26 + 2;
                      uVar33 = puVar18[1];
                      uVar11 = *puVar18;
                    }
                    if (lVar26 == 1) break;
                    if (puVar18[2] == piVar32[1]) {
                      uVar20 = 0;
                      puVar25 = (uint *)(piVar32 + 2);
                      do {
                        if (lVar26 - 1U <= uVar20 + 1) goto LAB_0048c014;
                        lVar27 = uVar20 + 3;
                        uVar33 = *puVar25;
                        uVar20 = uVar20 + 1;
                        puVar25 = puVar25 + 1;
                      } while (puVar18[lVar27] == uVar33);
                    }
LAB_0048c060:
                    puVar18 = puVar18 + lVar26 * 2 + 2;
                  }
LAB_0048c014:
                  puVar25 = puVar18 + lVar26 + 1;
                  iVar12 = piVar22[lVar26 + -1];
                  if (iVar12 < (int)*puVar25) goto LAB_0048c060;
                  puVar18 = puVar18 + lVar26 * 2 + 2;
                } while ((int)puVar18[-1] < iVar12);
                uVar11 = *(uint *)(uVar17 + ((long)(int)-uVar11 + (long)(int)(iVar12 - *puVar25)) *
                                            4);
                piVar22 = piVar22 + lVar26;
              }
joined_r0x0048bd80:
              piVar32 = piVar22;
              uVar24 = uVar24 + 1;
            } while (uVar24 != local_b8);
            uVar11 = uVar11 & 0xffffff;
          }
          local_b8 = local_b8 - 1;
          piVar32 = local_20;
          uVar33 = uVar11;
        }
LAB_0048bd94:
        uVar11 = uVar33 + 1;
        iVar12 = *(int *)(uVar3 + (long)(int)uVar33 * 4);
        if (iVar7 != 0) {
          iVar23 = 0;
          do {
            iVar23 = iVar23 + 1;
            iVar12 = iVar12 + uVar11;
            uVar11 = iVar12 + 1;
            iVar12 = *(int *)(uVar3 + (long)iVar12 * 4);
          } while (iVar7 != iVar23);
        }
      } while (iVar12 == 0);
      local_9c = iVar12;
    }
LAB_0048bddc:
    uVar24 = local_18;
    local_18 = CONCAT44(uVar11,(undefined4)local_18);
    if (iVar31 == 0) {
      local_88 = local_78;
      local_78 = 0;
      local_a8 = piVar30;
      do {
        uVar20 = local_78 + 1;
        if (local_80 == 0xffffffffffffffff) {
          local_78 = local_88;
          uVar33 = uVar13;
          while( true ) {
            uVar14 = uVar13;
            if (*piVar30 == 0) break;
            uVar14 = FUN_0047a2c8(uVar2);
            piVar22 = piVar30 + 1;
            if ((int)uVar14 < 0) {
              puVar18 = (uint *)(uVar16 + (long)(int)-uVar14 * 4);
LAB_0048c18c:
              do {
                uVar33 = puVar18[1];
                uVar14 = *puVar18;
                while (lVar26 = (long)(int)uVar33, -1 < (int)uVar14) {
                  if (lVar26 == 0) {
LAB_0048c1e0:
                    bVar6 = *(byte *)(lVar15 + (int)(iVar7 + (uVar14 >> 0x18) * uVar4));
                    piVar30 = piVar22;
                    goto joined_r0x0048c1f8;
                  }
                  if (puVar18[2] == piVar30[1]) {
                    lVar27 = 0;
                    puVar25 = (uint *)(piVar30 + 2);
                    do {
                      lVar19 = lVar27 + 1;
                      if (lVar26 == lVar19) {
                        piVar22 = piVar22 + lVar19;
                        goto LAB_0048c1e0;
                      }
                      lVar1 = lVar27 + 3;
                      uVar33 = *puVar25;
                      lVar27 = lVar19;
                      puVar25 = puVar25 + 1;
                    } while (puVar18[lVar1] == uVar33);
                  }
                  puVar18 = puVar18 + lVar26 + 2;
                  uVar33 = puVar18[1];
                  uVar14 = *puVar18;
                }
                if (lVar26 != 1) {
                  if (piVar30[1] == puVar18[2]) {
                    uVar21 = 0;
                    puVar25 = (uint *)(piVar30 + 2);
                    do {
                      if (lVar26 - 1U <= uVar21 + 1) goto LAB_0048c29c;
                      lVar27 = uVar21 + 3;
                      uVar33 = *puVar25;
                      uVar21 = uVar21 + 1;
                      puVar25 = puVar25 + 1;
                    } while (puVar18[lVar27] == uVar33);
                  }
LAB_0048c2e8:
                  puVar18 = puVar18 + lVar26 * 2 + 2;
                  goto LAB_0048c18c;
                }
LAB_0048c29c:
                puVar25 = puVar18 + lVar26 + 1;
                iVar31 = piVar22[lVar26 + -1];
                if (iVar31 < (int)*puVar25) goto LAB_0048c2e8;
                puVar18 = puVar18 + lVar26 * 2 + 2;
              } while ((int)puVar18[-1] < iVar31);
              piVar22 = piVar22 + lVar26;
              uVar14 = *(uint *)(uVar17 + ((long)(int)-uVar14 + (long)(int)(iVar31 - *puVar25)) * 4)
              ;
            }
            bVar6 = *(byte *)(lVar15 + (int)(iVar7 + (uVar14 >> 0x18) * uVar4));
            piVar30 = piVar22;
joined_r0x0048c1f8:
            uVar33 = uVar13;
            if ((bVar6 >> 1 & 1) == 0) {
              local_d8 = local_78;
              local_78 = local_78 + 1;
              uVar14 = uVar14 & 0xffffff;
              break;
            }
            local_d8 = local_78 + 1;
            local_78 = local_d8;
            uVar13 = uVar14 & 0xffffff;
          }
          if (local_88 < local_d8) {
            if (local_d8 < local_78) {
              local_f8 = local_d8 - 1;
              local_a0 = uVar14;
              uVar14 = uVar33;
              if (local_f8 <= local_88) {
                local_c0 = local_a8;
                local_80 = local_88;
                local_a8 = piVar30;
                local_88 = local_78;
                goto LAB_0048bf2c;
              }
            }
            else {
              local_f8 = local_d8;
            }
            local_f8 = local_f8 - 1;
            local_c0 = local_a8;
            local_80 = local_88;
            local_a8 = piVar30;
            local_88 = local_78;
          }
          else {
            if (local_d8 == local_78 || local_d8 < local_88) goto LAB_0048c6c4;
            local_88 = local_78;
          }
        }
        else if (local_f8 == local_80) {
          if (local_88 <= local_d8) {
            local_78 = local_88;
LAB_0048c6c4:
            if (local_9c != 0) {
              return 1;
            }
            if ((iVar7 == 0) && (uVar29 = FUN_0049c158(param_1,param_2), (int)uVar29 == 0)) {
              return uVar29;
            }
            local_d0 = local_d0 + 1;
            uVar24 = uVar24 & 0xff;
            if (uVar28 == local_d0) {
              return 0;
            }
            goto LAB_0048bc20;
          }
          local_80 = 0xffffffffffffffff;
          uVar14 = local_a0;
        }
        else {
          if (local_80 < local_f8) {
            lVar26 = 0;
            piVar30 = local_c0;
            do {
              uVar13 = FUN_0047a2c8(uVar2,*piVar30);
              piVar22 = piVar30 + 1;
              if ((int)uVar13 < 0) {
                puVar18 = (uint *)(uVar16 + (long)(int)-uVar13 * 4);
                do {
                  while( true ) {
                    uVar33 = puVar18[1];
                    uVar13 = *puVar18;
                    while (lVar27 = (long)(int)uVar33, -1 < (int)uVar13) {
                      if (lVar27 == 0) goto joined_r0x0048bea0;
                      if (puVar18[2] == piVar30[1]) {
                        lVar19 = 0;
                        puVar25 = (uint *)(piVar30 + 2);
                        do {
                          lVar1 = lVar19 + 1;
                          if (lVar27 == lVar1) {
                            piVar22 = piVar22 + lVar1;
                            goto joined_r0x0048bea0;
                          }
                          lVar9 = lVar19 + 3;
                          uVar33 = *puVar25;
                          lVar19 = lVar1;
                          puVar25 = puVar25 + 1;
                        } while (puVar18[lVar9] == uVar33);
                      }
                      puVar18 = puVar18 + lVar27 + 2;
                      uVar33 = puVar18[1];
                      uVar13 = *puVar18;
                    }
                    if (lVar27 == 1) break;
                    if (puVar18[2] == piVar30[1]) {
                      uVar21 = 0;
                      puVar25 = (uint *)(piVar30 + 2);
                      do {
                        if (lVar27 - 1U <= uVar21 + 1) goto LAB_0048c0cc;
                        lVar19 = uVar21 + 3;
                        uVar33 = *puVar25;
                        uVar21 = uVar21 + 1;
                        puVar25 = puVar25 + 1;
                      } while (puVar18[lVar19] == uVar33);
                    }
LAB_0048c118:
                    puVar18 = puVar18 + lVar27 * 2 + 2;
                  }
LAB_0048c0cc:
                  puVar25 = puVar18 + lVar27 + 1;
                  iVar31 = piVar22[lVar27 + -1];
                  if (iVar31 < (int)*puVar25) goto LAB_0048c118;
                  puVar18 = puVar18 + lVar27 * 2 + 2;
                } while ((int)puVar18[-1] < iVar31);
                uVar13 = *(uint *)(uVar17 + ((long)(int)-uVar13 + (long)(int)(iVar31 - *puVar25)) *
                                            4);
                piVar22 = piVar22 + lVar27;
              }
joined_r0x0048bea0:
              piVar30 = piVar22;
              lVar26 = lVar26 + 1;
            } while (local_f8 - local_80 != lVar26);
            uVar13 = uVar13 & 0xffffff;
          }
          local_f8 = local_f8 - 1;
          piVar30 = local_a8;
          uVar14 = uVar13;
        }
LAB_0048bf2c:
        uVar13 = uVar14 + 1;
        iVar31 = *(int *)(uVar3 + (long)(int)uVar14 * 4);
        if (iVar7 != 0) {
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            iVar31 = uVar13 + iVar31;
            uVar13 = iVar31 + 1;
            iVar31 = *(int *)(uVar3 + (long)iVar31 * 4);
          } while (iVar7 != iVar12);
        }
        local_78 = uVar20;
        uVar21 = local_88;
      } while (iVar31 == 0);
    }
    else {
      local_78 = 0;
      uVar20 = local_78;
    }
    local_78 = uVar21;
    if (local_9c == 0) {
      return 0xffffffff;
    }
    bVar10 = (bVar5 & 4) != 0;
    if (bVar10 && uVar20 != local_70) {
      return (ulong)(-(uint)(local_70 <= uVar20) | 1);
    }
    lVar26 = (long)(int)uVar11;
    lVar27 = (long)(int)uVar13;
    piVar22 = (int *)(uVar3 + lVar26 * 4);
    do {
      if (*piVar22 != piVar22[lVar27 - lVar26]) {
        uVar33 = *piVar22 - piVar22[lVar27 - lVar26];
        goto LAB_0048c5f8;
      }
      local_9c = local_9c + -1;
      iVar31 = iVar31 + -1;
      uVar11 = uVar11 + 1;
      uVar13 = uVar13 + 1;
      piVar22 = piVar22 + 1;
    } while (0 < local_9c && 0 < iVar31);
    if (bVar10 && local_9c != iVar31) {
      uVar33 = local_9c - iVar31;
LAB_0048c5f8:
      if (uVar33 != 0) {
        return (ulong)uVar33;
      }
    }
    local_18 = CONCAT44(uVar11,(undefined4)local_18);
    local_20 = piVar32;
  } while( true );
}

