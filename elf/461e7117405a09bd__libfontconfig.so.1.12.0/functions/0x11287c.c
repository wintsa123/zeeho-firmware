// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011287c
// address: 0x11287c
// body: available
// range: 0x11287c-0x11291f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011287c(undefined8 param_1,char *param_2,undefined8 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *local_428;
  char *pcStack_420;
  int local_418;
  undefined1 *local_410;
  uint local_408;
  undefined1 auStack_400 [1024];
  
  local_428 = param_2;
  pcStack_420 = param_2;
  sVar3 = strlen(param_2);
  local_418 = (int)sVar3;
  bVar1 = 0x3ff < local_418;
  if (bVar1) {
    local_410 = malloc((long)(local_418 + 1));
  }
  else {
    local_410 = auStack_400;
  }
  local_408 = (uint)bVar1;
  if (local_410 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00111f24(&local_428,param_1,param_3,0);
    if (local_408 != 0) {
      free(local_410);
    }
  }
  return uVar2;
}

