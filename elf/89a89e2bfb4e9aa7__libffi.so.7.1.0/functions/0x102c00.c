// 功能：功能未能确认；可见对 LZCOUNT、abort 的调用。
// rea decompile_all
// name: ffi_closure_alloc
// address: 0x102c00
// body: available
// range: 0x102c00-0x103f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102f50 to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * ffi_closure_alloc(ulong param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong *puVar5;
  int *piVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  long extraout_x8;
  ulong *extraout_x9;
  ulong extraout_x10;
  ulong uVar23;
  
  if (param_2 == (long *)0x0) {
    return (ulong *)0x0;
  }
  if (DAT_001171a8 == 0) {
    FUN_00102434();
  }
  if (((DAT_00117560 >> 1 & 1) != 0) &&
     (iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00117568), iVar4 != 0)) {
    return (ulong *)0x0;
  }
  puVar12 = DAT_00117218;
  uVar15 = DAT_00117208;
  uVar7 = DAT_00117204;
  uVar1 = DAT_00117200;
  if (0xf0 < param_1) {
    if (param_1 < 0xffffffffffffff80) {
      param_1 = param_1 + 0xf;
      uVar23 = param_1 & 0xfffffffffffffff8;
      if (DAT_00117204 != 0) {
        uVar15 = -uVar23;
        if (param_1 >> 8 == 0) {
          uVar22 = 0;
        }
        else {
          iVar4 = (int)(param_1 >> 8);
          uVar1 = iVar4 - 0x100U >> 0x10 & 8;
          iVar4 = iVar4 << (ulong)uVar1;
          uVar2 = iVar4 - 0x1000U >> 0x10 & 4;
          iVar4 = iVar4 << (ulong)uVar2;
          uVar14 = iVar4 - 0x4000U >> 0x10 & 2;
          iVar4 = ((uint)(iVar4 << (ulong)uVar14) >> 0xf) - ((uVar1 | uVar2) + uVar14);
          uVar22 = (uVar23 >> ((ulong)(iVar4 + 0x15) & 0x3f) & 1) + (ulong)(uint)((iVar4 + 0xe) * 2)
          ;
          if (0xffff < param_1 >> 8) {
            uVar22 = 0x1f;
          }
        }
        puVar5 = (ulong *)(&DAT_00117450)[uVar22];
        if (puVar5 == (ulong *)0x0) {
          puVar9 = (ulong *)0x0;
        }
        else {
          uVar1 = 0x39 - (int)(uVar22 >> 1);
          if (uVar22 == 0x1f) {
            uVar1 = 0;
          }
          puVar20 = (ulong *)0x0;
          lVar18 = uVar23 << ((ulong)uVar1 & 0x3f);
          puVar19 = (ulong *)0x0;
          while( true ) {
            uVar8 = (puVar5[1] & 0xfffffffffffffffc) - uVar23;
            if (uVar8 < uVar15) {
              if (uVar8 == 0) {
                uVar15 = 0;
                puVar9 = puVar5;
                goto LAB_001031f0;
              }
              uVar15 = uVar8;
              puVar20 = puVar5;
            }
            puVar9 = (ulong *)puVar5[5];
            puVar5 = (ulong *)puVar5[4 - (lVar18 >> 0x3f)];
            if (puVar9 == (ulong *)0x0 || puVar9 == puVar5) {
              puVar9 = puVar19;
            }
            if (puVar5 == (ulong *)0x0) break;
            lVar18 = lVar18 << 1;
            puVar19 = puVar9;
          }
          puVar5 = puVar20;
        }
LAB_001031f0:
        if (puVar9 == (ulong *)0x0 && puVar5 == (ulong *)0x0) {
          uVar1 = -2 << (ulong)((uint)uVar22 & 0x1f) & DAT_00117204;
          if (uVar1 == 0) goto LAB_001030f8;
          uVar1 = -uVar1 & uVar1;
          uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
          uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          iVar4 = (int)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
          if (uVar1 == 0) {
            iVar4 = -1;
          }
          puVar5 = (ulong *)0x0;
          puVar9 = (ulong *)(&DAT_00117450)[iVar4];
        }
        while (puVar9 != (ulong *)0x0) {
          uVar22 = (puVar9[1] & 0xfffffffffffffffc) - uVar23;
          if (uVar22 < uVar15) {
            puVar5 = puVar9;
          }
          else {
            uVar22 = uVar15;
          }
          puVar20 = (ulong *)puVar9[4];
          if ((ulong *)puVar9[4] == (ulong *)0x0) {
            puVar20 = (ulong *)puVar9[5];
          }
          uVar15 = uVar22;
          puVar9 = puVar20;
        }
        if ((puVar5 != (ulong *)0x0) && (uVar15 < DAT_00117208 - uVar23)) {
          if (puVar5 < DAT_00117218) goto LAB_00102f50;
          puVar9 = (ulong *)((long)puVar5 + uVar23);
          if (puVar9 <= puVar5) goto LAB_00102f50;
          puVar20 = (ulong *)puVar5[3];
          puVar19 = (ulong *)puVar5[6];
          if (puVar20 == puVar5) {
            puVar20 = (ulong *)puVar5[5];
            if (puVar20 == (ulong *)0x0) {
              puVar20 = (ulong *)puVar5[4];
              if (puVar20 == (ulong *)0x0) goto LAB_0010328c;
              puVar21 = puVar5 + 4;
            }
            else {
              puVar21 = puVar5 + 5;
            }
            puVar16 = puVar20;
            do {
              do {
                puVar20 = puVar16;
                puVar17 = puVar21;
                puVar16 = (ulong *)puVar20[5];
                puVar21 = puVar20 + 5;
              } while (puVar16 != (ulong *)0x0);
              puVar16 = (ulong *)puVar20[4];
              puVar21 = puVar20 + 4;
            } while (puVar16 != (ulong *)0x0);
            if (puVar17 < DAT_00117218) goto LAB_00102f50;
            *puVar17 = 0;
          }
          else {
            puVar21 = (ulong *)puVar5[2];
            if (puVar21 < DAT_00117218) goto LAB_00102f50;
            puVar21[3] = (ulong)puVar20;
            puVar20[2] = (ulong)puVar21;
          }
LAB_0010328c:
          if (puVar19 != (ulong *)0x0) {
            uVar22 = puVar5[7];
            lVar18 = uVar22 + 0x4a;
            if (*(ulong **)(&DAT_00117200 + lVar18 * 2) == puVar5) {
              *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar20;
              if (puVar20 == (ulong *)0x0) {
                DAT_00117204 = uVar7 & (1 << (ulong)((uint)uVar22 & 0x1f) ^ 0xffffffffU);
              }
              else {
LAB_001032b4:
                if (puVar20 < puVar12) goto LAB_00102f50;
                puVar21 = (ulong *)puVar5[4];
                puVar20[6] = (ulong)puVar19;
                if (puVar21 != (ulong *)0x0) {
                  if (puVar21 < puVar12) goto LAB_00102f50;
                  puVar20[4] = (ulong)puVar21;
                  puVar21[6] = (ulong)puVar20;
                }
                puVar19 = (ulong *)puVar5[5];
                if (puVar19 != (ulong *)0x0) {
                  if (puVar19 < puVar12) goto LAB_00102f50;
                  puVar20[5] = (ulong)puVar19;
                  puVar19[6] = (ulong)puVar20;
                }
              }
            }
            else {
              if (puVar19 < puVar12) goto LAB_00102f50;
              if ((ulong *)puVar19[4] == puVar5) {
                puVar19[4] = (ulong)puVar20;
              }
              else {
                puVar19[5] = (ulong)puVar20;
              }
              if (puVar20 != (ulong *)0x0) goto LAB_001032b4;
            }
          }
          if (uVar15 < 0x20) {
            uVar15 = uVar23 + uVar15;
            puVar5[1] = uVar15 | 3;
            *(ulong *)((long)puVar5 + uVar15 + 8) = *(ulong *)((long)puVar5 + uVar15 + 8) | 1;
          }
          else {
            puVar5[1] = uVar23 | 3;
            puVar9[1] = uVar15 | 1;
            *(ulong *)((long)puVar9 + uVar15) = uVar15;
            uVar22 = uVar15 >> 3;
            if (uVar22 < 0x20) {
              uVar1 = 1 << (ulong)((uint)uVar22 & 0x1f);
              if ((DAT_00117200 & uVar1) == 0) {
                DAT_00117200 = DAT_00117200 | uVar1;
                puVar20 = &DAT_00117240 + uVar22 * 2;
              }
              else {
                puVar20 = (ulong *)(&DAT_00117250)[uVar22 * 2];
                if (puVar20 < puVar12) goto LAB_00102f50;
              }
              (&DAT_00117250)[uVar22 * 2] = puVar9;
              puVar20[3] = (ulong)puVar9;
              puVar9[2] = (ulong)puVar20;
              puVar9[3] = (ulong)(&DAT_00117240 + uVar22 * 2);
            }
            else {
              puVar9[4] = 0;
              puVar9[5] = 0;
              iVar4 = (int)(uVar15 >> 8);
              uVar1 = iVar4 - 0x100U >> 0x10 & 8;
              iVar4 = iVar4 << (ulong)uVar1;
              uVar7 = iVar4 - 0x1000U >> 0x10 & 4;
              iVar4 = iVar4 << (ulong)uVar7;
              uVar2 = iVar4 - 0x4000U >> 0x10 & 2;
              iVar4 = ((uint)(iVar4 << (ulong)uVar2) >> 0xf) - ((uVar1 | uVar7) + uVar2);
              uVar22 = (uVar15 >> ((ulong)(iVar4 + 0x15) & 0x3f) & 1) +
                       (ulong)(uint)((iVar4 + 0xe) * 2);
              if (0xffff < uVar15 >> 8) {
                uVar22 = 0x1f;
              }
              puVar9[7] = uVar22;
              uVar1 = 1 << (ulong)((uint)uVar22 & 0x1f);
              lVar18 = uVar22 + 0x4a;
              if ((DAT_00117204 & uVar1) == 0) {
                DAT_00117204 = DAT_00117204 | uVar1;
                *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar9;
                puVar20 = (ulong *)(&DAT_00117200 + lVar18 * 2);
LAB_00103500:
                puVar9[2] = (ulong)puVar9;
                puVar9[3] = (ulong)puVar9;
                puVar9[6] = (ulong)puVar20;
              }
              else {
                uVar1 = 0x39 - (int)(uVar22 >> 1);
                if (uVar22 == 0x1f) {
                  uVar1 = 0;
                }
                lVar13 = uVar15 << ((ulong)uVar1 & 0x3f);
                for (puVar20 = *(ulong **)(&DAT_00117200 + lVar18 * 2);
                    uVar15 != (puVar20[1] & 0xfffffffffffffffc); puVar20 = (ulong *)puVar20[lVar18])
                {
                  lVar18 = lVar13 >> 0x3f;
                  lVar13 = lVar13 << 1;
                  lVar18 = 4 - lVar18;
                  if ((ulong *)puVar20[lVar18] == (ulong *)0x0) {
                    if (puVar20 + lVar18 < puVar12) goto LAB_00102f50;
                    puVar20[lVar18] = (ulong)puVar9;
                    goto LAB_00103500;
                  }
                }
                puVar19 = (ulong *)puVar20[2];
                if ((puVar20 < puVar12) || (puVar19 < puVar12)) goto LAB_00102f50;
                puVar19[3] = (ulong)puVar9;
                puVar20[2] = (ulong)puVar9;
                puVar9[2] = (ulong)puVar19;
                puVar9[3] = (ulong)puVar20;
                puVar9[6] = 0;
              }
            }
          }
LAB_001030f0:
          puVar5 = puVar5 + 2;
          if (puVar5 != (ulong *)0x0) goto LAB_00103708;
        }
      }
    }
    else {
      uVar23 = 0xffffffffffffffff;
    }
LAB_001030f8:
    puVar12 = DAT_00117228;
    puVar5 = DAT_00117220;
    uVar15 = DAT_00117208;
    if (DAT_00117208 < uVar23) {
      if (DAT_00117210 <= uVar23) {
        if (DAT_001171a8 == 0) {
          FUN_00102434();
        }
        if (((((DAT_00117560 & 1) != 0) && (DAT_001171b8 <= uVar23)) &&
            (uVar15 = DAT_001171b0 + 0x37 + uVar23 & -DAT_001171b0, uVar23 < uVar15)) &&
           (puVar5 = (ulong *)FUN_00102804(uVar15), puVar5 != (ulong *)0xffffffffffffffff)) {
          uVar22 = 0;
          if (((ulong)(puVar5 + 2) & 7) != 0) {
            uVar22 = -(long)(puVar5 + 2) & 7;
          }
          uVar8 = (uVar15 - uVar22) - 0x20;
          *(ulong *)((long)puVar5 + uVar22) = uVar22 | 1;
          *(ulong *)((long)puVar5 + uVar22 + 8) = uVar8 | 2;
          *(undefined8 *)((long)puVar5 + uVar8 + uVar22 + 8) = 0xb;
          *(undefined8 *)((long)puVar5 + (uVar15 - uVar22) + uVar22 + -0x10) = 0;
          if (puVar5 < DAT_00117218) {
            DAT_00117218 = puVar5;
          }
          DAT_00117550 = uVar15 + DAT_00117550;
          if (DAT_00117558 < DAT_00117550) {
            DAT_00117558 = DAT_00117550;
          }
          puVar5 = (ulong *)((long)puVar5 + uVar22 + 0x10);
          if (puVar5 != (ulong *)0x0) goto LAB_00103708;
        }
        uVar15 = DAT_001171b0 + 0x49 + uVar23 & -DAT_001171b0;
        if (uVar23 < uVar15) {
          puVar5 = (ulong *)FUN_00102804(uVar15);
          puVar12 = DAT_00117228;
          uVar3 = DAT_001171a0;
          if (puVar5 != (ulong *)0xffffffffffffffff) {
            DAT_00117550 = uVar15 + DAT_00117550;
            if (DAT_00117558 < DAT_00117550) {
              DAT_00117558 = DAT_00117550;
            }
            lVar18 = uVar15 - 8;
            if (DAT_00117228 != (ulong *)0x0) {
              puVar11 = &DAT_00117598;
              do {
                if (puVar5 == (ulong *)((long)*puVar11 + puVar11[1])) {
                  if (((*(long *)((long)puVar5 + lVar18) == puVar11[3]) &&
                      ((ulong *)*puVar11 <= DAT_00117228)) && (DAT_00117228 < puVar5)) {
                    puVar11[1] = uVar15 + puVar11[1];
                    lVar18 = uVar15 + DAT_00117210;
                    goto LAB_00103edc;
                  }
                  break;
                }
                puVar11 = (undefined8 *)puVar11[2];
              } while (puVar11 != (undefined8 *)0x0);
              if (puVar5 < DAT_00117218) {
                DAT_00117218 = puVar5;
              }
              lVar13 = (long)puVar5 + uVar15;
              plVar10 = (long *)&DAT_00117598;
LAB_00103764:
              if (*plVar10 != lVar13) goto LAB_00103848;
              if (*(long *)((long)puVar5 + lVar18) == plVar10[3]) {
                *plVar10 = (long)puVar5;
                plVar10[1] = plVar10[1] + uVar15;
                uVar15 = -(long)(puVar5 + 2) & 7;
                if (((ulong)(puVar5 + 2) & 7) == 0) {
                  uVar15 = 0;
                }
                uVar22 = -(lVar13 + 0x10U) & 7;
                puVar5 = (ulong *)((long)puVar5 + uVar15);
                if ((lVar13 + 0x10U & 7) == 0) {
                  uVar22 = 0;
                }
                puVar9 = (ulong *)(lVar13 + uVar22);
                puVar20 = (ulong *)((long)puVar5 + uVar23);
                uVar15 = (long)puVar9 + (-uVar23 - (long)puVar5);
                puVar5[1] = uVar23 | 3;
                if (puVar12 == puVar9) {
                  DAT_00117210 = uVar15 + DAT_00117210;
                  DAT_00117228 = puVar20;
                  puVar20[1] = DAT_00117210 | 1;
                  goto LAB_00102e00;
                }
                if (puVar9 == DAT_00117220) {
                  uVar15 = uVar15 + DAT_00117208;
                  DAT_00117208 = uVar15;
                  DAT_00117220 = puVar20;
                  puVar20[1] = uVar15 | 1;
                  *(ulong *)((long)puVar20 + uVar15) = uVar15;
                  goto LAB_00102e00;
                }
                uVar23 = puVar9[1];
                if (((uint)uVar23 >> 1 & 1) != 0) goto LAB_001039dc;
                puVar12 = (ulong *)puVar9[3];
                uVar22 = uVar23 >> 3;
                if (uVar22 < 0x20) {
                  puVar19 = (ulong *)puVar9[2];
                  if (puVar12 == puVar19) {
                    DAT_00117200 = DAT_00117200 & (1 << (ulong)((uint)uVar22 & 0x1f) ^ 0xffffffffU);
                    goto LAB_001039d4;
                  }
                  if (puVar19 == &DAT_00117240 + uVar22 * 2) {
LAB_00103a64:
                    if (puVar12 < DAT_00117218) goto LAB_00102f50;
                  }
                  else {
                    if (puVar19 < DAT_00117218) goto LAB_00102f50;
                    if (puVar12 != &DAT_00117240 + uVar22 * 2) goto LAB_00103a64;
                  }
                  puVar19[3] = (ulong)puVar12;
                  puVar12[2] = (ulong)puVar19;
                }
                else {
                  puVar19 = (ulong *)puVar9[6];
                  if (puVar12 != puVar9) {
                    puVar21 = (ulong *)puVar9[2];
                    if (puVar21 < DAT_00117218) goto LAB_00102f50;
                    puVar21[3] = (ulong)puVar12;
                    puVar12[2] = (ulong)puVar21;
                    goto LAB_00103aa4;
                  }
                  puVar21 = puVar12 + 5;
                  puVar12 = (ulong *)puVar12[5];
                  if (puVar12 == (ulong *)0x0) {
                    puVar12 = (ulong *)puVar9[4];
                    puVar21 = puVar9 + 4;
                    if (puVar12 == (ulong *)0x0) goto LAB_00103aa4;
                  }
                  puVar16 = puVar12;
                  do {
                    do {
                      puVar12 = puVar16;
                      puVar17 = puVar21;
                      puVar16 = (ulong *)puVar12[5];
                      puVar21 = puVar12 + 5;
                    } while (puVar16 != (ulong *)0x0);
                    puVar16 = (ulong *)puVar12[4];
                    puVar21 = puVar12 + 4;
                  } while (puVar16 != (ulong *)0x0);
                  if (puVar17 < DAT_00117218) goto LAB_00102f50;
                  *puVar17 = 0;
LAB_00103aa4:
                  if (puVar19 != (ulong *)0x0) {
                    uVar22 = puVar9[7];
                    lVar18 = uVar22 + 0x4a;
                    if (puVar9 == *(ulong **)(&DAT_00117200 + lVar18 * 2)) {
                      *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar12;
                      if (puVar12 == (ulong *)0x0) {
                        DAT_00117204 = DAT_00117204 &
                                       (1 << (ulong)((uint)uVar22 & 0x1f) ^ 0xffffffffU);
                      }
                      else {
LAB_00103acc:
                        puVar21 = DAT_00117218;
                        if (puVar12 < DAT_00117218) goto LAB_00102f50;
                        puVar16 = (ulong *)puVar9[4];
                        puVar12[6] = (ulong)puVar19;
                        if (puVar16 != (ulong *)0x0) {
                          if (puVar16 < puVar21) goto LAB_00102f50;
                          puVar12[4] = (ulong)puVar16;
                          puVar16[6] = (ulong)puVar12;
                        }
                        puVar19 = (ulong *)puVar9[5];
                        if (puVar19 != (ulong *)0x0) {
                          if (puVar19 < puVar21) goto LAB_00102f50;
                          puVar12[5] = (ulong)puVar19;
                          puVar19[6] = (ulong)puVar12;
                        }
                      }
                    }
                    else {
                      if (puVar19 < DAT_00117218) goto LAB_00102f50;
                      if (puVar9 == (ulong *)puVar19[4]) {
                        puVar19[4] = (ulong)puVar12;
                      }
                      else {
                        puVar19[5] = (ulong)puVar12;
                      }
                      if (puVar12 != (ulong *)0x0) goto LAB_00103acc;
                    }
                  }
                }
LAB_001039d4:
                puVar9 = (ulong *)((long)puVar9 + (uVar23 & 0xfffffffffffffffc));
                uVar15 = uVar15 + (uVar23 & 0xfffffffffffffffc);
LAB_001039dc:
                uVar23 = uVar15 >> 3;
                puVar9[1] = puVar9[1] & 0xfffffffffffffffe;
                puVar20[1] = uVar15 | 1;
                *(ulong *)((long)puVar20 + uVar15) = uVar15;
                if (uVar23 < 0x20) {
                  uVar1 = 1 << (ulong)((uint)uVar23 & 0x1f);
                  if ((DAT_00117200 & uVar1) == 0) {
                    DAT_00117200 = DAT_00117200 | uVar1;
                    puVar12 = &DAT_00117240 + uVar23 * 2;
                  }
                  else {
                    puVar12 = (ulong *)(&DAT_00117250)[uVar23 * 2];
                    if (puVar12 < DAT_00117218) goto LAB_00102f50;
                  }
                  (&DAT_00117250)[uVar23 * 2] = puVar20;
                  puVar12[3] = (ulong)puVar20;
                  puVar20[2] = (ulong)puVar12;
                  puVar20[3] = (ulong)(&DAT_00117240 + uVar23 * 2);
                }
                else {
                  puVar20[4] = 0;
                  puVar20[5] = 0;
                  iVar4 = (int)(uVar15 >> 8);
                  uVar1 = iVar4 - 0x100U >> 0x10 & 8;
                  iVar4 = iVar4 << (ulong)uVar1;
                  uVar7 = iVar4 - 0x1000U >> 0x10 & 4;
                  iVar4 = iVar4 << (ulong)uVar7;
                  uVar2 = iVar4 - 0x4000U >> 0x10 & 2;
                  iVar4 = ((uint)(iVar4 << (ulong)uVar2) >> 0xf) - ((uVar1 | uVar7) + uVar2);
                  uVar23 = (uVar15 >> ((ulong)(iVar4 + 0x15) & 0x3f) & 1) +
                           (ulong)(uint)((iVar4 + 0xe) * 2);
                  if (0xffff < uVar15 >> 8) {
                    uVar23 = 0x1f;
                  }
                  puVar20[7] = uVar23;
                  uVar1 = 1 << (ulong)((uint)uVar23 & 0x1f);
                  lVar18 = uVar23 + 0x4a;
                  if ((DAT_00117204 & uVar1) == 0) {
                    DAT_00117204 = DAT_00117204 | uVar1;
                    *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar20;
                    puVar12 = (ulong *)(&DAT_00117200 + lVar18 * 2);
                  }
                  else {
                    uVar1 = 0x39 - (int)(uVar23 >> 1);
                    if (uVar23 == 0x1f) {
                      uVar1 = 0;
                    }
                    lVar13 = uVar15 << ((ulong)uVar1 & 0x3f);
                    puVar12 = *(ulong **)(&DAT_00117200 + lVar18 * 2);
                    while( true ) {
                      if (uVar15 == (puVar12[1] & 0xfffffffffffffffc)) {
                        puVar9 = (ulong *)puVar12[2];
                        if (puVar12 < DAT_00117218) goto LAB_00102f50;
                        if (puVar9 < DAT_00117218) goto LAB_00102f50;
                        puVar9[3] = (ulong)puVar20;
                        puVar12[2] = (ulong)puVar20;
                        puVar20[2] = (ulong)puVar9;
                        puVar20[3] = (ulong)puVar12;
                        puVar20[6] = 0;
                        goto LAB_00102e00;
                      }
                      lVar18 = lVar13 >> 0x3f;
                      lVar13 = lVar13 << 1;
                      lVar18 = 4 - lVar18;
                      if ((ulong *)puVar12[lVar18] == (ulong *)0x0) break;
                      puVar12 = (ulong *)puVar12[lVar18];
                    }
                    if (puVar12 + lVar18 < DAT_00117218) goto LAB_00102f50;
                    puVar12[lVar18] = (ulong)puVar20;
                  }
                  puVar20[2] = (ulong)puVar20;
                  puVar20[3] = (ulong)puVar20;
                  puVar20[6] = (ulong)puVar12;
                }
                goto LAB_00102e00;
              }
              goto LAB_00103850;
            }
            DAT_001175b0 = *(ulong *)((long)puVar5 + lVar18);
            DAT_00117218 = puVar5;
            DAT_00117598 = puVar5;
            DAT_001175a0 = uVar15;
            if (DAT_001175b0 != *(ulong *)((long)puVar5 + DAT_001175b0 + lVar18)) {
LAB_00102f50:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar11 = &DAT_00117240;
            *(undefined8 *)((long)puVar5 + lVar18) = 0;
            DAT_00117238 = uVar3;
            do {
              puVar11[2] = puVar11;
              puVar11[3] = puVar11;
              puVar11 = puVar11 + 2;
            } while (puVar11 != (undefined8 *)0x117440);
            lVar18 = uVar15 - 0x48;
            puVar12 = puVar5;
LAB_00103edc:
            FUN_00102500(puVar12,lVar18);
            goto LAB_00103ee0;
          }
        }
        goto LAB_00103630;
      }
      DAT_00117210 = DAT_00117210 - uVar23;
      DAT_00117228 = (ulong *)((long)DAT_00117228 + uVar23);
      DAT_00117228[1] = DAT_00117210 | 1;
      puVar5 = puVar12;
    }
    else {
      uVar22 = DAT_00117208 - uVar23;
      if (uVar22 < 0x20) {
        DAT_00117208 = 0;
        DAT_00117220 = (ulong *)0x0;
        puVar5[1] = uVar15 | 3;
        *(ulong *)((long)puVar5 + uVar15 + 8) = *(ulong *)((long)puVar5 + uVar15 + 8) | 1;
        goto LAB_00102e00;
      }
      DAT_00117220 = (ulong *)((long)DAT_00117220 + uVar23);
      DAT_00117208 = uVar22;
      DAT_00117220[1] = uVar22 | 1;
      *(ulong *)((long)puVar5 + uVar15) = uVar22;
    }
    goto LAB_00103138;
  }
  uVar23 = param_1 + 0xf & 0xfffffffffffffff8;
  if (param_1 < 0x17) {
    uVar23 = 0x20;
  }
  uVar14 = (uint)(uVar23 >> 3);
  uVar2 = DAT_00117200 >> (ulong)(uVar14 & 0x1f);
  if ((uVar2 & 3) == 0) {
    if (DAT_00117208 < uVar23) {
      if (uVar2 != 0) {
        iVar4 = 1 << (ulong)(uVar14 & 0x1f);
        uVar1 = (iVar4 * -2 | iVar4 * 2) & uVar2 << (ulong)(uVar14 & 0x1f);
        uVar1 = -uVar1 & uVar1;
        uVar7 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
        uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        uVar7 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
        if (uVar1 == 0) {
          uVar7 = 0xffffffff;
        }
        lVar18 = (long)(int)uVar7;
        puVar5 = (ulong *)(&DAT_00117250)[lVar18 * 2];
        puVar12 = (ulong *)puVar5[2];
        if (&DAT_00117240 + lVar18 * 2 == puVar12) {
          DAT_00117200 = DAT_00117200 & (1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU);
        }
        else {
          if (puVar12 < DAT_00117218) goto LAB_00102f50;
          (&DAT_00117250)[lVar18 * 2] = puVar12;
          puVar12[3] = (ulong)(&DAT_00117240 + lVar18 * 2);
        }
        uVar15 = lVar18 * 8 - uVar23;
        if (uVar15 < 0x20) {
          puVar5[1] = lVar18 * 8 | 3;
          puVar5[lVar18 + 1] = puVar5[lVar18 + 1] | 1;
        }
        else {
          puVar5[1] = uVar23 | 3;
          ((ulong *)((long)puVar5 + uVar23))[1] = uVar15 | 1;
          uVar22 = DAT_00117208;
          puVar5[lVar18] = uVar15;
          if (uVar22 != 0) {
            uVar22 = uVar22 >> 3;
            uVar1 = 1 << (ulong)((uint)uVar22 & 0x1f);
            if ((DAT_00117200 & uVar1) == 0) {
              DAT_00117200 = DAT_00117200 | uVar1;
              puVar12 = &DAT_00117240 + uVar22 * 2;
            }
            else {
              puVar12 = (ulong *)(&DAT_00117250)[uVar22 * 2];
              if (puVar12 < DAT_00117218) goto LAB_00102f50;
            }
            (&DAT_00117250)[uVar22 * 2] = DAT_00117220;
            puVar12[3] = (ulong)DAT_00117220;
            DAT_00117220[2] = (ulong)puVar12;
            DAT_00117220[3] = (ulong)(&DAT_00117240 + uVar22 * 2);
          }
          DAT_00117208 = uVar15;
          DAT_00117220 = (ulong *)((long)puVar5 + uVar23);
        }
        goto LAB_00102e00;
      }
      if (DAT_00117204 != 0) {
        uVar2 = -DAT_00117204 & DAT_00117204;
        uVar14 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        iVar4 = (int)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        if (uVar2 == 0) {
          iVar4 = -1;
        }
        puVar5 = (ulong *)(&DAT_00117450)[iVar4];
        uVar22 = (puVar5[1] & 0xfffffffffffffffc) - uVar23;
        puVar9 = puVar5;
        while ((puVar20 = (ulong *)puVar9[4], puVar20 != (ulong *)0x0 ||
               (puVar20 = (ulong *)puVar9[5], puVar20 != (ulong *)0x0))) {
          uVar8 = (puVar20[1] & 0xfffffffffffffffc) - uVar23;
          if (uVar8 < uVar22) {
            puVar5 = puVar20;
          }
          else {
            uVar8 = uVar22;
          }
          uVar22 = uVar8;
          puVar9 = puVar20;
        }
        if ((puVar5 < DAT_00117218) || (puVar9 = (ulong *)((long)puVar5 + uVar23), puVar9 <= puVar5)
           ) goto LAB_00102f50;
        puVar20 = (ulong *)puVar5[3];
        puVar19 = (ulong *)puVar5[6];
        if (puVar20 == puVar5) {
          puVar20 = (ulong *)puVar5[5];
          if (puVar20 == (ulong *)0x0) {
            puVar20 = (ulong *)puVar5[4];
            if (puVar20 == (ulong *)0x0) goto LAB_00102fd8;
            puVar21 = puVar5 + 4;
          }
          else {
            puVar21 = puVar5 + 5;
          }
          puVar16 = puVar20;
          do {
            do {
              puVar20 = puVar16;
              puVar17 = puVar21;
              puVar16 = (ulong *)puVar20[5];
              puVar21 = puVar20 + 5;
            } while (puVar16 != (ulong *)0x0);
            puVar16 = (ulong *)puVar20[4];
            puVar21 = puVar20 + 4;
          } while (puVar16 != (ulong *)0x0);
          if (puVar17 < DAT_00117218) goto LAB_00102f50;
          *puVar17 = 0;
        }
        else {
          puVar21 = (ulong *)puVar5[2];
          if (puVar21 < DAT_00117218) goto LAB_00102f50;
          puVar21[3] = (ulong)puVar20;
          puVar20[2] = (ulong)puVar21;
        }
LAB_00102fd8:
        if (puVar19 != (ulong *)0x0) {
          uVar8 = puVar5[7];
          lVar18 = uVar8 + 0x4a;
          if (*(ulong **)(&DAT_00117200 + lVar18 * 2) == puVar5) {
            *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar20;
            if (puVar20 == (ulong *)0x0) {
              DAT_00117204 = uVar7 & (1 << (ulong)((uint)uVar8 & 0x1f) ^ 0xffffffffU);
            }
            else {
LAB_00103000:
              if (puVar20 < puVar12) goto LAB_00102f50;
              puVar20[6] = (ulong)puVar19;
              puVar19 = (ulong *)puVar5[4];
              if (puVar19 != (ulong *)0x0) {
                if (puVar19 < puVar12) goto LAB_00102f50;
                puVar20[4] = (ulong)puVar19;
                puVar19[6] = (ulong)puVar20;
              }
              puVar19 = (ulong *)puVar5[5];
              if (puVar19 != (ulong *)0x0) {
                if (puVar19 < puVar12) goto LAB_00102f50;
                puVar20[5] = (ulong)puVar19;
                puVar19[6] = (ulong)puVar20;
              }
            }
          }
          else {
            if (puVar19 < puVar12) goto LAB_00102f50;
            if ((ulong *)puVar19[4] == puVar5) {
              puVar19[4] = (ulong)puVar20;
            }
            else {
              puVar19[5] = (ulong)puVar20;
            }
            if (puVar20 != (ulong *)0x0) goto LAB_00103000;
          }
        }
        if (uVar22 < 0x20) {
          uVar22 = uVar23 + uVar22;
          puVar5[1] = uVar22 | 3;
          *(ulong *)((long)puVar5 + uVar22 + 8) = *(ulong *)((long)puVar5 + uVar22 + 8) | 1;
        }
        else {
          puVar5[1] = uVar23 | 3;
          puVar9[1] = uVar22 | 1;
          *(ulong *)((long)puVar9 + uVar22) = uVar22;
          if (uVar15 != 0) {
            uVar15 = uVar15 >> 3;
            uVar7 = 1 << (ulong)((uint)uVar15 & 0x1f);
            if ((uVar1 & uVar7) == 0) {
              DAT_00117200 = uVar1 | uVar7;
              puVar20 = &DAT_00117240 + uVar15 * 2;
            }
            else {
              puVar20 = (ulong *)(&DAT_00117250)[uVar15 * 2];
              if (puVar20 < puVar12) goto LAB_00102f50;
            }
            (&DAT_00117250)[uVar15 * 2] = DAT_00117220;
            puVar20[3] = (ulong)DAT_00117220;
            DAT_00117220[2] = (ulong)puVar20;
            DAT_00117220[3] = (ulong)(&DAT_00117240 + uVar15 * 2);
          }
          DAT_00117208 = uVar22;
          DAT_00117220 = puVar9;
        }
        goto LAB_001030f0;
      }
    }
    goto LAB_001030f8;
  }
  lVar18 = ((ulong)~uVar2 & 1) + (uVar23 >> 3);
  puVar5 = (ulong *)(&DAT_00117250)[lVar18 * 2];
  puVar12 = (ulong *)puVar5[2];
  if (&DAT_00117240 + lVar18 * 2 == puVar12) {
    DAT_00117200 = DAT_00117200 & (1 << (ulong)((uint)lVar18 & 0x1f) ^ 0xffffffffU);
  }
  else {
    if (puVar12 < DAT_00117218) goto LAB_00102f50;
    (&DAT_00117250)[lVar18 * 2] = puVar12;
    puVar12[3] = (ulong)(&DAT_00117240 + lVar18 * 2);
  }
  puVar5[1] = lVar18 * 8 | 3;
  puVar5[lVar18 + 1] = puVar5[lVar18 + 1] | 1;
LAB_00102e00:
  puVar5 = puVar5 + 2;
LAB_00103708:
  if ((DAT_00117560 >> 1 & 1) != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00117568);
  }
  if (puVar5 != (ulong *)0x0) {
    lVar18 = FUN_0010254c(puVar5);
    *param_2 = (long)puVar5 + *(long *)(lVar18 + 0x18);
  }
  return puVar5;
LAB_00103848:
  plVar10 = (long *)plVar10[2];
  if (plVar10 == (long *)0x0) goto LAB_00103850;
  goto LAB_00103764;
LAB_00103850:
  plVar10 = (long *)FUN_0010254c(DAT_00117228);
  uVar8 = (*plVar10 + plVar10[1]) - 0x3f;
  uVar22 = 0;
  if ((uVar8 & 7) != 0) {
    uVar22 = -uVar8 & 7;
  }
  puVar9 = (ulong *)(*plVar10 + plVar10[1] + (uVar22 - 0x4f));
  if (puVar9 < puVar12 + 4) {
    puVar9 = puVar12;
  }
  FUN_00102500(puVar5,uVar15 - 0x48);
  puVar9[1] = 0x2b;
  puVar9[2] = (ulong)DAT_00117598;
  puVar9[3] = DAT_001175a0;
  puVar9[4] = DAT_001175a8;
  puVar9[5] = DAT_001175b0;
  DAT_001175b0 = *(ulong *)((long)puVar5 + lVar18);
  DAT_00117598 = puVar5;
  DAT_001175a0 = uVar15;
  if (DAT_001175b0 != *(ulong *)(extraout_x8 + DAT_001175b0)) goto LAB_00102f50;
  *(undefined8 *)((long)puVar5 + lVar18) = 0;
  puVar5 = puVar9 + 6;
  DAT_001175a8 = extraout_x10;
  do {
    puVar20 = puVar5 + 1;
    *puVar5 = 0xb;
    puVar5 = puVar20;
  } while (puVar20 < extraout_x9);
  if (puVar12 != puVar9) {
    uVar15 = (long)puVar9 - (long)puVar12;
    puVar9[1] = puVar9[1] & 0xfffffffffffffffe;
    puVar12[1] = uVar15 | 1;
    *puVar9 = uVar15;
    uVar22 = uVar15 >> 3;
    if (uVar22 < 0x20) {
      uVar1 = 1 << (ulong)((uint)uVar22 & 0x1f);
      if ((DAT_00117200 & uVar1) == 0) {
        DAT_00117200 = DAT_00117200 | uVar1;
        puVar5 = &DAT_00117240 + uVar22 * 2;
      }
      else {
        puVar5 = (ulong *)(&DAT_00117250)[uVar22 * 2];
        if (puVar5 < DAT_00117218) goto LAB_00102f50;
      }
      (&DAT_00117250)[uVar22 * 2] = puVar12;
      puVar5[3] = (ulong)puVar12;
      puVar12[2] = (ulong)puVar5;
      puVar12[3] = (ulong)(&DAT_00117240 + uVar22 * 2);
    }
    else {
      puVar12[4] = 0;
      puVar12[5] = 0;
      iVar4 = (int)(uVar15 >> 8);
      uVar1 = iVar4 - 0x100U >> 0x10 & 8;
      iVar4 = iVar4 << (ulong)uVar1;
      uVar7 = iVar4 - 0x1000U >> 0x10 & 4;
      iVar4 = iVar4 << (ulong)uVar7;
      uVar2 = iVar4 - 0x4000U >> 0x10 & 2;
      iVar4 = ((uint)(iVar4 << (ulong)uVar2) >> 0xf) - ((uVar1 | uVar7) + uVar2);
      uVar22 = (uVar15 >> ((ulong)(iVar4 + 0x15) & 0x3f) & 1) + (ulong)(uint)((iVar4 + 0xe) * 2);
      if (0xffff < uVar15 >> 8) {
        uVar22 = 0x1f;
      }
      puVar12[7] = uVar22;
      uVar1 = 1 << (ulong)((uint)uVar22 & 0x1f);
      lVar18 = uVar22 + 0x4a;
      if ((DAT_00117204 & uVar1) == 0) {
        DAT_00117204 = DAT_00117204 | uVar1;
        *(ulong **)(&DAT_00117200 + lVar18 * 2) = puVar12;
        puVar5 = (ulong *)(&DAT_00117200 + lVar18 * 2);
LAB_00103dbc:
        puVar12[2] = (ulong)puVar12;
        puVar12[3] = (ulong)puVar12;
        puVar12[6] = (ulong)puVar5;
      }
      else {
        uVar1 = 0x39 - (int)(uVar22 >> 1);
        if (uVar22 == 0x1f) {
          uVar1 = 0;
        }
        lVar13 = uVar15 << ((ulong)uVar1 & 0x3f);
        for (puVar5 = *(ulong **)(&DAT_00117200 + lVar18 * 2);
            uVar15 != (puVar5[1] & 0xfffffffffffffffc); puVar5 = (ulong *)puVar5[lVar18]) {
          lVar18 = lVar13 >> 0x3f;
          lVar13 = lVar13 << 1;
          lVar18 = 4 - lVar18;
          if ((ulong *)puVar5[lVar18] == (ulong *)0x0) {
            if (puVar5 + lVar18 < DAT_00117218) goto LAB_00102f50;
            puVar5[lVar18] = (ulong)puVar12;
            goto LAB_00103dbc;
          }
        }
        puVar9 = (ulong *)puVar5[2];
        if ((puVar5 < DAT_00117218) || (puVar9 < DAT_00117218)) goto LAB_00102f50;
        puVar9[3] = (ulong)puVar12;
        puVar5[2] = (ulong)puVar12;
        puVar12[2] = (ulong)puVar9;
        puVar12[3] = (ulong)puVar5;
        puVar12[6] = 0;
      }
    }
  }
LAB_00103ee0:
  puVar5 = DAT_00117228;
  if (DAT_00117210 <= uVar23) {
LAB_00103630:
    piVar6 = __errno_location();
    puVar5 = (ulong *)0x0;
    *piVar6 = 0xc;
    goto LAB_00103708;
  }
  DAT_00117210 = DAT_00117210 - uVar23;
  DAT_00117228 = (ulong *)((long)DAT_00117228 + uVar23);
  DAT_00117228[1] = DAT_00117210 | 1;
LAB_00103138:
  puVar5[1] = uVar23 | 3;
  goto LAB_00102e00;
}

