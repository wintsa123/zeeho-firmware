// 功能：更新 ModelQPFrame。
// rea decompile_all
// name: updateModelQPFrame
// address: 0x13a200
// body: available
// range: 0x13a200-0x13a44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void updateModelQPFrame(long param_1,int param_2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double local_8;
  
  dVar3 = *(double *)(param_1 + 0x558) * *(double *)(param_1 + 0x500) * *(double *)(param_1 + 0x558)
          * *(double *)(param_1 + 0x500) +
          *(double *)(param_1 + 0x508) * 4.0 * *(double *)(param_1 + 0x558) * (double)param_2;
  if (((*(double *)(param_1 + 0x508) == 0.0) || (dVar3 < 0.0)) ||
     (dVar4 = sqrt(dVar3),
     dVar4 - *(double *)(param_1 + 0x500) * *(double *)(param_1 + 0x558) <= 0.0)) {
    dVar3 = (*(double *)(param_1 + 0x500) * *(double *)(param_1 + 0x558)) / (double)param_2;
  }
  else {
    dVar4 = *(double *)(param_1 + 0x508);
    dVar2 = *(double *)(param_1 + 0x558);
    dVar3 = sqrt(dVar3);
    dVar3 = ((dVar4 + dVar4) * dVar2) /
            (dVar3 - *(double *)(param_1 + 0x500) * *(double *)(param_1 + 0x558));
  }
  local_8 = (double)(float)dVar3;
  uVar1 = Qstep2QP(local_8);
  *(undefined4 *)(param_1 + 0x52c) = uVar1;
  return;
}

