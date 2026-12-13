// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0024b9c8
// address: 0x24b9c8
// body: available
// range: 0x24b9c8-0x24bad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b9c8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 + *param_3;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] + fVar1;
  fVar1 = param_3[3];
  param_1[2] = param_2[2] + fVar2;
  fVar2 = param_3[4];
  param_1[3] = param_2[3] + fVar1;
  fVar1 = param_3[5];
  param_1[4] = param_2[4] + fVar2;
  fVar2 = param_3[6];
  param_1[5] = param_2[5] + fVar1;
  fVar1 = param_3[7];
  param_1[6] = param_2[6] + fVar2;
  fVar2 = param_3[8];
  param_1[7] = param_2[7] + fVar1;
  fVar1 = param_3[9];
  param_1[8] = param_2[8] + fVar2;
  fVar2 = param_3[10];
  param_1[9] = param_2[9] + fVar1;
  param_1[10] = param_2[10] + fVar2;
  fVar1 = param_3[0xc];
  param_1[0xb] = param_2[0xb] + param_3[0xb];
  fVar2 = param_3[0xd];
  param_1[0xc] = param_2[0xc] + fVar1;
  fVar1 = param_3[0xe];
  param_1[0xd] = param_2[0xd] + fVar2;
  fVar2 = param_3[0xf];
  param_1[0xe] = param_2[0xe] + fVar1;
  fVar1 = param_2[0xf];
  param_1[0x10] = 4.34403e-44;
  param_1[0xf] = fVar1 + fVar2;
  return;
}

