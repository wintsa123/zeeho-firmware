// 功能：删除 last_addr。
// rea decompile_all
// name: delete_last_addr
// address: 0x254a38
// body: available
// range: 0x254a38-0x254ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 delete_last_addr(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auStack_18 [8];
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  
  local_10 = 0x3030303030;
  uStack_b = 0x303030;
  uStack_8 = 0x30303030;
  cVar1 = read_last_addr(auStack_18);
  if ((cVar1 == '\0') || (cVar1 = CsrBtBdAddrEq(auStack_18,param_1), cVar1 == '\0')) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca50);
  uVar2 = config_write("lastaddr",&local_10);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
  return uVar2;
}

