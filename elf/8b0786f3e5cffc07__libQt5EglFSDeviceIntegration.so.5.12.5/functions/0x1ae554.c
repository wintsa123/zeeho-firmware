// 功能：功能未能确认；函数体调用了 FUN_001ae498。
// rea decompile_all
// name: FUN_001ae554
// address: 0x1ae554
// body: available
// range: 0x1ae554-0x1ae7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae554(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  fVar6 = param_4[1];
  param_4[3] = param_3;
  fVar4 = param_4[9];
  param_4[1] = fVar6 * param_4[5] + *param_4 * param_4[4];
  fStack_c = param_4[7];
  *param_4 = param_3 * fVar6 + *param_4 * param_4[2];
  fVar2 = param_4[8];
  local_10 = (float)FUN_001ae498(param_4[6],param_4 + 2);
  fVar6 = param_4[3];
  fVar1 = param_4[4];
  fVar3 = param_4[5];
  local_8 = fVar2;
  fStack_4 = fVar4;
  fVar2 = (float)FUN_001ae498(param_4[2],&local_10);
  param_4[6] = fVar2 + param_4[10];
  param_4[7] = param_4[0xb] + fVar1;
  fVar2 = fVar2 + param_4[10] + param_4[0xe];
  param_4[8] = fVar6 + param_4[0xc];
  param_4[9] = param_4[0xd] + fVar3;
  fVar4 = param_4[0xb] + fVar1 + param_4[0xf];
  fVar1 = fVar6 + param_4[0xc] + param_4[0x10];
  fVar5 = param_4[0xd] + fVar3 + param_4[0x11];
  fVar6 = 1.0 / (fVar2 * fVar5 - fVar4 * fVar1);
  fVar3 = -(fVar4 * fVar6);
  fVar1 = -(fVar1 * fVar6);
  fVar2 = fVar6 * fVar2;
  fVar6 = (float)FUN_001ae498(fVar6 * fVar5,param_4 + 6);
  param_2 = param_2 - param_4[1];
  param_1 = param_1 - *param_4;
  fStack_4 = 1.0 - fVar2;
  local_10 = 1.0 - fVar6;
  fVar4 = param_4[7];
  *param_4 = fVar3 * param_2 + param_1 * fVar6 + *param_4;
  param_4[1] = fVar2 * param_2 + param_1 * fVar1 + param_4[1];
  fStack_c = 0.0 - fVar3;
  local_8 = 0.0 - fVar1;
  fVar1 = param_4[8];
  fVar3 = param_4[9];
  fVar6 = (float)FUN_001ae498(param_4[6],&local_10);
  param_4[6] = fVar6;
  param_4[7] = fVar4;
  param_4[8] = fVar1;
  param_4[9] = fVar3;
  return;
}

