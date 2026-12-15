// 功能：功能未能确认；可见对 pixman_transform_point_3d 的调用。
// rea decompile_all
// name: FUN_0013bcb8
// address: 0x13bcb8
// body: available
// range: 0x13bcb8-0x13bf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013bcb8(long *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_48 [72];
  
  iVar4 = 0x10000;
  local_50 = 0x10000;
  puVar11 = (undefined4 *)param_1[1];
  lVar8 = *param_1;
  local_58 = (int)param_1[2] * 0x10000 + 0x8000;
  puVar1 = puVar11 + (int)param_1[3];
  local_54 = *(int *)((long)param_1 + 0x14) * 0x10000 + 0x8000;
  FUN_00138830(auStack_48,lVar8,*(undefined4 *)(lVar8 + 0x40));
  if (*(long *)(lVar8 + 0x38) == 0) {
    iVar13 = 0;
LAB_0013bd78:
    if (local_50 != 0x10000) {
      iVar9 = 0;
      goto LAB_0013be14;
    }
    iVar9 = *(int *)(lVar8 + 0xb8);
    iVar2 = *(int *)(lVar8 + 0xbc);
    local_54 = local_54 - *(int *)(lVar8 + 0xa4);
    local_58 = local_58 - *(int *)(lVar8 + 0xa0);
    iVar3 = *(int *)(lVar8 + 0xa8);
    lVar7 = (long)local_54 * (long)iVar2 + (long)local_58 * (long)iVar9 +
            (long)iVar3 * (long)*(int *)(lVar8 + 0xc0);
    lVar12 = ((long)local_54 * (long)local_54 + (long)local_58 * (long)local_58) -
             (long)iVar3 * (long)iVar3;
    lVar10 = ((long)iVar4 + (long)local_58 * 2) * (long)iVar4 +
             ((long)iVar13 + (long)local_54 * 2) * (long)iVar13;
    for (; puVar11 < puVar1; puVar11 = puVar11 + 1) {
      if ((param_2 == (int *)0x0) || (iVar3 = *param_2, param_2 = param_2 + 1, iVar3 != 0)) {
        uVar5 = FUN_0013bb80(*(undefined8 *)(lVar8 + 200),(double)lVar7,(double)lVar12,
                             *(undefined8 *)(lVar8 + 0xd0),(double)*(int *)(lVar8 + 0xc0),
                             *(undefined8 *)(lVar8 + 0xd8),auStack_48,*(undefined4 *)(lVar8 + 0x40))
        ;
        *puVar11 = uVar5;
      }
      lVar12 = lVar12 + lVar10;
      lVar7 = lVar7 + (long)iVar2 * (long)iVar13 + (long)iVar9 * (long)iVar4;
      lVar10 = lVar10 + ((long)iVar4 * (long)iVar4 + (long)iVar13 * (long)iVar13) * 2;
    }
  }
  else {
    iVar4 = pixman_transform_point_3d(*(long *)(lVar8 + 0x38),&local_58);
    if (iVar4 == 0) goto LAB_0013bd40;
    piVar6 = *(int **)(lVar8 + 0x38);
    iVar9 = piVar6[6];
    iVar4 = *piVar6;
    iVar13 = piVar6[3];
    if (iVar9 == 0) goto LAB_0013bd78;
LAB_0013be14:
    for (; puVar11 < puVar1; puVar11 = puVar11 + 1) {
      if ((param_2 == (int *)0x0) || (iVar2 = *param_2, param_2 = param_2 + 1, iVar2 != 0)) {
        if (local_50 == 0) {
          *puVar11 = 0;
        }
        else {
          dVar14 = (double)local_58 * (65536.0 / (double)local_50) - (double)*(int *)(lVar8 + 0xa0);
          dVar16 = (double)local_54 * (65536.0 / (double)local_50) - (double)*(int *)(lVar8 + 0xa4);
          dVar15 = (double)*(int *)(lVar8 + 0xa8);
          uVar5 = FUN_0013bb80(*(undefined8 *)(lVar8 + 200),
                               (double)*(int *)(lVar8 + 0xbc) * dVar16 +
                               dVar14 * (double)*(int *)(lVar8 + 0xb8) +
                               (double)*(int *)(lVar8 + 0xc0) * dVar15,
                               dVar16 * dVar16 + dVar14 * dVar14 +
                               (double)-*(int *)(lVar8 + 0xa8) * dVar15,
                               *(undefined8 *)(lVar8 + 0xd0),(double)*(int *)(lVar8 + 0xc0),
                               *(undefined8 *)(lVar8 + 0xd8),auStack_48,
                               *(undefined4 *)(lVar8 + 0x40));
          *puVar11 = uVar5;
        }
      }
      local_58 = local_58 + iVar4;
      local_54 = local_54 + iVar13;
      local_50 = local_50 + iVar9;
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
LAB_0013bd40:
  return param_1[1];
}

