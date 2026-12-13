// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: ffi_closure_free
// address: 0x103f14
// body: available
// range: 0x103f14-0x104993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103f70 to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104008 to 0x101b10 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10417c to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ffi_closure_free(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined4 *puVar17;
  long lVar18;
  ulong *puVar19;
  long *plVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong uVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_001171a8 == 0) {
    FUN_00102434();
  }
  if (((DAT_00117560 >> 1 & 1) != 0) &&
     (iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00117568), iVar6 != 0)) {
    return iVar6;
  }
  puVar16 = DAT_00117218;
  puVar7 = (ulong *)(param_1 + -0x10);
  if ((puVar7 < DAT_00117218) || (uVar14 = *(ulong *)(param_1 + -8), ((uint)uVar14 >> 1 & 1) == 0))
  goto LAB_00103f70;
  uVar13 = uVar14 & 0xfffffffffffffffc;
  puVar12 = (ulong *)((long)puVar7 + uVar13);
  if ((uVar14 & 1) != 0) goto LAB_00104058;
  uVar14 = *(ulong *)(param_1 + -0x10);
  if ((uVar14 & 1) != 0) {
    lVar26 = uVar13 + (uVar14 & 0xfffffffffffffffe) + 0x20;
    iVar6 = FUN_00102584((long)puVar7 - (uVar14 & 0xfffffffffffffffe),lVar26);
    if (iVar6 == 0) {
      DAT_00117550 = DAT_00117550 - lVar26;
    }
    goto LAB_00103fe0;
  }
  puVar7 = (ulong *)((long)puVar7 - uVar14);
  uVar13 = uVar13 + uVar14;
  if (puVar7 < DAT_00117218) goto LAB_00103f70;
  if (puVar7 == DAT_00117220) {
    if ((puVar12[1] & 3) == 3) {
      DAT_00117208 = uVar13;
      puVar12[1] = puVar12[1] & 0xfffffffffffffffe;
      puVar7[1] = uVar13 | 1;
      *puVar12 = uVar13;
      goto LAB_00103fe0;
    }
  }
  else {
    uVar14 = uVar14 >> 3;
    puVar15 = (ulong *)puVar7[3];
    if (uVar14 < 0x20) {
      puVar19 = (ulong *)puVar7[2];
      if (puVar15 == puVar19) {
        DAT_00117200 = DAT_00117200 & (1 << (ulong)((uint)uVar14 & 0x1f) ^ 0xffffffffU);
      }
      else {
        if (puVar19 == &DAT_00117240 + uVar14 * 2) {
LAB_00104118:
          if (puVar15 < DAT_00117218) goto LAB_0010417c;
        }
        else {
          if (puVar19 < DAT_00117218) goto LAB_0010417c;
          if (puVar15 != &DAT_00117240 + uVar14 * 2) goto LAB_00104118;
        }
        puVar19[3] = (ulong)puVar15;
        puVar15[2] = (ulong)puVar19;
      }
    }
    else {
      puVar19 = (ulong *)puVar7[6];
      if (puVar7 == puVar15) {
        puVar15 = (ulong *)puVar7[5];
        if (puVar15 == (ulong *)0x0) {
          puVar15 = (ulong *)puVar7[4];
          if (puVar15 == (ulong *)0x0) goto LAB_0010414c;
          puVar21 = puVar7 + 4;
        }
        else {
          puVar21 = puVar7 + 5;
        }
        puVar23 = puVar15;
        do {
          do {
            puVar15 = puVar23;
            puVar22 = puVar21;
            puVar23 = (ulong *)puVar15[5];
            puVar21 = puVar15 + 5;
          } while (puVar23 != (ulong *)0x0);
          puVar23 = (ulong *)puVar15[4];
          puVar21 = puVar15 + 4;
        } while (puVar23 != (ulong *)0x0);
        if (puVar22 < DAT_00117218) goto LAB_0010417c;
        *puVar22 = 0;
      }
      else {
        puVar21 = (ulong *)puVar7[2];
        if (puVar21 < DAT_00117218) goto LAB_0010417c;
        puVar21[3] = (ulong)puVar15;
        puVar15[2] = (ulong)puVar21;
      }
LAB_0010414c:
      if (puVar19 != (ulong *)0x0) {
        uVar14 = puVar7[7];
        lVar26 = uVar14 + 0x4a;
        if (puVar7 == *(ulong **)(&DAT_00117200 + lVar26 * 2)) {
          *(ulong **)(&DAT_00117200 + lVar26 * 2) = puVar15;
          if (puVar15 == (ulong *)0x0) {
            DAT_00117204 = DAT_00117204 & (1 << (ulong)((uint)uVar14 & 0x1f) ^ 0xffffffffU);
          }
          else {
LAB_00104174:
            if (puVar15 < puVar16) goto LAB_0010417c;
            puVar15[6] = (ulong)puVar19;
            puVar19 = (ulong *)puVar7[4];
            if (puVar19 != (ulong *)0x0) {
              if (puVar19 < puVar16) goto LAB_0010417c;
              puVar15[4] = (ulong)puVar19;
              puVar19[6] = (ulong)puVar15;
            }
            puVar19 = (ulong *)puVar7[5];
            if (puVar19 != (ulong *)0x0) {
              if (puVar19 < puVar16) goto LAB_0010417c;
              puVar15[5] = (ulong)puVar19;
              puVar19[6] = (ulong)puVar15;
            }
          }
        }
        else {
          if (puVar19 < puVar16) goto LAB_0010417c;
          if (puVar7 == (ulong *)puVar19[4]) {
            puVar19[4] = (ulong)puVar15;
          }
          else {
            puVar19[5] = (ulong)puVar15;
          }
          if (puVar15 != (ulong *)0x0) goto LAB_00104174;
        }
      }
    }
  }
LAB_00104058:
  if (puVar12 <= puVar7) {
LAB_00103f70:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = puVar12[1];
  if ((uVar14 & 1) == 0) goto LAB_00103f70;
  if (((uint)uVar14 >> 1 & 1) == 0) {
    if (puVar12 == DAT_00117228) {
      bVar5 = puVar7 == DAT_00117220;
      uVar13 = uVar13 + DAT_00117210;
      DAT_00117210 = uVar13;
      DAT_00117228 = puVar7;
      puVar7[1] = uVar13 | 1;
      if (bVar5) {
        DAT_00117208 = 0;
        DAT_00117220 = (ulong *)0x0;
      }
      puVar17 = &DAT_00117198;
      if (uVar13 <= DAT_00117230) goto LAB_00103fe0;
      if (uVar13 < 0x49) {
LAB_001040c0:
        uVar13 = 0;
      }
      else {
        uVar14 = 0;
        if (DAT_001171b0 != 0) {
          uVar14 = ((DAT_001171b0 - 0x49) + uVar13) / DAT_001171b0;
        }
        uVar13 = (uVar14 - 1) * DAT_001171b0;
        puVar8 = (undefined8 *)FUN_0010254c();
        uVar14 = puVar8[1];
        if (uVar14 < uVar13) goto LAB_001040c0;
        puVar9 = (undefined4 *)*puVar8;
        puVar17 = puVar17 + 0x100;
        do {
          if ((puVar9 <= puVar17) && (puVar17 < (undefined4 *)((long)puVar9 + uVar14)))
          goto LAB_001040c0;
          puVar17 = *(undefined4 **)(puVar17 + 4);
        } while (puVar17 != (undefined4 *)0x0);
        iVar6 = FUN_00102584((long)puVar9 + (uVar14 - uVar13),uVar13);
        if (iVar6 != 0) goto LAB_001040c0;
        if (uVar13 != 0) {
          puVar8[1] = puVar8[1] - uVar13;
          DAT_00117550 = DAT_00117550 - uVar13;
          FUN_00102500(DAT_00117228,DAT_00117210 - uVar13);
        }
      }
      lVar26 = 0;
      plVar20 = &DAT_00117598;
      plVar25 = DAT_001175a8;
      while (plVar25 != (long *)0x0) {
        lVar10 = *plVar25;
        plVar27 = (long *)plVar25[2];
        uVar14 = -(lVar10 + 0x10U) & 7;
        if ((lVar10 + 0x10U & 7) == 0) {
          uVar14 = 0;
        }
        puVar16 = (ulong *)(lVar10 + uVar14);
        uVar14 = puVar16[1];
        if (((uint)uVar14 >> 1 & 1) == 0) {
          lVar18 = plVar25[1];
          uVar24 = uVar14 & 0xfffffffffffffffc;
          if ((ulong)(lVar10 + lVar18 + -0x48) <= (long)puVar16 + uVar24) {
            if (puVar16 == DAT_00117220) {
              DAT_00117208 = 0;
              DAT_00117220 = (ulong *)0x0;
            }
            else {
              puVar7 = (ulong *)puVar16[3];
              puVar12 = (ulong *)puVar16[6];
              if (puVar16 == puVar7) {
                puVar7 = (ulong *)puVar16[5];
                if (puVar7 == (ulong *)0x0) {
                  puVar7 = (ulong *)puVar16[4];
                  if (puVar7 == (ulong *)0x0) goto LAB_001043cc;
                  puVar15 = puVar16 + 4;
                }
                else {
                  puVar15 = puVar16 + 5;
                }
                puVar19 = puVar7;
                do {
                  do {
                    puVar7 = puVar19;
                    puVar21 = puVar15;
                    puVar19 = (ulong *)puVar7[5];
                    puVar15 = puVar7 + 5;
                  } while (puVar19 != (ulong *)0x0);
                  puVar19 = (ulong *)puVar7[4];
                  puVar15 = puVar7 + 4;
                } while (puVar19 != (ulong *)0x0);
                if (puVar21 < DAT_00117218) goto LAB_0010417c;
                *puVar21 = 0;
              }
              else {
                puVar15 = (ulong *)puVar16[2];
                if (puVar15 < DAT_00117218) goto LAB_0010417c;
                puVar15[3] = (ulong)puVar7;
                puVar7[2] = (ulong)puVar15;
              }
LAB_001043cc:
              if (puVar12 != (ulong *)0x0) {
                uVar11 = puVar16[7];
                lVar1 = uVar11 + 0x4a;
                if (puVar16 == *(ulong **)(&DAT_00117200 + lVar1 * 2)) {
                  *(ulong **)(&DAT_00117200 + lVar1 * 2) = puVar7;
                  if (puVar7 != (ulong *)0x0) goto LAB_001043f0;
                  DAT_00117204 = DAT_00117204 & (1 << (ulong)((uint)uVar11 & 0x1f) ^ 0xffffffffU);
                }
                else {
                  if (puVar12 < DAT_00117218) goto LAB_0010417c;
                  if (puVar16 == (ulong *)puVar12[4]) {
                    puVar12[4] = (ulong)puVar7;
                  }
                  else {
                    puVar12[5] = (ulong)puVar7;
                  }
                  if (puVar7 != (ulong *)0x0) {
LAB_001043f0:
                    puVar15 = DAT_00117218;
                    if (puVar7 < DAT_00117218) goto LAB_0010417c;
                    puVar7[6] = (ulong)puVar12;
                    puVar12 = (ulong *)puVar16[4];
                    if (puVar12 != (ulong *)0x0) {
                      if (puVar12 < puVar15) goto LAB_0010417c;
                      puVar7[4] = (ulong)puVar12;
                      puVar12[6] = (ulong)puVar7;
                    }
                    puVar12 = (ulong *)puVar16[5];
                    if (puVar12 != (ulong *)0x0) {
                      if (puVar12 < puVar15) goto LAB_0010417c;
                      puVar7[5] = (ulong)puVar12;
                      puVar12[6] = (ulong)puVar7;
                    }
                  }
                }
              }
            }
            iVar6 = FUN_00102584(lVar10,lVar18);
            if (iVar6 == 0) {
              lVar26 = lVar26 + lVar18;
              DAT_00117550 = DAT_00117550 - lVar18;
              plVar20[2] = (long)plVar27;
              plVar25 = plVar20;
            }
            else {
              if (uVar14 >> 8 == 0) {
                uVar11 = 0;
              }
              else {
                iVar6 = (int)(uVar14 >> 8);
                uVar2 = iVar6 - 0x100U >> 0x10 & 8;
                iVar6 = iVar6 << (ulong)uVar2;
                uVar3 = iVar6 - 0x1000U >> 0x10 & 4;
                iVar6 = iVar6 << (ulong)uVar3;
                uVar4 = iVar6 - 0x4000U >> 0x10 & 2;
                iVar6 = ((uint)(iVar6 << (ulong)uVar4) >> 0xf) - ((uVar2 | uVar3) + uVar4);
                uVar11 = (uVar24 >> ((ulong)(iVar6 + 0x15) & 0x3f) & 1) +
                         (ulong)(uint)((iVar6 + 0xe) * 2);
                if (0xffff < uVar14 >> 8) {
                  uVar11 = 0x1f;
                }
              }
              puVar16[4] = 0;
              puVar16[5] = 0;
              uVar3 = DAT_00117204;
              uVar2 = 1 << (ulong)((uint)uVar11 & 0x1f);
              puVar16[7] = uVar11;
              lVar10 = uVar11 + 0x4a;
              if ((uVar3 & uVar2) == 0) {
                DAT_00117204 = uVar3 | uVar2;
                *(ulong **)(&DAT_00117200 + lVar10 * 2) = puVar16;
                puVar7 = (ulong *)(&DAT_00117200 + lVar10 * 2);
LAB_00104568:
                puVar16[2] = (ulong)puVar16;
                puVar16[3] = (ulong)puVar16;
                puVar16[6] = (ulong)puVar7;
              }
              else {
                uVar2 = 0x39 - (int)(uVar11 >> 1);
                if (uVar11 == 0x1f) {
                  uVar2 = 0;
                }
                lVar18 = uVar24 << ((ulong)uVar2 & 0x3f);
                for (puVar7 = *(ulong **)(&DAT_00117200 + lVar10 * 2);
                    uVar24 != (puVar7[1] & 0xfffffffffffffffc); puVar7 = (ulong *)puVar7[lVar10]) {
                  lVar10 = lVar18 >> 0x3f;
                  lVar18 = lVar18 << 1;
                  lVar10 = 4 - lVar10;
                  if ((ulong *)puVar7[lVar10] == (ulong *)0x0) {
                    if (puVar7 + lVar10 < DAT_00117218) goto LAB_0010417c;
                    puVar7[lVar10] = (ulong)puVar16;
                    goto LAB_00104568;
                  }
                }
                puVar12 = (ulong *)puVar7[2];
                if ((puVar7 < DAT_00117218) || (puVar12 < DAT_00117218)) goto LAB_0010417c;
                puVar12[3] = (ulong)puVar16;
                puVar7[2] = (ulong)puVar16;
                puVar16[2] = (ulong)puVar12;
                puVar16[3] = (ulong)puVar7;
                puVar16[6] = 0;
              }
            }
          }
        }
        plVar20 = plVar25;
        plVar25 = plVar27;
      }
      if (uVar13 + lVar26 == 0) {
        DAT_00117230 = 0xffffffffffffffff;
      }
      goto LAB_00103fe0;
    }
    if (puVar12 == DAT_00117220) {
      uVar13 = uVar13 + DAT_00117208;
      DAT_00117208 = uVar13;
      DAT_00117220 = puVar7;
      puVar7[1] = uVar13 | 1;
      *(ulong *)((long)puVar7 + uVar13) = uVar13;
      goto LAB_00103fe0;
    }
    uVar13 = uVar13 + (uVar14 & 0xfffffffffffffffc);
    uVar14 = uVar14 >> 3;
    puVar15 = (ulong *)puVar12[3];
    if (uVar14 < 0x20) {
      puVar12 = (ulong *)puVar12[2];
      if (puVar15 == puVar12) {
        DAT_00117200 = DAT_00117200 & (1 << (ulong)((uint)uVar14 & 0x1f) ^ 0xffffffffU);
      }
      else {
        if (puVar12 == &DAT_00117240 + uVar14 * 2) {
LAB_001046ac:
          if (puVar15 < puVar16) goto LAB_0010417c;
        }
        else {
          if (puVar12 < puVar16) goto LAB_0010417c;
          if (puVar15 != &DAT_00117240 + uVar14 * 2) goto LAB_001046ac;
        }
        puVar12[3] = (ulong)puVar15;
        puVar15[2] = (ulong)puVar12;
      }
    }
    else {
      puVar19 = (ulong *)puVar12[6];
      if (puVar12 == puVar15) {
        puVar15 = (ulong *)puVar12[5];
        if (puVar15 == (ulong *)0x0) {
          puVar15 = (ulong *)puVar12[4];
          if (puVar15 == (ulong *)0x0) goto LAB_001046e0;
          puVar21 = puVar12 + 4;
        }
        else {
          puVar21 = puVar12 + 5;
        }
        puVar23 = puVar15;
        do {
          do {
            puVar15 = puVar23;
            puVar22 = puVar21;
            puVar23 = (ulong *)puVar15[5];
            puVar21 = puVar15 + 5;
          } while (puVar23 != (ulong *)0x0);
          puVar23 = (ulong *)puVar15[4];
          puVar21 = puVar15 + 4;
        } while (puVar23 != (ulong *)0x0);
        if (puVar22 < puVar16) goto LAB_0010417c;
        *puVar22 = 0;
      }
      else {
        puVar21 = (ulong *)puVar12[2];
        if (puVar21 < puVar16) goto LAB_0010417c;
        puVar21[3] = (ulong)puVar15;
        puVar15[2] = (ulong)puVar21;
      }
LAB_001046e0:
      if (puVar19 != (ulong *)0x0) {
        uVar14 = puVar12[7];
        lVar26 = uVar14 + 0x4a;
        if (puVar12 == *(ulong **)(&DAT_00117200 + lVar26 * 2)) {
          *(ulong **)(&DAT_00117200 + lVar26 * 2) = puVar15;
          if (puVar15 == (ulong *)0x0) {
            DAT_00117204 = DAT_00117204 & (1 << (ulong)((uint)uVar14 & 0x1f) ^ 0xffffffffU);
          }
          else {
LAB_00104708:
            if (puVar15 < puVar16) goto LAB_0010417c;
            puVar15[6] = (ulong)puVar19;
            puVar19 = (ulong *)puVar12[4];
            if (puVar19 != (ulong *)0x0) {
              if (puVar19 < puVar16) goto LAB_0010417c;
              puVar15[4] = (ulong)puVar19;
              puVar19[6] = (ulong)puVar15;
            }
            puVar12 = (ulong *)puVar12[5];
            if (puVar12 != (ulong *)0x0) {
              if (puVar12 < puVar16) goto LAB_0010417c;
              puVar15[5] = (ulong)puVar12;
              puVar12[6] = (ulong)puVar15;
            }
          }
        }
        else {
          if (puVar19 < puVar16) goto LAB_0010417c;
          if (puVar12 == (ulong *)puVar19[4]) {
            puVar19[4] = (ulong)puVar15;
          }
          else {
            puVar19[5] = (ulong)puVar15;
          }
          if (puVar15 != (ulong *)0x0) goto LAB_00104708;
        }
      }
    }
    puVar7[1] = uVar13 | 1;
    *(ulong *)((long)puVar7 + uVar13) = uVar13;
    if (puVar7 == DAT_00117220) {
      DAT_00117208 = uVar13;
      goto LAB_00103fe0;
    }
  }
  else {
    puVar12[1] = uVar14 & 0xfffffffffffffffe;
    puVar7[1] = uVar13 | 1;
    *(ulong *)((long)puVar7 + uVar13) = uVar13;
  }
  uVar14 = uVar13 >> 3;
  if (uVar14 < 0x20) {
    uVar2 = 1 << (ulong)((uint)uVar14 & 0x1f);
    if ((DAT_00117200 & uVar2) == 0) {
      DAT_00117200 = DAT_00117200 | uVar2;
      puVar16 = &DAT_00117240 + uVar14 * 2;
    }
    else {
      puVar16 = (ulong *)(&DAT_00117250)[uVar14 * 2];
      if (puVar16 < DAT_00117218) goto LAB_0010417c;
    }
    (&DAT_00117250)[uVar14 * 2] = puVar7;
    puVar16[3] = (ulong)puVar7;
    puVar7[2] = (ulong)puVar16;
    puVar7[3] = (ulong)(&DAT_00117240 + uVar14 * 2);
  }
  else {
    puVar7[4] = 0;
    puVar7[5] = 0;
    iVar6 = (int)(uVar13 >> 8);
    uVar2 = iVar6 - 0x100U >> 0x10 & 8;
    iVar6 = iVar6 << (ulong)uVar2;
    uVar3 = iVar6 - 0x1000U >> 0x10 & 4;
    iVar6 = iVar6 << (ulong)uVar3;
    uVar4 = iVar6 - 0x4000U >> 0x10 & 2;
    iVar6 = ((uint)(iVar6 << (ulong)uVar4) >> 0xf) - ((uVar2 | uVar3) + uVar4);
    uVar14 = (uVar13 >> ((ulong)(iVar6 + 0x15) & 0x3f) & 1) + (ulong)(uint)((iVar6 + 0xe) * 2);
    if (0xffff < uVar13 >> 8) {
      uVar14 = 0x1f;
    }
    puVar7[7] = uVar14;
    uVar2 = 1 << (ulong)((uint)uVar14 & 0x1f);
    lVar26 = uVar14 + 0x4a;
    if ((DAT_00117204 & uVar2) == 0) {
      DAT_00117204 = DAT_00117204 | uVar2;
      *(ulong **)(&DAT_00117200 + lVar26 * 2) = puVar7;
      puVar16 = (ulong *)(&DAT_00117200 + lVar26 * 2);
LAB_001048f0:
      puVar7[2] = (ulong)puVar7;
      puVar7[3] = (ulong)puVar7;
      puVar7[6] = (ulong)puVar16;
    }
    else {
      uVar2 = 0x39 - (int)(uVar14 >> 1);
      if (uVar14 == 0x1f) {
        uVar2 = 0;
      }
      lVar10 = uVar13 << ((ulong)uVar2 & 0x3f);
      for (puVar16 = *(ulong **)(&DAT_00117200 + lVar26 * 2);
          uVar13 != (puVar16[1] & 0xfffffffffffffffc); puVar16 = (ulong *)puVar16[lVar26]) {
        lVar26 = lVar10 >> 0x3f;
        lVar10 = lVar10 << 1;
        lVar26 = 4 - lVar26;
        if ((ulong *)puVar16[lVar26] == (ulong *)0x0) {
          if (puVar16 + lVar26 < DAT_00117218) goto LAB_0010417c;
          puVar16[lVar26] = (ulong)puVar7;
          goto LAB_001048f0;
        }
      }
      puVar12 = (ulong *)puVar16[2];
      if ((puVar16 < DAT_00117218) || (puVar12 < DAT_00117218)) {
LAB_0010417c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar12[3] = (ulong)puVar7;
      puVar16[2] = (ulong)puVar7;
      puVar7[2] = (ulong)puVar12;
      puVar7[3] = (ulong)puVar16;
      puVar7[6] = 0;
    }
  }
LAB_00103fe0:
  if ((DAT_00117560 >> 1 & 1) == 0) {
    return 0x117198;
  }
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00117568);
  return iVar6;
}

