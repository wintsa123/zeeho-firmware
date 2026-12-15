// 功能：功能未能确认；检查 uVar18 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00413618
// address: 0x413618
// body: available
// range: 0x413618-0x4139ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413618(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  int *piVar17;
  ulong uVar18;
  ulong *puVar19;
  long lStack_28;
  
  if (*(long *)(param_1 + 2) * *(long *)(param_2 + 2) == 0) {
    param_3[2] = 0;
    param_3[3] = 0;
    return;
  }
  uVar4 = (ulong)param_4;
  uVar14 = uVar4;
  if (0 < (long)uVar4) {
    if (*(long *)(param_1 + uVar4 * 2 + 2) == 0) {
      piVar5 = param_1;
      if (*(long *)(param_2 + uVar4 * 2 + 2) == 0) {
        lVar8 = 0;
        do {
          uVar14 = uVar14 - 1;
          if (uVar14 == 0) goto LAB_0041368c;
          lVar9 = lVar8 + uVar4 * 8;
          lVar8 = lVar8 + -8;
          if (*(long *)((long)param_1 + lVar9) != 0) {
            piVar5 = param_2;
            goto LAB_0041390c;
          }
        } while (*(long *)((long)param_2 + lVar8 + uVar4 * 8 + 8) == 0);
      }
    }
    else {
      piVar5 = param_2;
    }
LAB_0041390c:
    if (*(long *)((long)(piVar5 + uVar14 * 2) + 8) == 0) {
      plVar11 = (long *)(piVar5 + uVar14 * 2);
      uVar10 = uVar14;
      do {
        uVar10 = uVar10 - 1;
        if (uVar10 == 0) break;
        lVar8 = *plVar11;
        plVar11 = plVar11 + -1;
      } while (lVar8 == 0);
      goto LAB_00413690;
    }
  }
LAB_0041368c:
  uVar10 = uVar14;
LAB_00413690:
  uVar18 = uVar4 + 3;
  if ((long)uVar4 < 3) {
    uVar18 = uVar4 << 1;
  }
  uVar2 = uVar10 + uVar14 + 1;
  if ((long)uVar2 < (long)uVar18) {
    piVar5 = param_3 + (uVar18 + 1) * 2;
    do {
      piVar17 = piVar5 + -2;
      piVar5[0] = 0;
      piVar5[1] = 0;
      piVar5 = piVar17;
    } while (piVar17 != param_3 + (uVar10 + uVar14 + 2) * 2);
    uVar18 = uVar2;
  }
  lVar8 = -(uVar18 * 8 + 0x1e & 0xfffffffffffffff0);
  if ((long)uVar10 < 1) {
    lVar9 = 0;
    uVar10 = 1;
  }
  else {
    lVar6 = 2;
    lVar9 = 0;
    plVar11 = (long *)((long)register0x00000008 + lVar8 + -0x18);
    do {
      lVar13 = lVar6 * 2;
      lVar7 = lVar6 * 2;
      lVar6 = lVar6 + 1;
      lVar9 = lVar9 + *(long *)(param_1 + lVar13) * *(long *)(param_2 + lVar7);
      *plVar11 = lVar9;
      plVar11 = plVar11 + 1;
    } while (lVar6 != uVar10 + 2);
    uVar10 = uVar10 + 1;
  }
  if ((long)uVar10 < (long)uVar18) {
    do {
      *(long *)((long)register0x00000008 + uVar10 * 8 + lVar8 + -0x20) = lVar9;
      uVar10 = uVar10 + 1;
    } while (uVar18 != uVar10);
  }
  lVar9 = 0;
  if ((long)uVar4 < (long)uVar18) {
    lVar6 = uVar4 + 1;
    lVar9 = 0;
    lVar13 = (uVar18 - uVar4) + 1;
    plVar11 = (long *)((long)&lStack_28 + uVar18 * 8 + lVar8);
    do {
      if ((uVar18 & 1) == 0) {
        lVar9 = lVar9 + *(long *)(param_1 + ((long)uVar18 / 2) * 2 + 2) * 2 *
                        *(long *)(param_2 + ((long)uVar18 / 2) * 2 + 2);
      }
      if (lVar13 + -1 < (long)uVar4) {
        lVar7 = lVar13;
        uVar14 = uVar4;
        plVar15 = (long *)(param_1 + lVar6 * 2);
        plVar16 = (long *)(param_2 + lVar6 * 2);
        do {
          uVar14 = uVar14 - 1;
          lVar9 = lVar9 + (*(long *)(param_1 + lVar7 * 2) + *plVar15) *
                          (*(long *)(param_2 + lVar7 * 2) + *plVar16);
          bVar1 = lVar7 < (long)uVar14;
          lVar7 = lVar7 + 1;
          plVar15 = plVar15 + -1;
          plVar16 = plVar16 + -1;
        } while (bVar1);
      }
      lVar7 = *plVar11;
      uVar18 = uVar18 - 1;
      *(ulong *)(param_3 + lVar6 * 2 + lVar13 * 2 + -2) = lVar9 - lVar7 & 0xffffff;
      lVar9 = lVar9 - lVar7 >> 0x18;
      lVar13 = lVar13 + -1;
      plVar11 = plVar11 + -1;
    } while (uVar4 != uVar18);
    uVar18 = uVar4;
  }
  if (1 < (long)uVar18) {
    lVar6 = uVar18 + 1;
    piVar5 = param_1 + lVar6 * 2 + -2;
    piVar17 = param_2 + lVar6 * 2 + -2;
    puVar19 = (ulong *)(param_3 + lVar6 * 2);
    while( true ) {
      if ((uVar18 & 1) == 0) {
        lVar9 = lVar9 + *(long *)(param_1 + ((long)uVar18 >> 1) * 2 + 2) * 2 *
                        *(long *)(param_2 + ((long)uVar18 >> 1) * 2 + 2);
      }
      uVar14 = uVar18 - 1;
      if (uVar14 == 1) break;
      lVar13 = 0;
      lVar6 = 2;
      do {
        plVar11 = (long *)((long)piVar5 + lVar13);
        plVar15 = (long *)((long)piVar17 + lVar13);
        lVar13 = lVar13 + -8;
        lVar9 = lVar9 + (*(long *)(param_1 + lVar6 * 2) + *plVar11) *
                        (*(long *)(param_2 + lVar6 * 2) + *plVar15);
        bVar1 = lVar6 < (long)(uVar18 - lVar6);
        lVar6 = lVar6 + 1;
      } while (bVar1);
      piVar5 = piVar5 + -2;
      piVar17 = piVar17 + -2;
      uVar10 = lVar9 - *(long *)((long)register0x00000008 + uVar14 * 8 + lVar8 + -0x20);
      *puVar19 = uVar10 & 0xffffff;
      lVar9 = (long)uVar10 >> 0x18;
      uVar18 = uVar14;
      puVar19 = puVar19 + -1;
    }
    uVar14 = lVar9 - *(long *)((long)register0x00000008 + lVar8 + -0x18);
    *(ulong *)(param_3 + 6) = uVar14 & 0xffffff;
    lVar9 = (long)uVar14 >> 0x18;
    uVar18 = 1;
  }
  iVar12 = *param_1;
  iVar3 = *param_2;
  *(long *)(param_3 + uVar18 * 2 + 2) = lVar9;
  iVar12 = iVar12 + iVar3;
  if (*(long *)(param_3 + 4) == 0) {
    if (0 < (long)uVar4) {
      lVar8 = 1;
      piVar5 = param_3 + 4;
      do {
        lVar8 = lVar8 + 1;
        *(undefined8 *)piVar5 = *(undefined8 *)(piVar5 + 2);
        piVar5 = piVar5 + 2;
      } while (lVar8 != uVar4 + 1);
    }
    iVar12 = iVar12 + -1;
  }
  lVar8 = *(long *)(param_1 + 2);
  lVar9 = *(long *)(param_2 + 2);
  *param_3 = iVar12;
  *(long *)(param_3 + 2) = lVar8 * lVar9;
  return;
}

