// 功能：功能未能确认；检查 uVar16 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00150738
// address: 0x150738
// body: available
// range: 0x150738-0x150acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150738(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar9;
  long *plVar8;
  long lVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lStack_18;
  
  if (*(long *)(param_1 + 2) * *(long *)(param_2 + 2) == 0) {
    param_3[2] = 0;
    param_3[3] = 0;
    return;
  }
  uVar20 = (ulong)param_4;
  uVar17 = uVar20;
  if ((long)uVar20 < 1) {
    if (*(long *)(param_1 + uVar20 * 2 + 2) == 0) {
      goto LAB_001507a8;
    }
    uVar7 = uVar20;
  }
  else {
    if (*(long *)(param_1 + uVar20 * 2 + 2) == 0) {
      piVar12 = param_1;
      if (*(long *)(param_2 + uVar20 * 2 + 2) == 0) {
        lVar5 = uVar20 * 8;
        do {
          uVar17 = uVar17 - 1;
          if (uVar17 == 0) {
            uVar7 = 0;
            if (*(long *)((long)param_1 + lVar5) == 0) goto LAB_001507a8;
            goto LAB_001507ac;
          }
          if (*(long *)((long)param_1 + lVar5) != 0) {
            piVar12 = param_2;
            goto LAB_00150a20;
          }
          plVar8 = (long *)((long)param_2 + lVar5);
          lVar5 = lVar5 + -8;
        } while (*plVar8 == 0);
      }
    }
    else {
      piVar12 = param_2;
    }
LAB_00150a20:
    if (*(long *)((long)(piVar12 + uVar17 * 2) + 8) == 0) {
      uVar7 = uVar17;
      plVar8 = (long *)(piVar12 + uVar17 * 2);
      do {
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) break;
        lVar5 = *plVar8;
        plVar8 = plVar8 + -1;
      } while (lVar5 == 0);
    }
    else {
LAB_001507a8:
      uVar7 = uVar17;
      uVar17 = uVar7;
    }
LAB_001507ac:
    uVar16 = uVar20 + 3;
    if (2 < (long)uVar20) goto LAB_001507b8;
  }
  uVar16 = uVar20 << 1;
LAB_001507b8:
  uVar3 = uVar17 + uVar7 + 1;
  if ((long)uVar3 < (long)uVar16) {
    piVar12 = param_3 + uVar16 * 2;
    do {
      piVar12[2] = 0;
      piVar12[3] = 0;
      piVar12 = piVar12 + -2;
    } while (piVar12 != param_3 + (uVar17 + uVar7) * 2 + 2);
    uVar16 = uVar3;
  }
  lVar18 = uVar16 * 8;
  lVar5 = -(lVar18 + 0x1eU & 0xfffffffffffffff0);
  if ((long)uVar7 < 1) {
    lVar14 = 0;
    lVar11 = 1;
  }
  else {
    lVar11 = 0x10;
    lVar14 = 0;
    do {
      plVar8 = (long *)((long)param_1 + lVar11);
      lVar19 = lVar11 + lVar5;
      plVar9 = (long *)((long)param_2 + lVar11);
      lVar11 = lVar11 + 8;
      lVar14 = lVar14 + *plVar8 * *plVar9;
      *(long *)((long)&lStack_18 + lVar19) = lVar14;
    } while (lVar11 != (uVar7 + 2) * 8);
    lVar11 = uVar7 + 1;
  }
  if (lVar11 < (long)uVar16) {
    plVar8 = (long *)((long)register0x00000008 + lVar11 * 8 + lVar5 + -0x10);
    do {
      plVar9 = plVar8 + 1;
      *plVar8 = lVar14;
      plVar8 = plVar9;
    } while (plVar9 != (long *)((long)register0x00000008 + lVar18 + lVar5 + -0x10));
  }
  if ((long)uVar20 < (long)uVar16) {
    plVar8 = (long *)((long)register0x00000008 + lVar18 + lVar5 + -0x10);
    lVar11 = 0;
    piVar12 = param_3 + uVar16 * 2;
    do {
      if ((uVar16 & 1) == 0) {
        lVar11 = lVar11 + *(long *)(param_1 + ((long)uVar16 / 2) * 2 + 2) * 2 *
                          *(long *)(param_2 + ((long)uVar16 / 2) * 2 + 2);
      }
      if ((long)(uVar16 - uVar20) < (long)uVar20) {
        lVar18 = (1 - uVar20) + uVar16;
        lVar14 = (uVar20 + 1) * 8;
        uVar17 = uVar20;
        do {
          uVar17 = uVar17 - 1;
          plVar9 = (long *)((long)param_1 + lVar14);
          plVar2 = (long *)((long)param_2 + lVar14);
          lVar14 = lVar14 + -8;
          lVar11 = lVar11 + (*(long *)(param_1 + lVar18 * 2) + *plVar9) *
                            (*(long *)(param_2 + lVar18 * 2) + *plVar2);
          bVar1 = lVar18 < (long)uVar17;
          lVar18 = lVar18 + 1;
        } while (bVar1);
      }
      plVar8 = plVar8 + -1;
      lVar18 = *plVar8;
      uVar16 = uVar16 - 1;
      *(ulong *)(piVar12 + 2) = lVar11 - lVar18 & 0xffffff;
      lVar11 = lVar11 - lVar18 >> 0x18;
      piVar12 = piVar12 + -2;
    } while (uVar20 != uVar16);
    lVar18 = uVar20 << 3;
    uVar16 = uVar20;
  }
  else {
    lVar11 = 0;
  }
  if (1 < (long)uVar16) {
    plVar8 = (long *)((long)register0x00000008 + lVar18 + lVar5 + -0x10);
    lVar14 = (long)param_1 + lVar18;
    lVar19 = (long)param_2 + lVar18;
    lVar18 = (long)param_3 + lVar18;
    while( true ) {
      if ((uVar16 & 1) == 0) {
        lVar11 = lVar11 + *(long *)(param_1 + ((long)uVar16 >> 1) * 2 + 2) * 2 *
                          *(long *)(param_2 + ((long)uVar16 >> 1) * 2 + 2);
      }
      if (uVar16 == 2) break;
      lVar15 = 0;
      lVar10 = 2;
      do {
        plVar9 = (long *)(lVar19 + lVar15);
        plVar2 = (long *)(lVar14 + lVar15);
        lVar15 = lVar15 + -8;
        lVar11 = lVar11 + (*(long *)(param_1 + lVar10 * 2) + *plVar2) *
                          (*(long *)(param_2 + lVar10 * 2) + *plVar9);
        bVar1 = lVar10 < (long)(uVar16 - lVar10);
        lVar10 = lVar10 + 1;
      } while (bVar1);
      plVar8 = plVar8 + -1;
      lVar10 = *plVar8;
      uVar16 = uVar16 - 1;
      lVar14 = lVar14 + -8;
      lVar19 = lVar19 + -8;
      *(ulong *)(lVar18 + 8) = lVar11 - lVar10 & 0xffffff;
      lVar11 = lVar11 - lVar10 >> 0x18;
      lVar18 = lVar18 + -8;
    }
    lVar18 = 8;
    uVar17 = lVar11 - *(long *)((long)register0x00000008 + lVar5 + -8);
    *(ulong *)(param_3 + 6) = uVar17 & 0xffffff;
    lVar11 = (long)uVar17 >> 0x18;
  }
  iVar6 = *param_1;
  iVar4 = *param_2;
  *(long *)((long)param_3 + lVar18 + 8) = lVar11;
  iVar6 = iVar6 + iVar4;
  if (*(long *)(param_3 + 4) == 0) {
    if (0 < (long)uVar20) {
      piVar12 = param_3 + 4;
      do {
        piVar13 = piVar12 + 2;
        *(undefined8 *)piVar12 = *(undefined8 *)(piVar12 + 2);
        piVar12 = piVar13;
      } while (param_3 + 4 + (long)param_4 * 2 != piVar13);
    }
    iVar6 = iVar6 + -1;
  }
  lVar5 = *(long *)(param_1 + 2);
  lVar18 = *(long *)(param_2 + 2);
  *param_3 = iVar6;
  *(long *)(param_3 + 2) = lVar5 * lVar18;
  return;
}

