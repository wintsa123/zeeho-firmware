// 功能：功能未能确认；可见对 NAN、sqrt 的调用。
// rea decompile_all
// name: FUN_00122cb0
// address: 0x122cb0
// body: available
// range: 0x122c90-0x122ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00122cb0(double param_1,undefined1 param_2 [16],undefined1 param_3 [16],double param_4,
            long param_5,long param_6)

{
  bool bVar1;
  long lVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double __x;
  double __y;
  double local_10;
  double dStack_8;
  
  fVar4 = (float)*(int *)(*(long *)(param_5 + 0x28) + 0x164) / 1000.0 - *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_6 + 0x20) + *(float *)(param_6 + 0x28) * fVar4;
  fVar4 = *(float *)(param_6 + 0x24) + fVar4 * *(float *)(param_6 + 0x2c);
  bVar1 = false;
  if ((fVar11 == 0.0) && (bVar1 = false, !NAN(fVar4))) {
    bVar1 = fVar4 == 0.0;
  }
  if (bVar1) {
    return 0;
  }
  __x = (double)fVar11;
  __y = (double)fVar4;
  dVar10 = __x - param_1 * param_4 * __x;
  dVar8 = __y - param_1 * param_4 * __y;
  if (*(double *)(param_5 + 0x78) == 0.0) {
    if (0.0 <= fVar11) {
      if (dVar10 < 0.0) {
        dVar10 = 0.0;
      }
    }
    else if (0.0 <= dVar10) {
      dVar10 = 0.0;
    }
    if (0.0 <= fVar4) {
      if (dVar8 < 0.0) {
        dVar8 = 0.0;
      }
    }
    else if (0.0 <= dVar8) {
      dVar8 = 0.0;
    }
    goto LAB_00122dd0;
  }
  dVar3 = sqrt(__y * __y + __x * __x);
  if (dVar3 <= *(double *)(param_5 + 0x78) + 1e-05) {
    return 0;
  }
  dVar3 = sqrt(dVar8 * dVar8 + dVar10 * dVar10);
  if (*(double *)(param_5 + 0x78) + 1e-05 < dVar3) {
    if (0.0 <= fVar11) {
      if (0.0 <= dVar10) goto LAB_00122eb0;
    }
    else if (dVar10 < 0.0) {
LAB_00122eb0:
      if (0.0 <= fVar4) {
        if (0.0 <= dVar8) goto LAB_00122dd0;
      }
      else if (dVar8 < 0.0) goto LAB_00122dd0;
    }
  }
  dVar8 = atan2(__y,__x);
  sincos(dVar8,&dStack_8,&local_10);
  dVar10 = local_10 * *(double *)(param_5 + 0x78);
  dVar8 = dStack_8 * *(double *)(param_5 + 0x78);
LAB_00122dd0:
  lVar2 = *(long *)(param_5 + 0x28);
  fVar7 = *(float *)(param_6 + 0x20);
  fVar5 = *(float *)(param_6 + 0x28);
  fVar4 = (float)*(int *)(lVar2 + 0x164) / 1000.0 - *(float *)(param_6 + 0x10);
  fVar9 = (float)dVar10 - fVar5 * fVar4;
  *(float *)(param_6 + 0x20) = fVar9;
  fVar6 = *(float *)(param_6 + 0x24);
  fVar11 = *(float *)(param_6 + 0x2c);
  *(float *)(param_6 + 8) =
       ((*(float *)(param_6 + 8) + fVar7 * fVar4 + fVar5 * 0.5 * fVar4 * fVar4) - fVar9 * fVar4) -
       fVar4 * fVar4 * 0.5 * fVar5;
  fVar4 = (float)*(int *)(lVar2 + 0x164) / 1000.0 - *(float *)(param_6 + 0x10);
  fVar5 = (float)dVar8 - fVar11 * fVar4;
  *(float *)(param_6 + 0x24) = fVar5;
  *(float *)(param_6 + 0xc) =
       ((*(float *)(param_6 + 0xc) + fVar6 * fVar4 + fVar11 * 0.5 * fVar4 * fVar4) - fVar5 * fVar4)
       - fVar4 * fVar4 * 0.5 * fVar11;
  return 1;
}

