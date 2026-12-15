// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00465c30
// address: 0x465c30
// body: available
// range: 0x465c30-0x465dcb inclusive
// range: 0x465dd0-0x465e03 inclusive
// range: 0x465e08-0x465fdb inclusive
// range: 0x465fe0-0x46649b inclusive
// range: 0x4664a0-0x46681f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4667fc to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46681c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00465c30(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  short sVar4;
  long lVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint *puVar15;
  long *plVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  long *plVar24;
  long lVar25;
  undefined8 uVar26;
  long lVar27;
  undefined4 uVar28;
  int *piVar29;
  long lVar30;
  int iVar31;
  ulong uVar32;
  int aiStack_2d0 [128];
  int local_54;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  long *local_10;
  undefined8 uStack_8;
  
  *param_1 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  uStack_8 = 0;
  iVar7 = FUN_00465b90(&local_20);
  if (iVar7 < 0) {
    return 0xffffffff;
  }
  iVar7 = FUN_00465880(&local_20,0x12);
  if (-1 < iVar7) {
    local_18 = local_18 + 1;
    iVar7 = FUN_00465880(&local_20,0x16);
    plVar16 = local_10;
    if (-1 < iVar7) {
      if (local_10 == (long *)0x0) {
        lVar25 = tpidr_el0;
        uVar26 = 0;
        uVar28 = *(undefined4 *)((undefined *)0x80 + lVar25);
      }
      else {
        lVar25 = 0;
        iVar7 = 0;
        uVar32 = 0;
        plVar24 = local_10;
        do {
          puVar15 = (uint *)plVar24[1];
          uVar19 = plVar24[2];
          if ((((puVar15 != (uint *)0x0) && (0xf < uVar19)) && (uVar8 = *puVar15, 0xf < uVar8)) &&
             (uVar21 = (ulong)uVar8, uVar21 <= uVar19)) {
            do {
              if ((puVar15[3] == local_1c) && (puVar15[2] == *(uint *)(plVar24 + 3))) {
                sVar4 = (short)puVar15[1];
                if (sVar4 == 3) break;
                if (sVar4 == 0x10) {
                  uVar21 = uVar21 - 0x20;
                  puVar23 = puVar15 + 8;
                  if (((uVar21 < 4) || (uVar6 = (ushort)puVar15[8], uVar6 < 4)) ||
                     (uVar22 = (ulong)uVar6, uVar21 < uVar22)) {
LAB_00465e7c:
                    uVar32 = (ulong)((int)uVar32 + 1);
                  }
                  else {
                    sVar4 = *(short *)((long)puVar15 + 0x22);
                    while (sVar4 != 7) {
                      uVar22 = (ulong)(uVar6 + 3) & 0x1fffc;
                      uVar21 = uVar21 - uVar22;
                      puVar23 = (uint *)((long)puVar23 + uVar22);
                      if (((uVar21 < 4) || (uVar6 = (ushort)*puVar23, uVar6 < 4)) ||
                         (uVar22 = (ulong)uVar6, uVar21 < uVar22)) goto LAB_00465e7c;
                      sVar4 = *(short *)((long)puVar23 + 2);
                    }
                    uVar32 = (ulong)((int)uVar32 + 1);
                    lVar25 = lVar25 + (uVar22 - 4);
                  }
                }
                else if (sVar4 == 0x14) {
                  iVar7 = iVar7 + 1;
                }
              }
              uVar21 = (ulong)(uVar8 + 3) & 0xfffffffc;
              uVar19 = uVar19 - uVar21;
              if (uVar19 < 0x10) break;
              puVar15 = (uint *)((long)puVar15 + uVar21);
              uVar8 = *puVar15;
              if ((uVar8 < 0x10) || (uVar21 = (ulong)uVar8, uVar19 < uVar21)) break;
            } while( true );
          }
          plVar24 = (long *)*plVar24;
        } while (plVar24 != (long *)0x0);
        iVar31 = (int)uVar32;
        if (iVar31 + iVar7 != 0) {
          lVar27 = (ulong)(uint)(iVar31 + iVar7) * 0xb8;
          lVar17 = FUN_00438368(1);
          if (lVar17 == 0) {
            uVar26 = 0xffffffff;
          }
          else {
            uVar19 = lVar17 + lVar27;
            lVar5 = -(uVar32 * 4 + 0x1e & 0x7fffffff0);
            piVar29 = (int *)((long)aiStack_2d0 + lVar5 + 0x200);
            FUN_00401980((long)aiStack_2d0 + lVar5 + 0x200,0xff);
            local_54 = 0;
            plVar24 = plVar16;
            do {
              uVar8 = local_1c;
              puVar15 = (uint *)plVar24[1];
              uVar21 = plVar24[2];
              if (((puVar15 != (uint *)0x0) && (0xf < uVar21)) &&
                 ((0xf < *puVar15 && (uVar22 = (ulong)*puVar15, uVar22 <= uVar21)))) {
                do {
                  if ((puVar15[3] == uVar8) && (puVar15[2] == *(uint *)(plVar24 + 3))) {
                    sVar4 = (short)puVar15[1];
                    if (sVar4 == 3) break;
                    if (sVar4 == 0x10) {
                      uVar22 = uVar22 - 0x20;
                      puVar23 = puVar15 + 8;
                      iVar7 = puVar15[5] - 1;
                      if (iVar31 < 1) {
LAB_00466008:
                        uVar26 = 0xfffffff5;
                        FUN_00437fd0(lVar17);
                        goto LAB_00466014;
                      }
                      iVar9 = *(int *)((long)aiStack_2d0 + lVar5 + 0x200);
                      if (iVar9 == -1) {
                        iVar9 = 0;
                        *(int *)((long)aiStack_2d0 + lVar5 + 0x200) = iVar7;
LAB_00466110:
                        lVar11 = lVar17 + (long)iVar9 * 0xb8;
                      }
                      else {
                        if (iVar9 != iVar7) {
                          lVar11 = 1;
                          piVar18 = (int *)((long)aiStack_2d0 + lVar5 + 0x200);
                          do {
                            piVar18 = piVar18 + 1;
                            iVar9 = (int)lVar11;
                            if (iVar31 <= iVar9) goto LAB_00466008;
                            if (*piVar18 == -1) {
                              *piVar18 = iVar7;
                              lVar11 = lVar17 + lVar11 * 0xb8;
                              *(long *)(lVar11 + -0xb8) = lVar11;
                              goto LAB_0046611c;
                            }
                            lVar11 = lVar11 + 1;
                          } while (*piVar18 != iVar7);
                          goto LAB_00466110;
                        }
                        lVar11 = lVar17;
                      }
LAB_0046611c:
                      *(uint *)(lVar11 + 0x10) = puVar15[6];
                      if (((3 < uVar22) && (3 < (ushort)puVar15[8])) &&
                         (uVar10 = (ulong)(ushort)puVar15[8], uVar10 <= uVar22)) {
                        do {
                          puVar1 = puVar23 + 1;
                          uVar20 = uVar10 - 4;
                          switch(*(undefined2 *)((long)puVar23 + 2)) {
                          case 1:
                            if (uVar20 < 0x25) {
                              *(undefined2 *)(lVar11 + 0x38) = 0x11;
                              FUN_00401d00(lVar11 + 0x44,puVar1,uVar20);
                              *(char *)(lVar11 + 0x43) = (char)uVar20;
                              *(uint *)(lVar11 + 0x3c) = puVar15[5];
                              uVar3 = *(undefined2 *)((long)puVar15 + 0x12);
                              *(long *)(lVar11 + 0x18) = lVar11 + 0x38;
                              *(undefined2 *)(lVar11 + 0x40) = uVar3;
                            }
                            break;
                          case 2:
                            if (uVar20 < 0x25) {
                              *(undefined2 *)(lVar11 + 0x80) = 0x11;
                              FUN_00401d00(lVar11 + 0x8c,puVar1,uVar20);
                              *(char *)(lVar11 + 0x8b) = (char)uVar20;
                              *(uint *)(lVar11 + 0x84) = puVar15[5];
                              uVar3 = *(undefined2 *)((long)puVar15 + 0x12);
                              *(long *)(lVar11 + 0x28) = lVar11 + 0x80;
                              *(undefined2 *)(lVar11 + 0x88) = uVar3;
                            }
                            break;
                          case 3:
                            if (uVar10 - 3 < 0x12) {
                              *(long *)(lVar11 + 8) = lVar11 + 0xa4;
                              puVar13 = (undefined1 *)FUN_0043b060(lVar11 + 0xa4,puVar1,uVar20);
                              *puVar13 = 0;
                            }
                            break;
                          case 7:
                            *(ulong *)(lVar11 + 0x30) = uVar19;
                            FUN_00401d00(uVar19,puVar1,uVar20);
                            uVar19 = uVar19 + uVar20;
                          }
                          uVar10 = (ulong)((ushort)*puVar23 + 3) & 0x1fffc;
                          uVar22 = uVar22 - uVar10;
                          puVar23 = (uint *)((long)puVar23 + uVar10);
                        } while (((3 < uVar22) && (3 < (ushort)*puVar23)) &&
                                (uVar10 = (ulong)(ushort)*puVar23, uVar10 <= uVar22));
                      }
                    }
                    else {
                      if (sVar4 != 0x14) goto LAB_00465f28;
                      uVar22 = uVar22 - 0x18;
                      puVar23 = puVar15 + 6;
                      iVar7 = puVar15[5] - 1;
                      if (iVar31 < 1) goto LAB_00466008;
                      iVar9 = *(int *)((long)aiStack_2d0 + lVar5 + 0x200);
                      lVar11 = lVar17;
                      if (iVar9 == -1) {
                        *(int *)((long)aiStack_2d0 + lVar5 + 0x200) = iVar7;
                      }
                      else if (iVar7 != iVar9) {
                        lVar11 = 1;
                        piVar18 = (int *)((long)aiStack_2d0 + lVar5 + 0x200);
                        while( true ) {
                          piVar18 = piVar18 + 1;
                          if (iVar31 <= (int)lVar11) goto LAB_00466008;
                          if (*piVar18 == -1) {
                            *piVar18 = iVar7;
                            lVar11 = lVar17 + lVar11 * 0xb8;
                            *(long *)(lVar11 + -0xb8) = lVar11;
                            goto LAB_004662dc;
                          }
                          if (iVar7 == *piVar18) break;
                          lVar11 = lVar11 + 1;
                        }
                        lVar11 = lVar17 + lVar11 * 0xb8;
                      }
LAB_004662dc:
                      lVar30 = lVar17 + (long)(iVar31 + local_54) * 0xb8;
                      *(undefined4 *)(lVar30 + 0x10) = *(undefined4 *)(lVar11 + 0x10);
                      if (0 < iVar31 + local_54) {
                        *(long *)(lVar30 + -0xb8) = lVar30;
                      }
                      local_54 = local_54 + 1;
                      if (((3 < uVar22) && (3 < (ushort)puVar15[6])) &&
                         (uVar10 = (ulong)(ushort)puVar15[6], uVar10 <= uVar22)) {
                        do {
                          puVar1 = puVar23 + 1;
                          uVar20 = uVar10 - 4;
                          switch(*(undefined2 *)((long)puVar23 + 2)) {
                          case 1:
                            if (*(long *)(lVar30 + 0x18) == 0) {
                              puVar12 = (ushort *)(lVar30 + 0x38);
                              *(ushort **)(lVar30 + 0x18) = puVar12;
                            }
                            else {
                              puVar12 = (ushort *)(lVar30 + 0x80);
                              *(ushort **)(lVar30 + 0x28) = puVar12;
                            }
                            *puVar12 = (ushort)(byte)puVar15[4];
                            if ((char)puVar15[4] == '\x02') {
                              if (uVar20 == 4) {
                                *(uint *)(puVar12 + 2) = puVar23[1];
                              }
                            }
                            else if ((char)puVar15[4] == '\n') {
                              if (uVar20 == 0x10) {
                                uVar26 = *(undefined8 *)(puVar23 + 3);
                                *(undefined8 *)(puVar12 + 4) = *(undefined8 *)puVar1;
                                *(undefined8 *)(puVar12 + 8) = uVar26;
                                if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                                   (((char)puVar23[1] == -1 &&
                                    ((*(byte *)((long)puVar23 + 5) & 0xf) == 2)))) {
                                  *(uint *)(puVar12 + 0xc) = puVar15[5];
                                }
                              }
                            }
                            else if (uVar20 < 0x25) {
                              FUN_00401d00(puVar12 + 1,puVar1);
                            }
                            break;
                          case 2:
                            puVar12 = (ushort *)(lVar30 + 0x38);
                            if (*(long *)(lVar30 + 0x18) != 0) {
                              *(undefined8 *)(lVar30 + 0x80) = *(undefined8 *)puVar12;
                              *(undefined8 *)(lVar30 + 0x88) = *(undefined8 *)(lVar30 + 0x40);
                              *(long *)(lVar30 + 0x28) = lVar30 + 0x80;
                              *(undefined8 *)(lVar30 + 0x90) = *(undefined8 *)(lVar30 + 0x48);
                              *(undefined8 *)(lVar30 + 0x98) = *(undefined8 *)(lVar30 + 0x50);
                              *(undefined4 *)(lVar30 + 0xa0) = *(undefined4 *)(lVar30 + 0x58);
                              puVar12[0] = 0;
                              puVar12[1] = 0;
                              puVar12[2] = 0;
                              puVar12[3] = 0;
                              *(undefined8 *)(lVar30 + 0x40) = 0;
                              *(undefined8 *)(lVar30 + 0x48) = 0;
                              *(undefined8 *)(lVar30 + 0x50) = 0;
                              *(undefined4 *)(lVar30 + 0x58) = 0;
                            }
                            *(ushort **)(lVar30 + 0x18) = puVar12;
                            *puVar12 = (ushort)(byte)puVar15[4];
                            if ((char)puVar15[4] == '\x02') {
                              if (uVar20 == 4) {
                                *(uint *)(lVar30 + 0x3c) = puVar23[1];
                              }
                            }
                            else if ((char)puVar15[4] == '\n') {
                              if (uVar20 == 0x10) {
                                uVar26 = *(undefined8 *)(puVar23 + 3);
                                *(undefined8 *)(lVar30 + 0x40) = *(undefined8 *)puVar1;
                                *(undefined8 *)(lVar30 + 0x48) = uVar26;
                                if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                                   (((char)puVar23[1] == -1 &&
                                    ((*(byte *)((long)puVar23 + 5) & 0xf) == 2)))) {
                                  *(uint *)(lVar30 + 0x50) = puVar15[5];
                                }
                              }
                            }
                            else if (uVar20 < 0x25) {
                              FUN_00401d00(lVar30 + 0x3a,puVar1);
                            }
                            break;
                          case 3:
                            if (0x11 < uVar10 - 3) {
                    /* WARNING: Subroutine does not return */
                              FUN_00419e68();
                            }
                            *(long *)(lVar30 + 8) = lVar30 + 0xa4;
                            puVar13 = (undefined1 *)FUN_0043b060(lVar30 + 0xa4,puVar1);
                            *puVar13 = 0;
                            break;
                          case 4:
                            if (*(long *)(lVar30 + 0x28) != 0) {
                              *(undefined8 *)(lVar30 + 0x80) = 0;
                              *(undefined8 *)(lVar30 + 0x88) = 0;
                              *(undefined8 *)(lVar30 + 0x90) = 0;
                              *(undefined8 *)(lVar30 + 0x98) = 0;
                              *(undefined4 *)(lVar30 + 0xa0) = 0;
                            }
                            *(ushort **)(lVar30 + 0x28) = (ushort *)(lVar30 + 0x80);
                            *(ushort *)(lVar30 + 0x80) = (ushort)(byte)puVar15[4];
                            if ((char)puVar15[4] == '\x02') {
                              if (uVar20 == 4) {
                                *(uint *)(lVar30 + 0x84) = puVar23[1];
                              }
                            }
                            else if ((char)puVar15[4] == '\n') {
                              if (uVar20 == 0x10) {
                                uVar26 = *(undefined8 *)(puVar23 + 3);
                                *(undefined8 *)(lVar30 + 0x88) = *(undefined8 *)puVar1;
                                *(undefined8 *)(lVar30 + 0x90) = uVar26;
                                if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                                   (((char)puVar23[1] == -1 &&
                                    ((*(byte *)((long)puVar23 + 5) & 0xf) == 2)))) {
                                  *(uint *)(lVar30 + 0x98) = puVar15[5];
                                }
                              }
                            }
                            else if (uVar20 < 0x25) {
                              FUN_00401d00(lVar30 + 0x82,puVar1);
                            }
                          }
                          uVar10 = (ulong)((ushort)*puVar23 + 3) & 0x1fffc;
                          uVar22 = uVar22 - uVar10;
                          puVar23 = (uint *)((long)puVar23 + uVar10);
                        } while (((3 < uVar22) && (3 < (ushort)*puVar23)) &&
                                (uVar10 = (ulong)(ushort)*puVar23, uVar10 <= uVar22));
                      }
                      if (*(long *)(lVar30 + 8) == 0) {
                        iVar9 = puVar15[5] - 1;
                        iVar7 = *(int *)((long)aiStack_2d0 + lVar5 + 0x200);
                        if (iVar7 == -1) {
                          *(int *)((long)aiStack_2d0 + lVar5 + 0x200) = iVar9;
                          iVar7 = 0;
LAB_00466794:
                          lVar11 = lVar17 + (long)iVar7 * 0xb8;
                        }
                        else {
                          if (iVar9 != iVar7) {
                            lVar11 = 1;
                            piVar18 = (int *)((long)aiStack_2d0 + lVar5 + 0x200);
                            do {
                              piVar18 = piVar18 + 1;
                              iVar7 = (int)lVar11;
                              if (iVar31 <= iVar7) goto LAB_00466008;
                              if (*piVar18 == -1) {
                                *piVar18 = iVar9;
                                lVar11 = lVar17 + lVar11 * 0xb8;
                                *(long *)(lVar11 + -0xb8) = lVar11;
                                goto LAB_004667a0;
                              }
                              lVar11 = lVar11 + 1;
                            } while (iVar9 != *piVar18);
                            goto LAB_00466794;
                          }
                          lVar11 = lVar17;
                        }
LAB_004667a0:
                        *(undefined8 *)(lVar30 + 8) = *(undefined8 *)(lVar11 + 8);
                      }
                      if ((*(short **)(lVar30 + 0x18) != (short *)0x0) &&
                         (sVar4 = **(short **)(lVar30 + 0x18), sVar4 != 0 && sVar4 != 0x11)) {
                        *(long *)(lVar30 + 0x20) = lVar30 + 0x5c;
                        if (sVar4 == 2) {
                          puVar13 = (undefined1 *)(lVar30 + 0x60);
                          uVar14 = 0x20;
                        }
                        else {
                          if (sVar4 != 10) {
                            *(short *)(lVar30 + 0x5c) = sVar4;
                            goto LAB_00465f28;
                          }
                          puVar13 = (undefined1 *)(lVar30 + 100);
                          uVar14 = 0x80;
                        }
                        *(short *)(lVar30 + 0x5c) = sVar4;
                        lVar11 = 0;
                        uVar2 = (uint)*(byte *)((long)puVar15 + 0x11);
                        if (uVar14 < *(byte *)((long)puVar15 + 0x11)) {
                          uVar2 = uVar14;
                        }
                        uVar14 = uVar2 >> 3;
                        if (uVar14 != 0) {
                          do {
                            puVar13[lVar11] = 0xff;
                            lVar11 = lVar11 + 1;
                          } while ((uint)lVar11 < uVar14);
                          puVar13 = puVar13 + (ulong)(uVar14 - 1) + 1;
                        }
                        if ((uVar2 & 7) != 0) {
                          *puVar13 = (char)(0xff << (ulong)(8 - (uVar2 & 7) & 0x1f));
                        }
                      }
                    }
                  }
LAB_00465f28:
                  uVar22 = (ulong)(*puVar15 + 3) & 0xfffffffc;
                  uVar21 = uVar21 - uVar22;
                  puVar15 = (uint *)((long)puVar15 + uVar22);
                  if (((uVar21 < 0x10) || (*puVar15 < 0x10)) ||
                     (uVar22 = (ulong)*puVar15, uVar21 < uVar22)) break;
                } while( true );
              }
              plVar24 = (long *)*plVar24;
            } while (plVar24 != (long *)0x0);
            if ((ulong)(lVar17 + lVar25 + lVar27) < uVar19) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("ifa_data_ptr <= (char *) &ifas[newlink + newaddr] + ifa_data_size",
                           "../sysdeps/unix/sysv/linux/ifaddrs.c",0x316,"getifaddrs_internal");
            }
            if ((local_54 != 0) && (iVar31 != 0)) {
              uVar8 = 0xffffffff;
              do {
                if (*piVar29 == -1) {
                  *(ulong *)(lVar17 + (ulong)uVar8 * 0xb8) = lVar17 + uVar32 * 0xb8;
                }
                uVar8 = uVar8 + 1;
                piVar29 = piVar29 + 1;
              } while (uVar8 != iVar31 - 1U);
            }
            uVar26 = 0;
            *param_1 = lVar17;
          }
LAB_00466014:
          lVar25 = tpidr_el0;
          uVar28 = *(undefined4 *)((undefined *)0x80 + lVar25);
          goto LAB_00465dec;
        }
        plVar16 = (long *)*local_10;
        lVar25 = tpidr_el0;
        uVar26 = 0;
        uVar28 = *(undefined4 *)((undefined *)0x80 + lVar25);
        FUN_00437fd0(local_10);
        if (plVar16 != (long *)0x0) goto LAB_00465dec;
      }
      goto LAB_00465d98;
    }
  }
  lVar25 = tpidr_el0;
  uVar26 = 0xffffffff;
  uVar28 = *(undefined4 *)((undefined *)0x80 + lVar25);
  plVar16 = local_10;
  while (plVar16 != (long *)0x0) {
LAB_00465dec:
    lVar17 = *plVar16;
    FUN_00437fd0(plVar16);
    plVar16 = (long *)lVar17;
  }
LAB_00465d98:
  *(undefined4 *)((undefined *)0x80 + lVar25) = uVar28;
  CallSupervisor(0);
  return uVar26;
}

