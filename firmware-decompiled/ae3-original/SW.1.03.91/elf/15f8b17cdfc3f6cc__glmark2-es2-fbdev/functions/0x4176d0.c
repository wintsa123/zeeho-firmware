// 功能：功能未能确认；可见对 glEnable、glBlendFuncSeparate 的调用。
// rea decompile_all
// name: FUN_004176d0
// address: 0x4176d0
// body: available
// range: 0x4176d0-0x4178af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004176d0(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auStack_18 [8];
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  glEnable(0xbe2);
  lVar1 = param_1 + 8;
  glBlendFuncSeparate(0x302,0x303,0,1);
  DAT_0046d150 = 0;
  local_10 = (float)*(uint *)(param_1 + 0x30);
  local_c = -DAT_0046d13c;
  FUN_004176b0(&local_8,lVar1,&local_10);
  DAT_0046d130 = local_8;
  DAT_0046d134 = local_4;
  FUN_00416608(&DAT_0046d128,param_2);
  DAT_0046d1a8 = 0x3fc90fdb;
  local_c = 0.0;
  local_10 = *(float *)(param_1 + 0x10) + DAT_0046d194;
  FUN_004176b0(&local_8,lVar1,&local_10);
  DAT_0046d188 = local_8;
  DAT_0046d18c = local_4;
  FUN_00416608(&DAT_0046d180,param_2);
  DAT_0046d200 = 0;
  local_c = -DAT_0046d1ec;
  local_10 = *(float *)(param_1 + 0x10);
  FUN_004176b0(&local_8,lVar1,&local_10);
  DAT_0046d1e0 = local_8;
  DAT_0046d1e4 = local_4;
  FUN_00416608(&DAT_0046d1d8,param_2);
  DAT_0046d200 = 0x3fc90fdb;
  FUN_004176b0(auStack_18,lVar1,(float *)(param_1 + 0x10));
  local_c = -DAT_0046d1ec;
  local_10 = DAT_0046d1e8;
  FUN_004176b0(&local_8,auStack_18,&local_10);
  DAT_0046d1e0 = local_8;
  DAT_0046d1e4 = local_4;
  FUN_00416608(&DAT_0046d1d8,param_2);
  DAT_0046d200 = 0xbfc90fdb;
  FUN_0041749c(&DAT_0046d1e0,lVar1);
  FUN_00416608(&DAT_0046d1d8,param_2);
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_0041749c(&DAT_0046d238,lVar1);
    FUN_00416608(&DAT_0046d230,param_2);
  }
  glDisable(0xbe2);
  return;
}

