// 功能：功能未能确认；可见对 atan2、pixman_transform_point_3d 的调用。
// rea decompile_all
// name: FUN_001253ac
// address: 0x1253ac
// body: available
// range: 0x1253ac-0x12565f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001253ac(long *param_1,int *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_48 [72];
  
  lVar2 = *param_1;
  puVar8 = (undefined4 *)param_1[1];
  lVar4 = param_1[2];
  iVar5 = *(int *)((long)param_1 + 0x14);
  puVar1 = puVar8 + (int)param_1[3];
  FUN_00138830(auStack_48,lVar2,*(undefined4 *)(lVar2 + 0x40));
  if (*(long *)(lVar2 + 0x38) == 0) {
    dVar14 = 0.0;
    dVar13 = 1.0;
    dVar12 = (double)(int)lVar4 + 0.5;
    dVar11 = (double)iVar5 + 0.5;
LAB_00125580:
    dVar12 = dVar12 - (double)*(int *)(lVar2 + 0xa0) * 1.52587890625e-05;
    dVar11 = dVar11 - (double)*(int *)(lVar2 + 0xa4) * 1.52587890625e-05;
    for (; puVar8 < puVar1; puVar8 = puVar8 + 1) {
      if ((param_2 == (int *)0x0) || (iVar5 = *param_2, param_2 = param_2 + 1, iVar5 != 0)) {
        dVar9 = *(double *)(lVar2 + 0xa8);
        dVar16 = atan2(dVar11,dVar12);
        for (dVar9 = dVar9 + dVar16; dVar9 < 0.0; dVar9 = dVar9 + 6.283185307179586) {
        }
        for (; 6.283185307179586 <= dVar9; dVar9 = dVar9 - 6.283185307179586) {
        }
        uVar6 = FUN_00138864(auStack_48,(long)(int)((1.0 - dVar9 * 0.15915494309189535) * 65536.0));
        *puVar8 = uVar6;
      }
      dVar12 = dVar12 + dVar13;
      dVar11 = dVar11 + dVar14;
    }
  }
  else {
    local_58 = (int)lVar4 * 0x10000 + 0x8000;
    local_54 = iVar5 * 0x10000 + 0x8000;
    local_50 = 0x10000;
    iVar5 = pixman_transform_point_3d(*(long *)(lVar2 + 0x38),&local_58);
    if (iVar5 == 0) goto LAB_00125430;
    piVar7 = *(int **)(lVar2 + 0x38);
    dVar13 = (double)*piVar7 * 1.52587890625e-05;
    iVar5 = piVar7[6];
    dVar14 = (double)piVar7[3] * 1.52587890625e-05;
    dVar12 = (double)local_58 * 1.52587890625e-05;
    dVar11 = (double)local_54 * 1.52587890625e-05;
    dVar16 = (double)local_50 * 1.52587890625e-05;
    if ((iVar5 == 0) && (local_50 == 0x10000)) goto LAB_00125580;
    for (; puVar8 < puVar1; puVar8 = puVar8 + 1) {
      if ((param_2 == (int *)0x0) || (iVar3 = *param_2, param_2 = param_2 + 1, iVar3 != 0)) {
        if (dVar16 == 0.0) {
          dVar9 = 0.0;
          dVar10 = 0.0;
        }
        else {
          dVar10 = dVar12 / dVar16;
          dVar9 = dVar11 / dVar16;
        }
        dVar15 = *(double *)(lVar2 + 0xa8);
        dVar9 = atan2(dVar9 - (double)*(int *)(lVar2 + 0xa4) * 1.52587890625e-05,
                      dVar10 - (double)*(int *)(lVar2 + 0xa0) * 1.52587890625e-05);
        for (dVar15 = dVar15 + dVar9; dVar15 < 0.0; dVar15 = dVar15 + 6.283185307179586) {
        }
        for (; 6.283185307179586 <= dVar15; dVar15 = dVar15 - 6.283185307179586) {
        }
        uVar6 = FUN_00138864(auStack_48,(long)(int)((1.0 - dVar15 * 0.15915494309189535) * 65536.0))
        ;
        *puVar8 = uVar6;
      }
      dVar12 = dVar12 + dVar13;
      dVar11 = dVar11 + dVar14;
      dVar16 = dVar16 + (double)iVar5 * 1.52587890625e-05;
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
LAB_00125430:
  return param_1[1];
}

