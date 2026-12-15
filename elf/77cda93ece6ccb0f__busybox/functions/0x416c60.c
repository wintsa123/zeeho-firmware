// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00416c60
// address: 0x416c60
// body: available
// range: 0x416c60-0x416d73 inclusive
// range: 0x416d78-0x416dd3 inclusive
// range: 0x416dd8-0x417f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4177e0 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00416f14) */
/* WARNING: Removing unreachable block (ram,0x00417000) */

void FUN_00416c60(long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  undefined1 *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined8 *puVar17;
  long lVar18;
  char *pcVar19;
  char *pcVar20;
  ulong uVar21;
  undefined8 uVar22;
  long lVar23;
  uint *puVar24;
  uint uVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong uVar28;
  undefined8 *puVar29;
  long lVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  uint uVar36;
  int *piVar37;
  undefined1 auStack_1f0 [128];
  long local_b0;
  undefined1 *local_a0;
  uint local_98;
  int local_94;
  long local_90 [2];
  int local_80 [12];
  ulong local_50;
  
  lVar18 = tpidr_el0;
  if (lVar18 + -0x6f0 != DAT_005273e8) {
    local_80[0] = 0;
    do {
      iVar9 = DAT_005273e0;
      bVar8 = DAT_005273e0 != 0;
      if (bVar8) break;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x5273e0,0x10);
      if (bVar6) {
        DAT_005273e0 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (bVar8) {
      local_80[0] = iVar9;
      FUN_00463408(&DAT_005273e0);
    }
    DAT_005273e8 = lVar18 + -0x6f0;
  }
  iVar9 = DAT_005273e4 + 1;
  if ((int)param_1[1] != 0) goto LAB_00416d44;
  DAT_005273e4 = iVar9;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  if (*param_1 != 0) {
    iVar9 = FUN_0045ea68(*param_1,0);
    if (iVar9 == -1) {
      iVar9 = DAT_005273e4;
    }
    else {
      iVar10 = FUN_0045e800(0,iVar9,local_80);
      if ((iVar10 == 0) && (0x2f < local_50)) {
        piVar16 = (int *)FUN_00461770(0,local_50,1,2,iVar9,0);
        if (piVar16 == (int *)0xffffffffffffffff) {
          piVar16 = (int *)FUN_00437870(local_50);
          if (piVar16 == (int *)0x0) goto LAB_00416d28;
          uVar35 = local_50;
          piVar37 = piVar16;
          do {
            while( true ) {
              iVar10 = FUN_00402410(iVar9,piVar37,uVar35);
              lVar34 = (long)iVar10;
              if (0 < lVar34) break;
              if ((lVar34 != -1) || (*(int *)((undefined *)0x80 + lVar18) != 4)) goto LAB_00416d28;
            }
            uVar35 = uVar35 - lVar34;
            piVar37 = (int *)((long)piVar37 + lVar34);
          } while (uVar35 != 0);
          CallSupervisor(0);
          bVar8 = *piVar16 != -0x6afbed22;
          if (!bVar8 || *piVar16 == -0x21edfb6b) {
            local_94 = 0;
            goto LAB_00416e48;
          }
          FUN_00437fd0(0x39,piVar16);
        }
        else {
          CallSupervisor(0);
          bVar8 = *piVar16 != -0x6afbed22;
          if (bVar8 && *piVar16 != -0x21edfb6b) {
            FUN_004026b0(0x39,piVar16,local_50);
          }
          else {
            local_94 = 1;
LAB_00416e48:
            uVar36 = (uint)bVar8;
            puVar17 = (undefined8 *)FUN_00437870(200);
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = piVar16;
              *(int *)(puVar17 + 1) = local_94;
              puVar17[2] = local_50;
              uVar11 = piVar16[1];
              *(uint *)(puVar17 + 3) = uVar36;
              puVar17[4] = 0;
              param_1[2] = (long)puVar17;
              if (uVar36 == 0) {
                if ((uint)((int)uVar11 >> 0x10) < 2) {
                  uVar32 = piVar16[5];
                  *(int *)(puVar17 + 5) = piVar16[2];
                  puVar17[6] = (long)piVar16 + (ulong)(uint)piVar16[3];
                  uVar25 = piVar16[4];
                  *(uint *)(puVar17 + 0xb) = uVar32;
                  puVar17[7] = (long)piVar16 + (ulong)uVar25;
                  if (uVar32 < 3) goto LAB_00417078;
                  uVar25 = piVar16[6];
LAB_00416ed4:
                  puVar17[0xc] = (long)piVar16 + (ulong)uVar25;
                  *(uint *)(puVar17 + 0xd) = uVar36;
                  if ((uVar11 & 0xffff) == 0) goto LAB_00416f00;
                  if ((long)piVar16 + (ulong)uVar25 != 0) {
                    uVar11 = piVar16[9];
                    if (uVar36 == 0) {
                      if (uVar11 != 0) {
                        uVar25 = piVar16[7];
                        uVar15 = piVar16[8];
                        lVar18 = -((ulong)uVar25 * 8 + 0x1e & 0xffffffff0);
                        local_a0 = auStack_1f0 + lVar18 + 0x80;
                        puVar7 = auStack_1f0 + lVar18 + 0x80;
                        if (uVar25 != 0) goto LAB_004170dc;
LAB_004175d8:
                        local_a0 = puVar7;
                        uVar15 = piVar16[10];
                        uVar12 = piVar16[0xb];
                        goto LAB_004171b8;
                      }
                    }
                    else {
                      uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                      if (uVar11 != 0) {
                        uVar25 = (piVar16[7] & 0xff00ff00U) >> 8 | (piVar16[7] & 0xff00ffU) << 8;
                        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                        uVar15 = (piVar16[8] & 0xff00ff00U) >> 8 | (piVar16[8] & 0xff00ffU) << 8;
                        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                        lVar18 = -((ulong)uVar25 * 8 + 0x1e & 0xffffffff0);
                        local_a0 = auStack_1f0 + lVar18 + 0x80;
                        puVar7 = auStack_1f0 + lVar18 + 0x80;
                        if (uVar25 != 0) {
LAB_004170dc:
                          puVar24 = (uint *)((long)piVar16 + (ulong)uVar15);
                          lVar18 = 0;
                          do {
                            uVar15 = puVar24[1];
                            if (uVar36 == 0) {
                              uVar12 = *puVar24;
                            }
                            else {
                              uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                              uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                              uVar12 = (*puVar24 & 0xff00ff00) >> 8 | (*puVar24 & 0xff00ff) << 8;
                              uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
                            }
                            pcVar20 = (char *)((long)piVar16 + (ulong)uVar15);
                            if ((uVar12 == 0) || (pcVar20[uVar12 - 1] != '\0')) goto LAB_00417008;
                            if (*pcVar20 == 'P') {
                              pcVar19 = (char *)0x0;
                              if (((pcVar20[1] == 'R') && (pcVar20[2] == 'I')) &&
                                 (bVar4 = pcVar20[3],
                                 (bVar4 & 0xdf) == 0x58 ||
                                 ((bVar4 == 100 || bVar4 == 0x69) ||
                                 (bVar4 == 0x75 || bVar4 == 0x6f)))) {
                                cVar5 = pcVar20[4];
                                if (cVar5 == '8') {
                                  if (pcVar20[5] == '\0') {
                                    if (bVar4 == 100) {
                                      pcVar19 = "d";
                                    }
                                    else if (bVar4 == 0x69) {
                                      pcVar19 = "i";
                                    }
                                    else if (bVar4 == 0x6f) {
                                      pcVar19 = "o";
                                    }
                                    else if (bVar4 == 0x75) {
                                      pcVar19 = "u";
                                    }
                                    else if (bVar4 == 0x78) {
                                      pcVar19 = "x";
                                    }
                                    else {
                                      if (bVar4 != 0x58) goto LAB_004177e0;
                                      pcVar19 = "X";
                                    }
                                  }
                                }
                                else if (cVar5 == '1') {
                                  if (pcVar20[5] == '6') {
                                    if (pcVar20[6] == '\0') {
                                      if (bVar4 == 100) {
                                        pcVar19 = "d";
                                      }
                                      else if (bVar4 == 0x69) {
                                        pcVar19 = "i";
                                      }
                                      else if (bVar4 == 0x6f) {
                                        pcVar19 = "o";
                                      }
                                      else if (bVar4 == 0x75) {
                                        pcVar19 = "u";
                                      }
                                      else if (bVar4 == 0x78) {
                                        pcVar19 = "x";
                                      }
                                      else {
                                        if (bVar4 != 0x58) goto LAB_004177e0;
                                        pcVar19 = "X";
                                      }
                                    }
                                    else {
                                      pcVar19 = (char *)0x0;
                                    }
                                  }
                                }
                                else if (cVar5 == '3') {
                                  if (pcVar20[5] == '2') {
                                    if (pcVar20[6] == '\0') {
                                      if (bVar4 == 100) {
                                        pcVar19 = "d";
                                      }
                                      else if (bVar4 == 0x69) {
                                        pcVar19 = "i";
                                      }
                                      else if (bVar4 == 0x6f) {
                                        pcVar19 = "o";
                                      }
                                      else if (bVar4 == 0x75) {
                                        pcVar19 = "u";
                                      }
                                      else if (bVar4 == 0x78) {
                                        pcVar19 = "x";
                                      }
                                      else {
                                        if (bVar4 != 0x58) goto LAB_004177e0;
                                        pcVar19 = "X";
                                      }
                                    }
                                    else {
                                      pcVar19 = (char *)0x0;
                                    }
                                  }
                                }
                                else if (cVar5 == '6') {
                                  pcVar19 = (char *)0x0;
                                  if ((pcVar20[5] == '4') && (pcVar20[6] == '\0')) {
                                    if (bVar4 == 100) {
                                      pcVar19 = "ld";
                                    }
                                    else if (bVar4 == 0x69) {
                                      pcVar19 = "li";
                                    }
                                    else if (bVar4 == 0x6f) {
                                      pcVar19 = "lo";
                                    }
                                    else if (bVar4 == 0x75) {
                                      pcVar19 = "lu";
                                    }
                                    else if (bVar4 == 0x78) {
                                      pcVar19 = "lx";
                                    }
                                    else {
                                      if (bVar4 != 0x58) goto LAB_004177e0;
                                      pcVar19 = "lX";
                                    }
                                  }
                                }
                                else if (cVar5 == 'L') {
                                  pcVar19 = (char *)0x0;
                                  if (((pcVar20[5] == 'E') && (pcVar20[6] == 'A')) &&
                                     ((pcVar20[7] == 'S' && (pcVar20[8] == 'T')))) {
                                    cVar5 = pcVar20[9];
                                    if (cVar5 == '8') {
                                      if (pcVar20[10] == '\0') {
                                        if (bVar4 == 100) {
                                          pcVar19 = "d";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "i";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "o";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "u";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "x";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "X";
                                        }
                                      }
                                    }
                                    else if (cVar5 == '1') {
                                      if ((pcVar20[10] == '6') && (pcVar20[0xb] == '\0')) {
                                        if (bVar4 == 100) {
                                          pcVar19 = "d";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "i";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "o";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "u";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "x";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "X";
                                        }
                                      }
                                    }
                                    else if (cVar5 == '3') {
                                      if (pcVar20[10] == '2') {
                                        if (pcVar20[0xb] == '\0') {
                                          if (bVar4 == 100) {
                                            pcVar19 = "d";
                                          }
                                          else if (bVar4 == 0x69) {
                                            pcVar19 = "i";
                                          }
                                          else if (bVar4 == 0x6f) {
                                            pcVar19 = "o";
                                          }
                                          else if (bVar4 == 0x75) {
                                            pcVar19 = "u";
                                          }
                                          else if (bVar4 == 0x78) {
                                            pcVar19 = "x";
                                          }
                                          else {
                                            if (bVar4 != 0x58) goto LAB_004177e0;
                                            pcVar19 = "X";
                                          }
                                        }
                                        else {
                                          pcVar19 = (char *)0x0;
                                        }
                                      }
                                    }
                                    else if ((cVar5 == '6') && (pcVar20[10] == '4')) {
                                      if (pcVar20[0xb] == '\0') {
                                        if (bVar4 == 100) {
                                          pcVar19 = "ld";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "li";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "lo";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "lu";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "lx";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "lX";
                                        }
                                      }
                                      else {
                                        pcVar19 = (char *)0x0;
                                      }
                                    }
                                  }
                                }
                                else if (cVar5 == 'F') {
                                  pcVar19 = (char *)0x0;
                                  if (((pcVar20[5] == 'A') && (pcVar20[6] == 'S')) &&
                                     (pcVar20[7] == 'T')) {
                                    cVar5 = pcVar20[8];
                                    if (cVar5 == '8') {
                                      if (pcVar20[9] == '\0') {
                                        if (bVar4 == 100) {
                                          pcVar19 = "d";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "i";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "o";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "u";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "x";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "X";
                                        }
                                      }
                                    }
                                    else if (cVar5 == '1') {
                                      if ((pcVar20[9] == '6') && (pcVar20[10] == '\0')) {
                                        if (bVar4 == 100) {
                                          pcVar19 = "ld";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "li";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "lo";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "lu";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "lx";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "lX";
                                        }
                                      }
                                    }
                                    else if (cVar5 == '3') {
                                      if (pcVar20[9] == '2') {
                                        if (pcVar20[10] == '\0') {
                                          if (bVar4 == 100) {
                                            pcVar19 = "ld";
                                          }
                                          else if (bVar4 == 0x69) {
                                            pcVar19 = "li";
                                          }
                                          else if (bVar4 == 0x6f) {
                                            pcVar19 = "lo";
                                          }
                                          else if (bVar4 == 0x75) {
                                            pcVar19 = "lu";
                                          }
                                          else if (bVar4 == 0x78) {
                                            pcVar19 = "lx";
                                          }
                                          else {
                                            if (bVar4 != 0x58) goto LAB_004177e0;
                                            pcVar19 = "lX";
                                          }
                                        }
                                        else {
                                          pcVar19 = (char *)0x0;
                                        }
                                      }
                                    }
                                    else if ((cVar5 == '6') && (pcVar20[9] == '4')) {
                                      if (pcVar20[10] == '\0') {
                                        if (bVar4 == 100) {
                                          pcVar19 = "ld";
                                        }
                                        else if (bVar4 == 0x69) {
                                          pcVar19 = "li";
                                        }
                                        else if (bVar4 == 0x6f) {
                                          pcVar19 = "lo";
                                        }
                                        else if (bVar4 == 0x75) {
                                          pcVar19 = "lu";
                                        }
                                        else if (bVar4 == 0x78) {
                                          pcVar19 = "lx";
                                        }
                                        else {
                                          if (bVar4 != 0x58) goto LAB_004177e0;
                                          pcVar19 = "lX";
                                        }
                                      }
                                      else {
                                        pcVar19 = (char *)0x0;
                                      }
                                    }
                                  }
                                }
                                else if (cVar5 == 'M') {
                                  pcVar19 = (char *)0x0;
                                  if (((pcVar20[5] == 'A') && (pcVar20[6] == 'X')) &&
                                     (pcVar20[7] == '\0')) {
                                    if (bVar4 == 100) {
                                      pcVar19 = "ld";
                                    }
                                    else if (bVar4 == 0x69) {
                                      pcVar19 = "li";
                                    }
                                    else if (bVar4 == 0x6f) {
                                      pcVar19 = "lo";
                                    }
                                    else if (bVar4 == 0x75) {
                                      pcVar19 = "lu";
                                    }
                                    else if (bVar4 == 0x78) {
                                      pcVar19 = "lx";
                                    }
                                    else {
                                      if (bVar4 != 0x58) goto LAB_004177e0;
                                      pcVar19 = "lX";
                                    }
                                  }
                                }
                                else if (cVar5 == 'P') {
                                  pcVar19 = (char *)0x0;
                                  if (((pcVar20[5] == 'T') && (pcVar20[6] == 'R')) &&
                                     (pcVar20[7] == '\0')) {
                                    if (bVar4 == 100) {
                                      pcVar19 = "ld";
                                    }
                                    else if (bVar4 == 0x69) {
                                      pcVar19 = "li";
                                    }
                                    else if (bVar4 == 0x6f) {
                                      pcVar19 = "lo";
                                    }
                                    else if (bVar4 == 0x75) {
                                      pcVar19 = "lu";
                                    }
                                    else if (bVar4 == 0x78) {
                                      pcVar19 = "lx";
                                    }
                                    else {
                                      if (bVar4 != 0x58) goto LAB_004177e0;
                                      pcVar19 = "lX";
                                    }
                                  }
                                }
                                else {
                                  pcVar19 = (char *)0x0;
                                }
                              }
                            }
                            else {
                              pcVar19 = (char *)0x0;
                              if ((*pcVar20 == 'I') && (pcVar19 = (char *)0x0, pcVar20[1] == '\0'))
                              {
                                pcVar19 = "I";
                              }
                            }
                            *(char **)(local_a0 + lVar18 * 8) = pcVar19;
                            lVar18 = lVar18 + 1;
                            puVar24 = puVar24 + 2;
                          } while ((uint)lVar18 < uVar25);
                          puVar7 = local_a0;
                          if (uVar36 == 0) goto LAB_004175d8;
                        }
                        local_a0 = puVar7;
                        uVar15 = (piVar16[10] & 0xff00ff00U) >> 8 | (piVar16[10] & 0xff00ffU) << 8;
                        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                        uVar12 = (piVar16[0xb] & 0xff00ff00U) >> 8 | (piVar16[0xb] & 0xff00ffU) << 8
                        ;
                        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
LAB_004171b8:
                        lVar18 = 0;
                        local_98 = 0;
                        local_b0 = (ulong)uVar32 * 4;
                        do {
                          lVar34 = 0;
                          do {
                            if (uVar36 == 0) {
                              if (lVar34 == 0) {
                                uVar13 = *(uint *)((long)piVar16 + lVar18 * 4 + (ulong)uVar15);
                              }
                              else {
                                uVar13 = *(uint *)((long)piVar16 + lVar18 * 4 + (ulong)uVar12);
                              }
                              lVar30 = (long)piVar16 + (ulong)uVar13;
                              iVar9 = *(int *)(lVar30 + 8);
                            }
                            else {
                              if (lVar34 == 0) {
                                uVar13 = *(uint *)((long)piVar16 + lVar18 * 4 + (ulong)uVar15);
                              }
                              else {
                                uVar13 = *(uint *)((long)piVar16 + lVar18 * 4 + (ulong)uVar12);
                              }
                              uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
                              lVar30 = (long)piVar16 + (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
                              iVar9 = *(int *)(lVar30 + 8);
                            }
                            if (iVar9 == -1) {
                              lVar30 = 0;
                            }
                            else {
                              puVar24 = (uint *)(lVar30 + 4);
                              lVar23 = 0;
                              while( true ) {
                                uVar13 = *puVar24;
                                if (uVar36 == 0) {
                                  uVar14 = puVar24[1];
                                }
                                else {
                                  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
                                  uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
                                  uVar14 = (puVar24[1] & 0xff00ff00) >> 8 |
                                           (puVar24[1] & 0xff00ff) << 8;
                                  uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                                }
                                lVar30 = (ulong)uVar13 + lVar23;
                                if (uVar14 == 0xffffffff) break;
                                if (uVar25 <= uVar14) goto LAB_00417008;
                                if (*(long *)(local_a0 + (ulong)uVar14 * 8) == 0) goto LAB_00417370;
                                lVar23 = FUN_00401240();
                                puVar24 = puVar24 + 2;
                                lVar23 = lVar23 + lVar30;
                              }
                            }
                            local_90[lVar34] = lVar30;
                            lVar34 = lVar34 + 1;
                          } while (lVar34 != 2);
                          local_98 = local_98 + 1;
                          local_b0 = local_b0 + local_90[0] + local_90[1];
LAB_00417370:
                          lVar18 = lVar18 + 1;
                        } while ((uint)lVar18 < uVar11);
                        if (local_98 != 0) {
                          lVar18 = FUN_00437870(local_b0 + (ulong)(local_98 << 1) * 0x10);
                          if (lVar18 != 0) {
                            lVar34 = lVar18 + (ulong)local_98 * 0x10;
                            lVar30 = lVar34 + (ulong)local_98 * 0x10;
                            uVar21 = lVar30 + (ulong)uVar32 * 4;
                            uVar35 = 0;
                            uVar31 = 0;
                            puVar17[4] = lVar18;
LAB_00417408:
                            iVar10 = *(int *)(puVar17 + 3);
                            iVar9 = 0;
                            do {
                              if (iVar10 == 0) {
                                if (iVar9 == 0) {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar15);
                                }
                                else {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar12);
                                }
                                lVar23 = (long)piVar16 + (ulong)uVar36;
                                iVar3 = *(int *)(lVar23 + 8);
                              }
                              else {
                                if (iVar9 == 0) {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar15);
                                }
                                else {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar12);
                                }
                                uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                                lVar23 = (long)piVar16 + (ulong)(uVar36 >> 0x10 | uVar36 << 0x10);
                                iVar3 = *(int *)(lVar23 + 8);
                              }
                              if (iVar3 != -1) {
                                lVar23 = lVar23 + 4;
                                while( true ) {
                                  uVar36 = *(uint *)(lVar23 + 4);
                                  if (iVar10 != 0) {
                                    uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                                    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                                  }
                                  if (uVar36 == 0xffffffff) break;
                                  if (*(long *)(local_a0 + (ulong)uVar36 * 8) == 0)
                                  goto LAB_00417508;
                                  lVar23 = lVar23 + 8;
                                }
                              }
                              iVar9 = iVar9 + 1;
                            } while (iVar9 != 2);
                            puVar1 = (ulong *)(lVar18 + uVar31 * 0x10);
                            iVar9 = 0;
                            puVar2 = (ulong *)(lVar34 + uVar31 * 0x10);
                            uVar28 = uVar21;
                            do {
                              puVar27 = puVar1;
                              if (iVar10 == 0) {
                                if (iVar9 == 0) {
                                  uVar21 = (ulong)*(uint *)((long)piVar16 +
                                                           uVar35 * 4 + (ulong)uVar15);
                                  uVar36 = *(uint *)((long)piVar16 + uVar21);
                                }
                                else {
                                  uVar21 = (ulong)*(uint *)((long)piVar16 +
                                                           uVar35 * 4 + (ulong)uVar12);
                                  uVar36 = *(uint *)((long)piVar16 + uVar21);
                                  puVar27 = puVar2;
                                }
                                uVar33 = (long)piVar16 + (ulong)uVar36;
                                lVar23 = (long)piVar16 + uVar21;
                                if (*(int *)(lVar23 + 8) != -1) goto LAB_00417674;
                                uVar36 = *(uint *)(lVar23 + 4);
LAB_004174e4:
                                *puVar27 = (ulong)uVar36;
                                puVar27[1] = uVar33;
                                uVar21 = uVar28;
                              }
                              else {
                                if (iVar9 == 0) {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar15);
                                  uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                                  uVar21 = (ulong)(uVar36 >> 0x10 | uVar36 << 0x10);
                                  uVar36 = (*(uint *)((long)piVar16 + uVar21) & 0xff00ff00) >> 8 |
                                           (*(uint *)((long)piVar16 + uVar21) & 0xff00ff) << 8;
                                  uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                                }
                                else {
                                  uVar36 = *(uint *)((long)piVar16 + uVar35 * 4 + (ulong)uVar12);
                                  uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                                  uVar21 = (ulong)(uVar36 >> 0x10 | uVar36 << 0x10);
                                  uVar36 = (*(uint *)((long)piVar16 + uVar21) & 0xff00ff00) >> 8 |
                                           (*(uint *)((long)piVar16 + uVar21) & 0xff00ff) << 8;
                                  uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                                  puVar27 = puVar2;
                                }
                                uVar33 = (long)piVar16 + (ulong)uVar36;
                                lVar23 = (long)piVar16 + uVar21;
                                if (*(int *)(lVar23 + 8) == -1) {
                                  uVar36 = (*(uint *)(lVar23 + 4) & 0xff00ff00) >> 8 |
                                           (*(uint *)(lVar23 + 4) & 0xff00ff) << 8;
                                  uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                                  goto LAB_004174e4;
                                }
LAB_00417674:
                                puVar24 = (uint *)(lVar23 + 4);
                                puVar27[1] = uVar28;
                                while( true ) {
                                  uVar36 = *puVar24;
                                  if (iVar10 == 0) {
                                    uVar32 = puVar24[1];
                                  }
                                  else {
                                    uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                                    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                                    uVar32 = (puVar24[1] & 0xff00ff00) >> 8 |
                                             (puVar24[1] & 0xff00ff) << 8;
                                    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                                  }
                                  uVar26 = uVar33;
                                  uVar21 = uVar28;
                                  if (uVar36 != 0) {
                                    uVar26 = uVar33 + uVar36;
                                    FUN_00401d00(uVar28,uVar33,uVar36);
                                    uVar21 = uVar28 + uVar36;
                                  }
                                  if (uVar32 == 0xffffffff) break;
                                  puVar24 = puVar24 + 2;
                                  uVar22 = *(undefined8 *)(local_a0 + (ulong)uVar32 * 8);
                                  lVar23 = FUN_00401240(uVar22);
                                  uVar28 = uVar21 + lVar23;
                                  FUN_00401d00(uVar21,uVar22,lVar23);
                                  uVar33 = uVar26;
                                }
                                *puVar27 = uVar21 - puVar27[1];
                              }
                              iVar9 = iVar9 + 1;
                              if (iVar9 == 2) goto code_r0x004174f4;
                              iVar10 = *(int *)(puVar17 + 3);
                              uVar28 = uVar21;
                            } while( true );
                          }
                          goto LAB_00417008;
                        }
                      }
                    }
LAB_00416f00:
                    *(undefined4 *)(puVar17 + 8) = 0;
                    puVar17[9] = 0;
                    puVar17[10] = 0;
                    goto LAB_00416f08;
                  }
                }
              }
              else {
                uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                if ((uint)((int)uVar11 >> 0x10) < 2) {
                  uVar32 = piVar16[5];
                  uVar25 = (piVar16[2] & 0xff00ff00U) >> 8 | (piVar16[2] & 0xff00ffU) << 8;
                  *(uint *)(puVar17 + 5) = uVar25 >> 0x10 | uVar25 << 0x10;
                  uVar32 = (uVar32 & 0xff00ff00) >> 8 | (uVar32 & 0xff00ff) << 8;
                  uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                  uVar25 = (piVar16[3] & 0xff00ff00U) >> 8 | (piVar16[3] & 0xff00ffU) << 8;
                  puVar17[6] = (long)piVar16 + (ulong)(uVar25 >> 0x10 | uVar25 << 0x10);
                  uVar25 = piVar16[4];
                  *(uint *)(puVar17 + 0xb) = uVar32;
                  uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
                  puVar17[7] = (long)piVar16 + (ulong)(uVar25 >> 0x10 | uVar25 << 0x10);
                  if (2 < uVar32) {
                    uVar25 = (piVar16[6] & 0xff00ff00U) >> 8 | (piVar16[6] & 0xff00ffU) << 8;
                    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                    goto LAB_00416ed4;
                  }
LAB_00417078:
                  puVar17[0xc] = 0;
                  *(uint *)(puVar17 + 0xd) = uVar36;
                  if ((uVar11 & 0xffff) == 0) goto LAB_00416f00;
                }
              }
              goto LAB_00417008;
            }
          }
        }
LAB_00416f50:
        iVar9 = DAT_005273e4;
      }
      else {
LAB_00416d28:
        CallSupervisor(0);
        iVar9 = DAT_005273e4;
      }
    }
  }
  *(undefined4 *)(param_1 + 1) = 1;
LAB_00416d44:
  DAT_005273e4 = iVar9 + -1;
  if (iVar9 + -1 == 0) {
    DAT_005273e8 = 0;
    do {
      iVar9 = DAT_005273e0;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x5273e0,0x10);
      if (bVar8) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_005273e0 = 0;
      }
    } while (cVar5 != '\0');
    if (1 < iVar9) {
      CallSupervisor(0);
      return;
    }
  }
  return;
code_r0x004174f4:
  uVar31 = (ulong)((int)uVar31 + 1);
LAB_00417508:
  uVar35 = uVar35 + 1;
  if (uVar11 == uVar35) goto code_r0x00417518;
  goto LAB_00417408;
code_r0x00417518:
  if (local_98 != (uint)uVar31) {
LAB_004177e0:
                    /* WARNING: Subroutine does not return */
    FUN_00419e68();
  }
  uVar36 = *(uint *)(puVar17 + 0xb);
  for (lVar23 = 0; lVar23 != (ulong)uVar36 * 4; lVar23 = lVar23 + 4) {
    if (*(int *)(puVar17 + 0xd) == 0) {
      uVar11 = *(uint *)(puVar17[0xc] + lVar23);
    }
    else {
      uVar11 = (*(uint *)(puVar17[0xc] + lVar23) & 0xff00ff00) >> 8 |
               (*(uint *)(puVar17[0xc] + lVar23) & 0xff00ff) << 8;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    }
    *(uint *)(lVar30 + lVar23) = uVar11;
  }
  puVar29 = (undefined8 *)(lVar18 + 8);
  uVar36 = 0;
  do {
    uVar15 = FUN_004196c8(*puVar29);
    uVar11 = *(uint *)(puVar17 + 0xb);
    uVar32 = uVar11 - 2;
    uVar25 = 0;
    if (uVar11 != 0) {
      uVar25 = uVar15 / uVar11;
    }
    uVar25 = uVar15 - uVar25 * uVar11;
    uVar12 = 0;
    if (uVar32 != 0) {
      uVar12 = uVar15 / uVar32;
    }
    iVar9 = (uVar15 - uVar12 * uVar32) + 1;
    while (*(int *)(lVar30 + (ulong)uVar25 * 4) != 0) {
      iVar10 = iVar9;
      if (uVar11 - iVar9 <= uVar25) {
        iVar10 = iVar9 - uVar11;
      }
      uVar25 = uVar25 + iVar10;
    }
    puVar29 = puVar29 + 2;
    iVar9 = *(int *)(puVar17 + 5) + 1 + uVar36;
    uVar36 = uVar36 + 1;
    *(int *)(lVar30 + (ulong)uVar25 * 4) = iVar9;
  } while (local_98 != uVar36);
  *(uint *)(puVar17 + 8) = local_98;
  puVar17[9] = lVar18;
  puVar17[0xc] = lVar30;
  *(undefined4 *)(puVar17 + 0xd) = 0;
  puVar17[10] = lVar34;
LAB_00416f08:
  puVar17[0xe] = 0;
  puVar17[0xf] = 0;
  lVar18 = FUN_00415838(param_1,param_2,"",0,local_90);
  if (lVar18 == -1) {
LAB_00417008:
    FUN_00437fd0(puVar17[4]);
    if (local_94 == 0) {
      FUN_00437fd0(piVar16);
    }
    else {
      FUN_004026b0(piVar16,local_50);
    }
    FUN_00437fd0(puVar17);
    param_1[2] = 0;
  }
  else {
    FUN_004195c8(lVar18,puVar17 + 0x17,puVar17 + 0x18);
  }
  goto LAB_00416f50;
}

