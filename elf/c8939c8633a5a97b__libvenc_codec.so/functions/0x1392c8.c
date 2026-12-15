// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// rea decompile_all
// name: MADModelEstimator
// address: 0x1392c8
// body: available
// range: 0x1392c8-0x1397fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MADModelEstimator(long param_1,int param_2,long param_3)

{
  bool bVar1;
  double dVar2;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_10;
  int local_8;
  int local_4;
  
  local_10 = 0.0;
  bVar1 = false;
  local_4 = param_2;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    if (*(int *)(param_3 + (long)local_8 * 4) != 0) {
      local_4 = local_4 + -1;
    }
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x50);
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    if (*(int *)(param_3 + (long)local_8 * 4) == 0) {
      local_10 = *(double *)(param_1 + ((long)local_8 + 0x22) * 8);
    }
  }
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    if ((*(double *)(param_1 + ((long)local_8 + 0x22) * 8) != local_10) &&
       (*(int *)(param_3 + (long)local_8 * 4) == 0)) {
      bVar1 = true;
    }
    if (*(int *)(param_3 + (long)local_8 * 4) == 0) {
      *(double *)(param_1 + 0x48) =
           *(double *)(param_1 + 0x48) +
           *(double *)(param_1 + ((long)local_8 + 0x22) * 8) /
           (*(double *)(param_1 + ((long)local_8 + 0x36) * 8 + 8) * (double)local_4);
    }
  }
  if ((0 < local_4) && (bVar1)) {
    local_20 = 0.0;
    local_28 = 0.0;
    local_30 = 0.0;
    local_38 = 0.0;
    local_40 = 0.0;
    local_48 = 0.0;
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      if (*(int *)(param_3 + (long)local_8 * 4) == 0) {
        local_20 = local_20 + 1.0;
        local_30 = local_28 + *(double *)(param_1 + ((long)local_8 + 0x36) * 8 + 8);
        local_38 = local_38 +
                   *(double *)(param_1 + ((long)local_8 + 0x36) * 8 + 8) *
                   *(double *)(param_1 + ((long)local_8 + 0x36) * 8 + 8);
        local_40 = local_40 + *(double *)(param_1 + ((long)local_8 + 0x22) * 8);
        local_48 = local_48 +
                   *(double *)(param_1 + ((long)local_8 + 0x22) * 8) *
                   *(double *)(param_1 + ((long)local_8 + 0x36) * 8 + 8);
        local_28 = local_30;
      }
    }
    dVar2 = local_20 * local_38 - local_28 * local_30;
    if (dVar2 < 0.0) {
      bVar1 = dVar2 < -1e-06;
    }
    else {
      bVar1 = 1e-06 < dVar2;
    }
    if (bVar1) {
      *(double *)(param_1 + 0x50) = (local_40 * local_38 - local_48 * local_28) / dVar2;
      *(double *)(param_1 + 0x48) = (local_48 * local_20 - local_40 * local_30) / dVar2;
    }
    else {
      *(double *)(param_1 + 0x48) = local_40 / local_28;
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
  }
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x50);
  return;
}

