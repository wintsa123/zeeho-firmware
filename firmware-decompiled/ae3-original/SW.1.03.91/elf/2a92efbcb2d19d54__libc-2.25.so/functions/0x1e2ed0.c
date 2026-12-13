// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: FUN_001e2ed0
// address: 0x1e2ed0
// body: available
// range: 0x1e2ed0-0x1e3a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e3a0c to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e3a2c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e2ed0(undefined8 *param_1)

{
  uint *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  size_t __size;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  void *__ptr;
  ulong uVar13;
  void *pvVar14;
  ushort *puVar15;
  void *pvVar16;
  uint *puVar17;
  int *piVar18;
  undefined1 *puVar20;
  undefined1 *puVar19;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  uint uVar24;
  uint *puVar25;
  size_t sVar26;
  long lVar27;
  undefined8 uVar28;
  long lVar29;
  void *__dest;
  long *plVar30;
  uint uVar31;
  ulong uVar32;
  int aiStack_2d0 [128];
  int local_34;
  undefined8 local_20;
  int local_18;
  long *local_10;
  undefined8 uStack_8;
  
  *param_1 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  uStack_8 = 0;
  iVar12 = FUN_001e2e28(&local_20);
  if (iVar12 < 0) {
    return 0xffffffff;
  }
  iVar12 = FUN_001e2af8(&local_20,0x12);
  if (-1 < iVar12) {
    local_18 = local_18 + 1;
    iVar12 = FUN_001e2af8(&local_20,0x16);
    plVar30 = local_10;
    if (-1 < iVar12) {
      if (local_10 == (long *)0x0) {
        uVar28 = 0;
        goto LAB_001e31e0;
      }
      uVar11 = local_20._4_4_;
      lVar27 = 0;
      iVar12 = 0;
      uVar32 = 0;
      plVar23 = local_10;
      do {
        puVar17 = (uint *)plVar23[1];
        if ((((puVar17 != (uint *)0x0) && (uVar21 = plVar23[2], 0xf < uVar21)) &&
            (uVar31 = *puVar17, 0xf < uVar31)) && (uVar22 = (ulong)uVar31, uVar22 <= uVar21)) {
          do {
            if ((puVar17[3] == local_20._4_4_) && (puVar17[2] == *(uint *)(plVar23 + 3))) {
              sVar10 = (short)puVar17[1];
              if (sVar10 == 3) break;
              if (sVar10 == 0x10) {
                uVar22 = uVar22 - 0x20;
                puVar25 = puVar17 + 8;
                if (((3 < uVar22) && (uVar13 = (ulong)(ushort)puVar17[8], 3 < (ushort)puVar17[8]))
                   && (uVar13 <= uVar22)) {
                  sVar10 = *(short *)((long)puVar17 + 0x22);
                  while (sVar10 != 7) {
                    uVar13 = (ulong)((int)uVar13 + 3) & 0x1fffc;
                    uVar22 = uVar22 - uVar13;
                    puVar25 = (uint *)((long)puVar25 + uVar13);
                    if (((uVar22 < 4) || (uVar13 = (ulong)(ushort)*puVar25, (ushort)*puVar25 < 4))
                       || (uVar22 < uVar13)) goto LAB_001e3068;
                    sVar10 = *(short *)((long)puVar25 + 2);
                  }
                  lVar27 = lVar27 + (uVar13 - 4);
                }
LAB_001e3068:
                uVar32 = (ulong)((int)uVar32 + 1);
              }
              else if (sVar10 == 0x14) {
                iVar12 = iVar12 + 1;
              }
            }
            uVar22 = (ulong)(uVar31 + 3) & 0xfffffffc;
            uVar21 = uVar21 - uVar22;
            if (uVar21 < 0x10) break;
            puVar17 = (uint *)((long)puVar17 + uVar22);
            uVar31 = *puVar17;
            if ((uVar31 < 0x10) || (uVar22 = (ulong)uVar31, uVar21 < uVar22)) break;
          } while( true );
        }
        plVar23 = (long *)*plVar23;
      } while (plVar23 != (long *)0x0);
      uVar28 = 0;
      uVar31 = (uint)uVar32;
      if (uVar31 + iVar12 == 0) goto LAB_001e31e0;
      lVar29 = (ulong)(uVar31 + iVar12) * 0xb8;
      __size = lVar29 + lVar27;
      __ptr = calloc(1,__size);
      if (__ptr != (void *)0x0) {
        __dest = (void *)((long)__ptr + lVar29);
        local_34 = 0;
        lVar27 = -(uVar32 * 4 + 0x1e & 0x7fffffff0);
        memset((void *)((long)aiStack_2d0 + lVar27 + 0x200),0xff,uVar32 * 4);
        do {
          puVar17 = (uint *)plVar30[1];
          if (puVar17 != (uint *)0x0) {
            uVar21 = plVar30[2];
            do {
              if (((uVar21 < 0x10) || (*puVar17 < 0x10)) ||
                 (uVar22 = (ulong)*puVar17, uVar21 < uVar22)) break;
              if ((uVar11 == puVar17[3]) && (puVar17[2] == *(uint *)(plVar30 + 3))) {
                sVar10 = (short)puVar17[1];
                if (sVar10 == 3) break;
                if (sVar10 == 0x10) {
                  puVar25 = puVar17 + 8;
                  uVar22 = uVar22 - 0x20;
                  iVar12 = puVar17[5] - 1;
                  if ((int)uVar31 < 1) {
LAB_001e31cc:
                    uVar28 = 0xfffffff5;
                    free(__ptr);
                    goto LAB_001e31e0;
                  }
                  iVar6 = *(int *)((long)aiStack_2d0 + lVar27 + 0x200);
                  pvVar16 = __ptr;
                  if (iVar6 == -1) {
                    *(int *)((long)aiStack_2d0 + lVar27 + 0x200) = iVar12;
                  }
                  else if (iVar12 != iVar6) {
                    lVar29 = 1;
                    piVar18 = (int *)((long)aiStack_2d0 + lVar27 + 0x200);
                    while( true ) {
                      piVar18 = piVar18 + 1;
                      if ((int)uVar31 <= (int)lVar29) goto LAB_001e31cc;
                      if (*piVar18 == -1) {
                        *piVar18 = iVar12;
                        pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                        *(void **)((long)pvVar16 + -0xb8) = pvVar16;
                        goto LAB_001e332c;
                      }
                      if (iVar12 == *piVar18) break;
                      lVar29 = lVar29 + 1;
                    }
                    pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                  }
LAB_001e332c:
                  *(uint *)((long)pvVar16 + 0x10) = puVar17[6];
                  if (3 < uVar22) {
                    uVar13 = (ulong)(ushort)puVar17[8];
                    if (3 < (ushort)puVar17[8]) {
                      if (uVar13 <= uVar22) {
                        do {
                          uVar8 = *(ushort *)((long)puVar25 + 2);
                          puVar1 = puVar25 + 1;
                          sVar26 = uVar13 - 4;
                          if (uVar8 == 2) {
                            if (sVar26 < 0x25) {
                              *(undefined2 *)((long)pvVar16 + 0x80) = 0x11;
                              memcpy((void *)((long)pvVar16 + 0x8c),puVar1,sVar26);
                              uVar24 = puVar17[5];
                              *(undefined2 *)((long)pvVar16 + 0x88) =
                                   *(undefined2 *)((long)puVar17 + 0x12);
                              *(long *)((long)pvVar16 + 0x28) = (long)pvVar16 + 0x80;
                              *(uint *)((long)pvVar16 + 0x84) = uVar24;
                              *(char *)((long)pvVar16 + 0x8b) = (char)sVar26;
                            }
                          }
                          else if (uVar8 < 3) {
                            if ((uVar8 == 1) && (sVar26 < 0x25)) {
                              *(undefined2 *)((long)pvVar16 + 0x38) = 0x11;
                              memcpy((void *)((long)pvVar16 + 0x44),puVar1,sVar26);
                              uVar9 = *(undefined2 *)((long)puVar17 + 0x12);
                              *(uint *)((long)pvVar16 + 0x3c) = puVar17[5];
                              *(undefined2 *)((long)pvVar16 + 0x40) = uVar9;
                              *(long *)((long)pvVar16 + 0x18) = (long)pvVar16 + 0x38;
                              *(char *)((long)pvVar16 + 0x43) = (char)sVar26;
                            }
                          }
                          else if (uVar8 == 3) {
                            if (uVar13 - 3 < 0x12) {
                              *(void **)((long)pvVar16 + 8) = (void *)((long)pvVar16 + 0xa4);
                              pvVar14 = memcpy((void *)((long)pvVar16 + 0xa4),puVar1,sVar26);
                              *(undefined1 *)((long)pvVar14 + sVar26) = 0;
                            }
                          }
                          else if (uVar8 == 7) {
                            *(void **)((long)pvVar16 + 0x30) = __dest;
                            memcpy(__dest,puVar1,sVar26);
                            __dest = (void *)((long)__dest + sVar26);
                          }
                          uVar13 = (ulong)((ushort)*puVar25 + 3) & 0x1fffc;
                          uVar22 = uVar22 - uVar13;
                          puVar25 = (uint *)((long)puVar25 + uVar13);
                          if (uVar22 < 4) break;
                          uVar13 = (ulong)(ushort)*puVar25;
                          if ((ushort)*puVar25 < 4) break;
                        } while (uVar13 <= uVar22);
                      }
                    }
                  }
                }
                else if (sVar10 == 0x14) {
                  puVar25 = puVar17 + 6;
                  uVar22 = uVar22 - 0x18;
                  iVar12 = puVar17[5] - 1;
                  if ((int)uVar31 < 1) goto LAB_001e31cc;
                  iVar6 = *(int *)((long)aiStack_2d0 + lVar27 + 0x200);
                  pvVar16 = __ptr;
                  if (iVar6 == -1) {
                    *(int *)((long)aiStack_2d0 + lVar27 + 0x200) = iVar12;
                  }
                  else if (iVar12 != iVar6) {
                    lVar29 = 1;
                    piVar18 = (int *)((long)aiStack_2d0 + lVar27 + 0x200);
                    while( true ) {
                      piVar18 = piVar18 + 1;
                      if ((int)uVar31 <= (int)lVar29) goto LAB_001e31cc;
                      if (*piVar18 == -1) {
                        *piVar18 = iVar12;
                        pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                        *(void **)((long)pvVar16 + -0xb8) = pvVar16;
                        goto LAB_001e34fc;
                      }
                      if (iVar12 == *piVar18) break;
                      lVar29 = lVar29 + 1;
                    }
                    pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                  }
LAB_001e34fc:
                  pvVar14 = (void *)((long)__ptr + (long)(int)(uVar31 + local_34) * 0xb8);
                  *(undefined4 *)((long)pvVar14 + 0x10) = *(undefined4 *)((long)pvVar16 + 0x10);
                  if (0 < (int)(uVar31 + local_34)) {
                    *(void **)((long)pvVar14 + -0xb8) = pvVar14;
                  }
                  local_34 = local_34 + 1;
                  if (((3 < uVar22) && (uVar13 = (ulong)(ushort)puVar17[6], 3 < (ushort)puVar17[6]))
                     && (uVar13 <= uVar22)) {
                    puVar2 = (ushort *)((long)pvVar14 + 0x38);
                    puVar3 = (ushort *)((long)pvVar14 + 0x80);
                    do {
                      uVar8 = *(ushort *)((long)puVar25 + 2);
                      puVar1 = puVar25 + 1;
                      sVar26 = uVar13 - 4;
                      if (uVar8 == 2) {
                        if (*(long *)((long)pvVar14 + 0x18) != 0) {
                          *(undefined8 *)puVar3 = *(undefined8 *)puVar2;
                          *(undefined8 *)((long)pvVar14 + 0x88) =
                               *(undefined8 *)((long)pvVar14 + 0x40);
                          *(undefined8 *)((long)pvVar14 + 0x90) =
                               *(undefined8 *)((long)pvVar14 + 0x48);
                          *(undefined8 *)((long)pvVar14 + 0x98) =
                               *(undefined8 *)((long)pvVar14 + 0x50);
                          *(undefined4 *)((long)pvVar14 + 0xa0) =
                               *(undefined4 *)((long)pvVar14 + 0x58);
                          *(ushort **)((long)pvVar14 + 0x28) = puVar3;
                          puVar2[0] = 0;
                          puVar2[1] = 0;
                          puVar2[2] = 0;
                          puVar2[3] = 0;
                          *(undefined8 *)((long)pvVar14 + 0x40) = 0;
                          *(undefined8 *)((long)pvVar14 + 0x48) = 0;
                          *(undefined8 *)((long)pvVar14 + 0x50) = 0;
                          *(undefined4 *)((long)pvVar14 + 0x58) = 0;
                        }
                        *(ushort **)((long)pvVar14 + 0x18) = puVar2;
                        bVar7 = (byte)puVar17[4];
                        *puVar2 = (ushort)bVar7;
                        if (bVar7 == 2) {
                          if (sVar26 == 4) {
                            *(uint *)((long)pvVar14 + 0x3c) = puVar25[1];
                          }
                        }
                        else if (bVar7 == 10) {
                          if (sVar26 == 0x10) {
                            uVar28 = *(undefined8 *)(puVar25 + 3);
                            *(undefined8 *)((long)pvVar14 + 0x40) = *(undefined8 *)puVar1;
                            *(undefined8 *)((long)pvVar14 + 0x48) = uVar28;
                            if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                               (((char)puVar25[1] == -1 &&
                                ((*(byte *)((long)puVar25 + 5) & 0xf) == 2)))) {
                              *(uint *)((long)pvVar14 + 0x50) = puVar17[5];
                            }
                          }
                        }
                        else if (sVar26 < 0x25) {
                          memcpy((void *)((long)pvVar14 + 0x3a),puVar1,sVar26);
                        }
                      }
                      else if (uVar8 < 3) {
                        if (uVar8 == 1) {
                          if (*(long *)((long)pvVar14 + 0x18) == 0) {
                            *(ushort **)((long)pvVar14 + 0x18) = puVar2;
                            puVar15 = puVar2;
                          }
                          else {
                            *(ushort **)((long)pvVar14 + 0x28) = puVar3;
                            puVar15 = puVar3;
                          }
                          bVar7 = (byte)puVar17[4];
                          *puVar15 = (ushort)bVar7;
                          if (bVar7 == 2) {
                            if (sVar26 == 4) {
                              *(uint *)(puVar15 + 2) = puVar25[1];
                            }
                          }
                          else if (bVar7 == 10) {
                            if (sVar26 == 0x10) {
                              uVar28 = *(undefined8 *)(puVar25 + 3);
                              *(undefined8 *)(puVar15 + 4) = *(undefined8 *)puVar1;
                              *(undefined8 *)(puVar15 + 8) = uVar28;
                              if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                                 (((char)puVar25[1] == -1 &&
                                  ((*(byte *)((long)puVar25 + 5) & 0xf) == 2)))) {
                                *(uint *)(puVar15 + 0xc) = puVar17[5];
                              }
                            }
                          }
                          else if (sVar26 < 0x25) {
                            memcpy(puVar15 + 1,puVar1,sVar26);
                          }
                        }
                      }
                      else if (uVar8 == 3) {
                        if (0x11 < uVar13 - 3) {
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        *(void **)((long)pvVar14 + 8) = (void *)((long)pvVar14 + 0xa4);
                        pvVar16 = memcpy((void *)((long)pvVar14 + 0xa4),puVar1,sVar26);
                        *(undefined1 *)((long)pvVar16 + sVar26) = 0;
                      }
                      else if (uVar8 == 4) {
                        if (*(long *)((long)pvVar14 + 0x28) != 0) {
                          puVar3[0] = 0;
                          puVar3[1] = 0;
                          puVar3[2] = 0;
                          puVar3[3] = 0;
                          *(undefined8 *)((long)pvVar14 + 0x88) = 0;
                          *(undefined8 *)((long)pvVar14 + 0x90) = 0;
                          *(undefined8 *)((long)pvVar14 + 0x98) = 0;
                          *(undefined4 *)((long)pvVar14 + 0xa0) = 0;
                        }
                        *(ushort **)((long)pvVar14 + 0x28) = puVar3;
                        bVar7 = (byte)puVar17[4];
                        *puVar3 = (ushort)bVar7;
                        if (bVar7 == 2) {
                          if (sVar26 == 4) {
                            *(uint *)((long)pvVar14 + 0x84) = puVar25[1];
                          }
                        }
                        else if (bVar7 == 10) {
                          if (sVar26 == 0x10) {
                            uVar28 = *(undefined8 *)(puVar25 + 3);
                            *(undefined8 *)((long)pvVar14 + 0x88) = *(undefined8 *)puVar1;
                            *(undefined8 *)((long)pvVar14 + 0x90) = uVar28;
                            if (((*puVar1 & 0xc0ff) == 0x80fe) ||
                               (((char)puVar25[1] == -1 &&
                                ((*(byte *)((long)puVar25 + 5) & 0xf) == 2)))) {
                              *(uint *)((long)pvVar14 + 0x98) = puVar17[5];
                            }
                          }
                        }
                        else if (sVar26 < 0x25) {
                          memcpy((void *)((long)pvVar14 + 0x82),puVar1,sVar26);
                        }
                      }
                      uVar13 = (ulong)((ushort)*puVar25 + 3) & 0x1fffc;
                      uVar22 = uVar22 - uVar13;
                      puVar25 = (uint *)((long)puVar25 + uVar13);
                    } while (((3 < uVar22) &&
                             (uVar13 = (ulong)(ushort)*puVar25, 3 < (ushort)*puVar25)) &&
                            (uVar13 <= uVar22));
                  }
                  if (*(long *)((long)pvVar14 + 8) == 0) {
                    iVar12 = *(int *)((long)aiStack_2d0 + lVar27 + 0x200);
                    iVar6 = puVar17[5] - 1;
                    pvVar16 = __ptr;
                    if (iVar12 == -1) {
                      *(int *)((long)aiStack_2d0 + lVar27 + 0x200) = iVar6;
                    }
                    else if (iVar6 != iVar12) {
                      lVar29 = 1;
                      piVar18 = (int *)((long)aiStack_2d0 + lVar27 + 0x200);
                      while( true ) {
                        piVar18 = piVar18 + 1;
                        if ((int)uVar31 <= (int)lVar29) goto LAB_001e31cc;
                        if (*piVar18 == -1) {
                          *piVar18 = iVar6;
                          pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                          *(void **)((long)pvVar16 + -0xb8) = pvVar16;
                          goto LAB_001e39c8;
                        }
                        if (iVar6 == *piVar18) break;
                        lVar29 = lVar29 + 1;
                      }
                      pvVar16 = (void *)((long)__ptr + lVar29 * 0xb8);
                    }
LAB_001e39c8:
                    *(undefined8 *)((long)pvVar14 + 8) = *(undefined8 *)((long)pvVar16 + 8);
                  }
                  if ((*(short **)((long)pvVar14 + 0x18) != (short *)0x0) &&
                     (sVar10 = **(short **)((long)pvVar14 + 0x18), sVar10 != 0 && sVar10 != 0x11)) {
                    *(long *)((long)pvVar14 + 0x20) = (long)pvVar14 + 0x5c;
                    if (sVar10 == 2) {
                      puVar19 = (undefined1 *)((long)pvVar14 + 0x60);
                      uVar24 = 0x20;
                    }
                    else {
                      if (sVar10 != 10) {
                        *(short *)((long)pvVar14 + 0x5c) = sVar10;
                        goto LAB_001e3100;
                      }
                      puVar19 = (undefined1 *)((long)pvVar14 + 100);
                      uVar24 = 0x80;
                    }
                    *(short *)((long)pvVar14 + 0x5c) = sVar10;
                    uVar5 = (uint)*(byte *)((long)puVar17 + 0x11);
                    if (uVar24 < *(byte *)((long)puVar17 + 0x11)) {
                      uVar5 = uVar24;
                    }
                    if (uVar5 >> 3 != 0) {
                      puVar4 = puVar19 + (ulong)((uVar5 >> 3) - 1) + 1;
                      puVar20 = puVar19;
                      do {
                        puVar19 = puVar20 + 1;
                        *puVar20 = 0xff;
                        puVar20 = puVar19;
                      } while (puVar19 != puVar4);
                    }
                    if ((uVar5 & 7) != 0) {
                      *puVar19 = (char)(0xff << (ulong)(8 - (uVar5 & 7) & 0x1f));
                    }
                  }
                }
              }
LAB_001e3100:
              uVar22 = (ulong)(*puVar17 + 3) & 0xfffffffc;
              uVar21 = uVar21 - uVar22;
              puVar17 = (uint *)((long)puVar17 + uVar22);
            } while( true );
          }
          plVar30 = (long *)*plVar30;
        } while (plVar30 != (long *)0x0);
        if ((void *)((long)__ptr + __size) < __dest) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ifa_data_ptr <= (char *) &ifas[newlink + newaddr] + ifa_data_size",
                        "../sysdeps/unix/sysv/linux/ifaddrs.c",0x31a,"getifaddrs_internal");
        }
        if ((local_34 != 0) && (uVar31 != 0)) {
          lVar29 = 0;
          do {
            if (*(int *)((long)aiStack_2d0 + lVar29 * 4 + lVar27 + 0x200) == -1) {
              *(void **)((long)__ptr + (ulong)((int)lVar29 - 1) * 0xb8) =
                   (void *)((long)__ptr + uVar32 * 0xb8);
            }
            lVar29 = lVar29 + 1;
          } while ((uint)lVar29 < uVar31);
        }
        uVar28 = 0;
        *param_1 = __ptr;
        goto LAB_001e31e0;
      }
    }
  }
  uVar28 = 0xffffffff;
LAB_001e31e0:
  FUN_001e2aa0(&local_20);
  FUN_001e2e18(&local_20);
  return uVar28;
}

