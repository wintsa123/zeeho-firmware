// 功能：功能未能确认；可见对 strptime、mktime 的调用。
// rea decompile_all
// name: FUN_00408be0
// address: 0x408be0
// body: available
// range: 0x408be0-0x408c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00408be0(long *param_1,long *param_2)

{
  char *__fmt;
  time_t tVar1;
  time_t tVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  tm local_38;
  
  __fmt = DAT_0041d520;
  lVar5 = *param_2;
  lVar4 = (long)DAT_0041d518;
  local_38.tm_sec = 0;
  local_38.tm_min = 0;
  local_38.tm_hour = 0;
  local_38.tm_mday = 0;
  local_38.tm_mon = 0;
  local_38.tm_year = 0;
  local_38.tm_wday = 0;
  local_38.tm_yday = 0;
  local_38.tm_isdst = 0;
  local_38._36_4_ = 0;
  local_38.tm_gmtoff = 0;
  local_38.tm_zone = (char *)0x0;
  strptime((char *)(*param_1 + lVar4),DAT_0041d520,&local_38);
  tVar1 = mktime(&local_38);
  local_38.tm_sec = 0;
  local_38.tm_min = 0;
  local_38.tm_hour = 0;
  local_38.tm_mday = 0;
  local_38.tm_mon = 0;
  local_38.tm_year = 0;
  local_38.tm_wday = 0;
  local_38.tm_yday = 0;
  local_38.tm_isdst = 0;
  local_38._36_4_ = 0;
  local_38.tm_gmtoff = 0;
  local_38.tm_zone = (char *)0x0;
  strptime((char *)(lVar5 + lVar4),__fmt,&local_38);
  tVar2 = mktime(&local_38);
  uVar3 = (uint)(tVar2 < tVar1);
  if (tVar1 < tVar2) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

