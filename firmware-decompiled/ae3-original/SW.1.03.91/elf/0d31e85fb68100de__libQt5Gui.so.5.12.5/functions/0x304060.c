// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00304060
// address: 0x304060
// body: available
// range: 0x304060-0x30416b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00304060(double param_1,double param_2,long param_3,long param_4)

{
  double *pdVar1;
  double *pdVar2;
  undefined8 uVar3;
  double dVar4;
  double local_20 [3];
  double local_8;
  
  if ((*(byte *)(param_4 + 0x8a) & 1) == 0) {
    return 0;
  }
  pdVar1 = local_20;
  pdVar2 = local_20;
  dVar4 = (*(double *)(param_4 + 0x38) * param_1 + param_2 * *(double *)(param_4 + 0x50) +
          *(double *)(param_4 + 0x70)) * 65536.0;
  local_20[1] = (*(double *)(param_4 + 0x40) * param_1 + param_2 * *(double *)(param_4 + 0x58) +
                *(double *)(param_4 + 0x78)) * 65536.0;
  local_20[0] = dVar4 + (double)param_3 * (double)(long)(*(double *)(param_4 + 0x38) * 65536.0);
  local_20[2] = local_20[1];
  if (dVar4 == local_20[1] || local_20[1] > dVar4) {
    local_20[2] = dVar4;
  }
  local_8 = local_20[1];
  if (local_20[1] <= dVar4) {
    local_8 = dVar4;
  }
  local_20[1] = local_20[1] +
                (double)(long)(*(double *)(param_4 + 0x40) * 65536.0) * (double)param_3;
  if (local_20[0] <= local_20[1]) {
    dVar4 = local_20[0];
  }
  else {
    pdVar1 = local_20 + 1;
    dVar4 = local_20[1];
  }
  if (local_20[2] <= dVar4) {
    pdVar1 = local_20 + 2;
  }
  if (local_20[0] < local_20[1]) {
    pdVar2 = local_20 + 1;
    local_20[0] = local_20[1];
  }
  if (local_20[0] <= local_8) {
    pdVar2 = &local_8;
  }
  if ((*pdVar1 < -2147483648.0) || (2147483647.0 < *pdVar2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

