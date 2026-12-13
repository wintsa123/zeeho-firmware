// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00123ca8
// address: 0x123ca8
// body: available
// range: 0x123ca8-0x123e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123ca8(float param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  param_2 = param_2 - (param_3[1] * 0.59 + *param_3 * 0.3 + param_3[2] * 0.11);
  fVar4 = *param_3 + param_2;
  fVar3 = param_2 + param_3[1];
  param_2 = param_2 + param_3[2];
  *param_3 = fVar4;
  param_3[1] = fVar3;
  param_3[2] = param_2;
  fVar5 = fVar4;
  if (fVar3 <= fVar4) {
    fVar5 = fVar3;
  }
  fVar2 = fVar3 * 0.59 + fVar4 * 0.3 + param_2 * 0.11;
  if (param_2 <= fVar5) {
    fVar5 = param_2;
  }
  fVar1 = fVar4;
  if (fVar4 <= fVar3) {
    fVar1 = fVar3;
  }
  if (fVar1 <= param_2) {
    fVar1 = param_2;
  }
  if (fVar5 < 0.0) {
    fVar5 = fVar2 - fVar5;
    if ((fVar5 <= -1.1754944e-38) || (1.1754944e-38 <= fVar5)) {
      *param_3 = ((fVar4 - fVar2) * fVar2) / fVar5 + fVar2;
      param_3[1] = ((fVar3 - fVar2) * fVar2) / fVar5 + fVar2;
      param_3[2] = ((param_2 - fVar2) * fVar2) / fVar5 + fVar2;
    }
    else {
      param_3[0] = 0.0;
      param_3[1] = 0.0;
      param_3[2] = 0.0;
    }
  }
  if (param_1 < fVar1) {
    fVar1 = fVar1 - fVar2;
    if ((fVar1 <= -1.1754944e-38) || (1.1754944e-38 <= fVar1)) {
      param_1 = param_1 - fVar2;
      *param_3 = ((*param_3 - fVar2) * param_1) / fVar1 + fVar2;
      param_3[1] = ((param_3[1] - fVar2) * param_1) / fVar1 + fVar2;
      param_3[2] = ((param_3[2] - fVar2) * param_1) / fVar1 + fVar2;
    }
    else {
      *param_3 = param_1;
      param_3[1] = param_1;
      param_3[2] = param_1;
    }
  }
  return;
}

