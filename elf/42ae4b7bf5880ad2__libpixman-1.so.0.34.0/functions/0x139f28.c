// 功能：功能未能确认；可见对 pixman_transform_point_3d 的调用。
// rea decompile_all
// name: FUN_00139f28
// address: 0x139f28
// body: available
// range: 0x139f28-0x13a1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00139f28(long *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_48 [72];
  
  lVar12 = *param_1;
  puVar13 = (undefined4 *)param_1[1];
  lVar8 = param_1[3];
  iVar5 = *(int *)((long)param_1 + 0x14) * 0x10000 + 0x8000;
  iVar9 = (int)param_1[2] * 0x10000 + 0x8000;
  FUN_00138830(auStack_48,lVar12,*(undefined4 *)(lVar12 + 0x40));
  local_50 = 0x10000;
  puVar1 = puVar13 + (int)lVar8;
  local_58 = iVar9;
  local_54 = iVar5;
  if (*(long *)(lVar12 + 0x38) == 0) {
    iVar10 = 0;
    iVar9 = 0;
    iVar5 = 0x10000;
  }
  else {
    iVar5 = pixman_transform_point_3d(*(long *)(lVar12 + 0x38),&local_58);
    if (iVar5 == 0) goto LAB_00139fa8;
    piVar7 = *(int **)(lVar12 + 0x38);
    iVar5 = *piVar7;
    iVar9 = piVar7[3];
    iVar10 = piVar7[6];
  }
  iVar3 = *(int *)(lVar12 + 0xa8) - *(int *)(lVar12 + 0xa0);
  iVar4 = *(int *)(lVar12 + 0xac) - *(int *)(lVar12 + 0xa4);
  lVar11 = (long)iVar4 * (long)iVar4 + (long)iVar3 * (long)iVar3;
  if (lVar11 == 0) {
    dVar15 = 0.0;
    lVar12 = 0;
LAB_0013a06c:
    if ((long)((double)(int)lVar8 * dVar15) == 0) {
      uVar6 = FUN_00138864(auStack_48,lVar12);
      for (; puVar13 < puVar1; puVar13 = puVar13 + 1) {
        *puVar13 = uVar6;
      }
    }
    else {
      iVar5 = 0;
      lVar8 = 0;
      for (; puVar13 < puVar1; puVar13 = puVar13 + 1) {
        if ((param_2 == (int *)0x0) || (iVar9 = *param_2, param_2 = param_2 + 1, iVar9 != 0)) {
          uVar6 = FUN_00138864(auStack_48,lVar12 + lVar8);
          *puVar13 = uVar6;
        }
        iVar5 = iVar5 + 1;
        lVar8 = (long)((double)iVar5 * dVar15);
      }
    }
  }
  else {
    if (iVar10 == 0) {
      if (local_50 == 0) {
        dVar15 = 0.0;
        lVar12 = 0;
      }
      else {
        dVar14 = 4294967296.0 / ((double)lVar11 * (double)local_50);
        dVar15 = (double)((long)iVar9 * (long)iVar4 + (long)iVar5 * (long)iVar3) * dVar14;
        lVar12 = (long)(((double)((long)iVar4 * (long)local_54 + (long)local_58 * (long)iVar3) -
                        (double)local_50 * 1.52587890625e-05 *
                        (double)((long)*(int *)(lVar12 + 0xa4) * (long)iVar4 +
                                (long)*(int *)(lVar12 + 0xa0) * (long)iVar3)) * dVar14);
      }
      goto LAB_0013a06c;
    }
    dVar15 = 0.0;
    for (; puVar13 < puVar1; puVar13 = puVar13 + 1) {
      if ((param_2 == (int *)0x0) || (iVar2 = *param_2, param_2 = param_2 + 1, iVar2 != 0)) {
        if (local_50 != 0) {
          dVar15 = ((double)((long)iVar4 * (long)local_54 + (long)local_58 * (long)iVar3) -
                   (double)local_50 * 1.52587890625e-05 *
                   (double)((long)iVar4 * (long)*(int *)(lVar12 + 0xa4) +
                           (long)*(int *)(lVar12 + 0xa0) * (long)iVar3)) *
                   (4294967296.0 / ((double)lVar11 * (double)local_50));
        }
        uVar6 = FUN_00138864(auStack_48,(long)dVar15);
        *puVar13 = uVar6;
      }
      local_58 = local_58 + iVar5;
      local_54 = local_54 + iVar9;
      local_50 = local_50 + iVar10;
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
LAB_00139fa8:
  return param_1[1];
}

