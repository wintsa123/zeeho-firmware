// 功能：功能未能确认；可见对 asinf 的调用。
// rea decompile_all
// name: FUN_0042da10
// address: 0x42da10
// body: available
// range: 0x42da10-0x42db1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042da10(char *param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*param_1 != '\0') {
    return;
  }
  local_10 = *(float *)(param_1 + 0x10);
  local_c = *(float *)(param_1 + 0x14);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  pfVar1 = (float *)FUN_0042f4cc(&local_10,param_1 + 4);
  local_20 = *pfVar1 * 0.5;
  fStack_1c = pfVar1[1] * 0.5;
  local_18 = pfVar1[2] * 0.5;
  for (lVar3 = *(long *)(param_1 + 0x20); lVar3 != *(long *)(param_1 + 0x28); lVar3 = lVar3 + 0x50)
  {
    for (lVar2 = *(long *)(lVar3 + 0x20); lVar2 != *(long *)(lVar3 + 0x28); lVar2 = lVar2 + 0x38) {
      FUN_0042f49c(&local_10,lVar2,&local_20);
      FUN_00413f60(&local_10);
      fVar4 = asinf(local_10);
      *(float *)(lVar2 + 0x18) = fVar4 / 3.1415927 + 0.5;
      fVar4 = asinf(local_c);
      *(float *)(lVar2 + 0x1c) = fVar4 / 3.1415927 + 0.5;
    }
  }
  *param_1 = '\x01';
  return;
}

