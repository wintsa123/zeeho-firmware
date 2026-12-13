// 功能：功能未能确认；可见对 silk_ana_filt_bank_1、silk_lin2log 的调用。
// rea decompile_all
// name: FUN_001258ac
// address: 0x1258ac
// body: available
// range: 0x1258ac-0x1258af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001258ac(long param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  uint uVar18;
  undefined2 uStack_92;
  uint auStack_30 [4];
  int aiStack_20 [4];
  int aiStack_10 [4];
  
  iVar14 = *(int *)(param_1 + 0x1200);
  iVar6 = iVar14 >> 3;
  iVar12 = iVar14 >> 2;
  iVar7 = iVar12 + iVar6;
  iVar10 = iVar6 + iVar7;
  aiStack_10[0] = 0;
  aiStack_10[3] = iVar12 + iVar10;
  uVar5 = (iVar14 >> 1) + aiStack_10[3];
  lVar15 = -((-(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1) + 0x10 &
            0xfffffffffffffff0);
  aiStack_10[1] = iVar7;
  aiStack_10[2] = iVar10;
  silk_ana_filt_bank_1
            (param_2,param_1 + 0x20,(long)auStack_30 + lVar15 + -0x60,
             (long)auStack_30 + (long)aiStack_10[3] * 2 + lVar15 + -0x60);
  silk_ana_filt_bank_1
            ((long)auStack_30 + lVar15 + -0x60,param_1 + 0x28,(long)auStack_30 + lVar15 + -0x60,
             (long)auStack_30 + (long)iVar10 * 2 + lVar15 + -0x60,iVar14 >> 1);
  silk_ana_filt_bank_1
            ((long)auStack_30 + lVar15 + -0x60,param_1 + 0x30,(long)auStack_30 + lVar15 + -0x60,
             (long)auStack_30 + (long)iVar7 * 2 + lVar15 + -0x60,iVar12);
  lVar16 = (long)iVar6 * 2 + lVar15 + -0x90;
  iVar6 = iVar6 + -1;
  sVar4 = *(short *)((long)auStack_30 + lVar16 + 0x2e) >> 1;
  *(short *)((long)auStack_30 + lVar16 + 0x2e) = sVar4;
  if (0 < iVar6) {
    do {
      lVar11 = (long)iVar6;
      iVar6 = iVar6 + -1;
      lVar16 = lVar11 * 2 + lVar15 + -0x90;
      sVar1 = *(short *)((long)auStack_30 + lVar16 + 0x2e) >> 1;
      *(short *)((long)auStack_30 + lVar16 + 0x2e) = sVar1;
      *(short *)((long)auStack_30 + lVar11 * 2 + lVar15 + -0x60) =
           *(short *)((long)auStack_30 + lVar11 * 2 + lVar15 + -0x60) - sVar1;
    } while (iVar6 != 0);
  }
  iVar7 = *(int *)(param_1 + 0x1200);
  lVar16 = 0;
  *(short *)((long)auStack_30 + lVar15 + -0x60) =
       *(short *)((long)auStack_30 + lVar15 + -0x60) - *(short *)(param_1 + 0x58);
  uVar5 = 4;
  *(short *)(param_1 + 0x58) = sVar4;
  piVar17 = (int *)(param_1 + 0x38);
LAB_001259cc:
  iVar10 = *piVar17;
  uVar18 = uVar5;
  if (3 < (int)uVar5) {
    uVar18 = 3;
  }
  iVar14 = 4;
  *(int *)((long)auStack_30 + lVar16) = iVar10;
  iVar6 = 0;
  iVar12 = (iVar7 >> (uVar18 & 0x1f)) >> 2;
  if (iVar12 < 1) goto LAB_00125a44;
  do {
    iVar9 = 0;
    iVar8 = iVar6 + *(int *)((long)aiStack_10 + lVar16);
    do {
      lVar11 = (long)iVar8;
      iVar8 = iVar8 + 1;
      iVar2 = (int)*(short *)((long)auStack_30 + lVar11 * 2 + lVar15 + -0x60) >> 3;
      iVar9 = iVar9 + iVar2 * iVar2;
    } while (iVar8 != *(int *)((long)aiStack_10 + lVar16) + iVar12 + iVar6);
    while( true ) {
      if (iVar14 == 1) {
        iVar10 = iVar10 + (iVar9 >> 1);
        *piVar17 = iVar9;
        if (iVar10 < 0) {
          iVar10 = 0x7fffffff;
        }
        uVar5 = uVar5 - 1;
        *(int *)((long)auStack_30 + lVar16) = iVar10;
        lVar16 = lVar16 + 4;
        piVar17 = piVar17 + 1;
        if (uVar5 == 0) {
          iVar7 = *(int *)(param_1 + 0x8c);
          iVar10 = 0;
          if (iVar7 < 1000) {
            iVar6 = (iVar7 >> 4) + 1;
            iVar10 = 0;
            if (iVar6 != 0) {
              iVar10 = 0x7fff / iVar6;
            }
          }
          piVar17 = (int *)(param_1 + 0x5c);
          lVar15 = 0;
          piVar13 = piVar17;
          do {
            iVar12 = 0x80;
            iVar14 = *piVar13;
            iVar6 = *(int *)((long)auStack_30 + lVar15) + piVar13[8];
            if (iVar6 < 0) {
              iVar12 = 0x80;
              uVar5 = 1;
            }
            else {
              uVar5 = 0;
              if (iVar6 != 0) {
                uVar5 = 0x7fffffff / iVar6;
              }
              if ((iVar6 <= iVar14 * 8) && (iVar12 = 0x400, iVar14 <= iVar6)) {
                uVar18 = ((int)uVar5 >> 0x10) * (int)(short)iVar14 +
                         ((int)((uVar5 & 0xffff) * (int)(short)iVar14) >> 0x10) +
                         ((iVar14 >> 0xf) + 1 >> 1) * uVar5;
                iVar12 = (uVar18 >> 5 & 0x7ff) + ((int)uVar18 >> 0x10) * 0x800;
              }
            }
            if (iVar12 < iVar10) {
              iVar12 = iVar10;
            }
            lVar15 = lVar15 + 4;
            uVar5 = uVar5 - piVar13[4];
            iVar6 = ((int)uVar5 >> 0x10) * (int)(short)iVar12 +
                    ((int)((uVar5 & 0xffff) * (int)(short)iVar12) >> 0x10) + piVar13[4];
            piVar13[4] = iVar6;
            iVar12 = 0;
            if (iVar6 != 0) {
              iVar12 = 0x7fffffff / iVar6;
            }
            if (0xffffff < iVar12) {
              iVar12 = 0xffffff;
            }
            *piVar13 = iVar12;
            piVar13 = piVar13 + 1;
          } while (lVar15 != 0x10);
          *(int *)(param_1 + 0x8c) = iVar7 + 1;
          iVar10 = 0;
          iVar7 = 0;
          lVar15 = 0;
          piVar13 = piVar17;
          do {
            uVar5 = *(uint *)((long)auStack_30 + lVar15);
            iVar6 = *piVar13;
            uVar18 = uVar5 - iVar6;
            if ((int)uVar18 < 1) {
              *(undefined4 *)((long)aiStack_20 + lVar15) = 0x100;
            }
            else {
              iVar12 = (iVar6 >> 8) + 1;
              if ((uVar5 & 0xff800000) == 0) {
                iVar12 = 0;
                if (iVar6 + 1 != 0) {
                  iVar12 = (int)(uVar5 << 8) / (iVar6 + 1);
                }
                *(int *)((long)aiStack_20 + lVar15) = iVar12;
                sVar4 = silk_lin2log();
                iVar6 = (int)(short)(sVar4 + -0x400);
                iVar12 = iVar6 * iVar6;
              }
              else {
                iVar6 = 0;
                if (iVar12 != 0) {
                  iVar6 = (int)uVar5 / iVar12;
                }
                *(int *)((long)aiStack_20 + lVar15) = iVar6;
                sVar4 = silk_lin2log();
                iVar6 = (int)(short)(sVar4 + -0x400);
                iVar12 = iVar6 * iVar6;
              }
              iVar10 = iVar10 + iVar12;
              if ((int)uVar18 < 0x100000) {
                iVar12 = (int)LZCOUNT(uVar18);
                uVar3 = 0x18 - iVar12;
                uVar5 = uVar3 & 0x1f;
                uVar5 = uVar18 >> uVar5 | uVar18 << 0x20 - uVar5;
                if (uVar3 == 0) {
                  uVar5 = uVar18;
                }
                iVar14 = 0xb486;
                if ((LZCOUNT(uVar18) & 1U) != 0) {
                  iVar14 = 0x8000;
                }
                iVar14 = iVar14 >> (iVar12 >> 1);
                iVar6 = (iVar14 + ((int)((uVar5 & 0x7f) * 0xd5 * iVar14) >> 0x10)) * 0x40 * iVar6 >>
                        0x10;
              }
              iVar7 = iVar7 + ((int)*(uint *)((long)&DAT_0012acb8 + lVar15) >> 0x10) * iVar6 +
                              ((int)((*(uint *)((long)&DAT_0012acb8 + lVar15) & 0xffff) * iVar6) >>
                              0x10);
            }
            lVar15 = lVar15 + 4;
            piVar13 = piVar13 + 1;
          } while (lVar15 != 0x10);
          iVar6 = iVar10 + 3;
          if (-1 < iVar10) {
            iVar6 = iVar10;
          }
          uVar5 = iVar6 >> 2;
          if ((int)uVar5 < 1) {
            iVar10 = -0x80;
          }
          else {
            iVar10 = (int)LZCOUNT(uVar5);
            uVar3 = 0x18 - iVar10;
            uVar18 = uVar3 & 0x1f;
            uVar18 = uVar5 >> uVar18 | uVar5 << 0x20 - uVar18;
            if (uVar3 == 0) {
              uVar18 = uVar5;
            }
            iVar6 = 0xb486;
            if ((LZCOUNT(uVar5) & 1U) != 0) {
              iVar6 = 0x8000;
            }
            iVar6 = iVar6 >> (iVar10 >> 1);
            iVar10 = ((short)(((short)iVar6 + (short)((uVar18 & 0x7f) * 0xd5 * iVar6 >> 0x10)) * 3)
                      * 45000 >> 0x10) + -0x80;
          }
          uVar5 = silk_sigm_Q15(iVar10);
          iVar6 = silk_sigm_Q15(iVar7);
          lVar15 = 0;
          iVar10 = 0;
          iVar7 = 0;
          *(int *)(param_1 + 0x1298) = (iVar6 + -0x4000) * 2;
          do {
            piVar13 = (int *)((long)auStack_30 + lVar15);
            iVar7 = iVar7 + 1;
            lVar15 = lVar15 + 4;
            iVar10 = iVar10 + (*piVar13 - *piVar17 >> 4) * iVar7;
            piVar17 = piVar17 + 1;
          } while (iVar7 != 4);
          if (iVar10 < 1) {
            uVar5 = (int)uVar5 >> 1;
            iVar7 = *(int *)(param_1 + 0x1200);
            iVar6 = *(int *)(param_1 + 0x11f8) * 10;
          }
          else if (iVar10 < 0x8000) {
            iVar7 = *(int *)(param_1 + 0x1200);
            iVar6 = *(int *)(param_1 + 0x11f8) * 10;
            uVar18 = iVar10 * 0x8000;
            if (iVar7 == iVar6) {
              uVar18 = iVar10 * 0x10000;
            }
            iVar12 = (int)LZCOUNT(uVar18);
            uVar3 = 0x18U - iVar12 & 0x1f;
            iVar10 = 0xb486;
            if ((LZCOUNT(uVar18) & 1U) != 0) {
              iVar10 = 0x8000;
            }
            iVar10 = iVar10 >> (iVar12 >> 1);
            uVar18 = iVar10 + ((int)(((uVar18 >> uVar3 | uVar18 << 0x20 - uVar3) & 0x7f) * 0xd5 *
                                    iVar10) >> 0x10) + 0x8000;
            uVar5 = ((int)uVar18 >> 0x10) * (int)(short)uVar5 +
                    ((int)((uVar18 & 0xffff) * (int)(short)uVar5) >> 0x10);
          }
          else {
            iVar7 = *(int *)(param_1 + 0x1200);
            iVar6 = *(int *)(param_1 + 0x11f8) * 10;
          }
          iVar10 = (int)uVar5 >> 7;
          if (0xff < iVar10) {
            iVar10 = 0xff;
          }
          piVar17 = (int *)(param_1 + 0x48);
          *(int *)(param_1 + 0x11cc) = iVar10;
          uVar5 = ((int)uVar5 >> 0x10) * uVar5 +
                  ((int)((uVar5 & 0xffff) * (int)(short)uVar5) >> 0x10);
          lVar15 = 0;
          uVar5 = -(uVar5 >> 0xf & 1) & 0xf0000000 | uVar5 * 0x1000 & 0xffff000;
          iVar10 = (int)uVar5 >> 0x10;
          if (iVar7 == iVar6) {
            iVar10 = (int)uVar5 >> 0x11;
          }
          do {
            piVar13 = (int *)((long)aiStack_20 + lVar15);
            lVar15 = lVar15 + 4;
            uVar5 = *piVar13 - *piVar17;
            iVar7 = ((int)uVar5 >> 0x10) * iVar10 + ((int)((uVar5 & 0xffff) * iVar10) >> 0x10) +
                    *piVar17;
            *piVar17 = iVar7;
            iVar7 = silk_lin2log(iVar7);
            iVar7 = silk_sigm_Q15((iVar7 + -0x400) * 3 + -0x800 >> 4);
            piVar17[0x490] = iVar7;
            piVar17 = piVar17 + 1;
          } while (lVar15 != 0x10);
          return 0;
        }
        goto LAB_001259cc;
      }
      iVar10 = iVar10 + iVar9;
      iVar6 = iVar6 + iVar12;
      if (iVar10 < 0) {
        iVar10 = 0x7fffffff;
      }
      *(int *)((long)auStack_30 + lVar16) = iVar10;
      iVar14 = iVar14 + -1;
      if (0 < iVar12) break;
LAB_00125a44:
      iVar9 = 0;
    }
  } while( true );
}

