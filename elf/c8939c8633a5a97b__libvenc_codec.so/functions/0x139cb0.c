// 功能：更新 RCModel。
// rea decompile_all
// name: updateRCModel
// address: 0x139cb0
// body: available
// range: 0x139cb0-0x13a1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void updateRCModel(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double adStack_120 [21];
  undefined4 local_78 [22];
  double local_20;
  int local_18;
  int local_14;
  double local_10;
  int local_4;
  
  local_10 = 0.0;
  local_14 = *(int *)(param_1 + 0x544);
  *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x5c8);
  for (local_4 = 0x13; 0 < local_4; local_4 = local_4 + -1) {
    *(undefined8 *)(param_1 + ((long)local_4 + 0x76) * 8) =
         *(undefined8 *)(param_1 + ((long)(local_4 + -1) + 0x76) * 8);
    *(undefined8 *)(param_1 + ((long)local_4 + 0x4c) * 8) =
         *(undefined8 *)(param_1 + ((long)local_4 + 0x76) * 8);
    *(undefined8 *)(param_1 + ((long)local_4 + 0x8a) * 8 + 8) =
         *(undefined8 *)(param_1 + ((long)(local_4 + -1) + 0x8a) * 8 + 8);
    *(undefined8 *)(param_1 + ((long)local_4 + 0x60) * 8 + 8) =
         *(undefined8 *)(param_1 + ((long)local_4 + 0x8a) * 8 + 8);
  }
  uVar2 = AWqp2step(*(undefined4 *)(param_1 + 0x52c));
  *(undefined8 *)(param_1 + 0x3b0) = uVar2;
  *(double *)(param_1 + 0x458) = (double)*(int *)(param_1 + 0x5cc) / *(double *)(param_1 + 0x558);
  *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 0x3b0);
  *(undefined8 *)(param_1 + 0x308) = *(undefined8 *)(param_1 + 0x458);
  *(undefined8 *)(param_1 + 0x500) = *(undefined8 *)(param_1 + 0x510);
  *(undefined8 *)(param_1 + 0x508) = *(undefined8 *)(param_1 + 0x518);
  if (*(double *)(param_1 + 0x558) <= *(double *)(param_1 + 0x560)) {
    dVar3 = *(double *)(param_1 + 0x558) / *(double *)(param_1 + 0x560);
  }
  else {
    dVar3 = *(double *)(param_1 + 0x560) / *(double *)(param_1 + 0x558);
  }
  iVar1 = (int)(dVar3 * 20.0);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  if (local_14 < iVar1) {
    iVar1 = local_14;
  }
  local_18 = *(int *)(param_1 + 0x528) + 1;
  if (iVar1 < local_18) {
    local_18 = iVar1;
  }
  if (0x14 < local_18) {
    local_18 = 0x14;
  }
  *(int *)(param_1 + 0x528) = local_18;
  for (local_4 = 0; local_4 < 0x14; local_4 = local_4 + 1) {
    local_78[local_4] = 0;
  }
  RCModelEstimator(param_1,local_18,local_78);
  local_18 = *(int *)(param_1 + 0x528);
  for (local_4 = 0; local_4 < local_18; local_4 = local_4 + 1) {
    adStack_120[local_4] =
         (*(double *)(param_1 + 0x500) / *(double *)(param_1 + ((long)local_4 + 0x4c) * 8) +
         *(double *)(param_1 + 0x508) /
         (*(double *)(param_1 + ((long)local_4 + 0x4c) * 8) *
         *(double *)(param_1 + ((long)local_4 + 0x4c) * 8))) -
         *(double *)(param_1 + ((long)local_4 + 0x60) * 8 + 8);
    local_10 = local_10 + adStack_120[local_4] * adStack_120[local_4];
  }
  if (local_18 == 2) {
    local_20 = 0.0;
  }
  else {
    local_20 = local_10 / (double)local_18;
  }
  for (local_4 = 0; local_4 < local_18; local_4 = local_4 + 1) {
    if (local_20 < adStack_120[local_4] * adStack_120[local_4]) {
      local_78[local_4] = 1;
    }
  }
  local_78[0] = 0;
  RCModelEstimator(param_1,local_18,local_78);
  if (*(int *)(param_1 + 0x544) < 2) {
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x558);
  }
  else {
    updateMADModel(param_1);
  }
  return;
}

