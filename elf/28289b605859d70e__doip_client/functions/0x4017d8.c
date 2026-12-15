// 功能：功能未能确认；可见对 strtoul 的调用。
// rea decompile_all
// name: FUN_004017d8
// address: 0x4017d8
// body: available
// range: 0x4017d8-0x4018d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004017d8(int param_1,long param_2,int param_3,undefined8 param_4)

{
  ostream *poVar1;
  char *local_20;
  undefined1 local_11;
  ulong local_10;
  int local_4;
  
  local_4 = param_3;
  while( true ) {
    if (param_1 <= local_4) {
      return 1;
    }
    local_10 = strtoul(*(char **)(param_2 + (long)local_4 * 8),&local_20,0x10);
    if ((*local_20 != '\0') || (0xff < local_10)) break;
    local_11 = (undefined1)local_10;
    FUN_0040309c(param_4,&local_11);
    local_4 = local_4 + 1;
  }
  poVar1 = std::operator<<((ostream *)std::cerr,&DAT_00404310);
  poVar1 = std::operator<<(poVar1,*(char **)(param_2 + (long)local_4 * 8));
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  return 0;
}

