// 功能：功能未能确认；函数体调用了 FUN_0042f478。
// rea decompile_all
// name: FUN_0042d94c
// address: 0x42d94c
// body: available
// range: 0x42d94c-0x42da0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d94c(long param_1,long param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_10;
  float fStack_c;
  float local_8;
  
  local_8 = 1.1754944e-38;
  fVar3 = 3.4028235e+38;
  fStack_c = 1.1754944e-38;
  local_10 = 1.1754944e-38;
  pfVar1 = *(float **)(param_2 + 0x20);
  fVar4 = fVar3;
  fVar5 = fVar3;
  while (*(float **)(param_2 + 0x28) != pfVar1) {
    fVar2 = *pfVar1;
    if (fVar2 < fVar5) {
      fVar5 = fVar2;
    }
    if (local_10 < fVar2) {
      local_10 = fVar2;
    }
    fVar2 = pfVar1[1];
    if (fVar2 < fVar4) {
      fVar4 = fVar2;
    }
    if (fStack_c < fVar2) {
      fStack_c = fVar2;
    }
    fVar2 = pfVar1[2];
    if (fVar2 < fVar3) {
      fVar3 = fVar2;
    }
    if (local_8 < fVar2) {
      local_8 = fVar2;
    }
    pfVar1 = pfVar1 + 0xe;
  }
  FUN_0042f478(param_1 + 0x10,&local_10);
  local_10 = fVar5;
  fStack_c = fVar4;
  local_8 = fVar3;
  FUN_0042f478(param_1 + 4,&local_10);
  return;
}

