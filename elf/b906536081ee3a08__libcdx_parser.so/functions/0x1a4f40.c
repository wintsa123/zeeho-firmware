// 功能：功能未能确认；可见对 builtin_memcpy 的调用。
// rea decompile_all
// name: JudgeLanguage
// address: 0x1a4f40
// body: available
// range: 0x1a4f40-0x1a51b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void JudgeLanguage(cdx_uint8 *str,cdx_uint8 data1,cdx_uint8 data2)

{
  cdx_uint8 data2_local;
  cdx_uint8 data1_local;
  cdx_uint8 *str_local;
  
  memset(str,0,0x20);
  if ((data1 == '\0') && (data2 == '\0')) {
    builtin_memcpy(str,"NoDefined",10);
  }
  else if ((data1 == 'e') && (data2 == 'n')) {
    builtin_memcpy(str,"English",8);
  }
  else if ((data1 == 'z') && (data2 == 'h')) {
    builtin_memcpy(str,"Chinese",8);
  }
  else if ((data1 == 'j') && (data2 == 'a')) {
    builtin_memcpy(str,"Japanese",9);
  }
  else if ((data1 == 'k') && (data2 == 'o')) {
    builtin_memcpy(str,"Korean",7);
  }
  else if ((data1 == 't') && (data2 == 'h')) {
    builtin_memcpy(str,"Thai",5);
  }
  else if ((data1 == 'f') && (data2 == 'r')) {
    builtin_memcpy(str,"France",7);
  }
  else if ((data1 == 'd') && (data2 == 'e')) {
    builtin_memcpy(str,"Deutsch",8);
  }
  else if ((data1 == 'v') && (data2 == 'i')) {
    builtin_memcpy(str,"Vietnamese",0xb);
  }
  else if ((data1 == 'r') && (data2 == 'u')) {
    builtin_memcpy(str,"Russian",8);
  }
  else {
    builtin_memcpy(str,"NoDefined",10);
  }
  return;
}

