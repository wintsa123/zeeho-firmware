// 功能：功能未能确认；可见对 localtime_r、sqlite3_result_error 的调用。
// rea decompile_all
// name: FUN_001380e4
// address: 0x1380e4
// body: available
// range: 0x1380e4-0x138253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001380e4(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  tm *ptVar1;
  undefined8 extraout_x8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  ulong local_80;
  double local_78;
  ulong local_70;
  long local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  double local_48;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3a;
  tm local_38;
  
  local_98 = *param_1;
  local_90 = param_1[1];
  local_88 = param_1[2];
  local_80 = param_1[3];
  local_78 = (double)param_1[4];
  local_70 = param_1[5];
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
  FUN_0012af30(&local_98);
  if ((int)local_90 - 0x7b3U < 0x43) {
    local_78 = (double)(int)(local_78 + 0.5);
  }
  else {
    local_80 = 0;
    local_90 = 0x1000007d0;
    local_78 = 0.0;
    local_88 = 1;
  }
  local_80 = local_80 & 0xffffffff;
  local_70 = local_70 & 0xffffffffffffff00;
  FUN_0012ad38(extraout_x8);
  local_a0 = local_98 / 1000 + -0x3118a36940;
  if ((DAT_001cb858 == 0) && (ptVar1 = localtime_r(&local_a0,&local_38), ptVar1 != (tm *)0x0)) {
    local_3c = 0;
    local_60 = local_38.tm_year + 0x76c;
    local_3a = 0;
    local_5c = local_38.tm_mon + 1;
    local_58 = local_38.tm_mday;
    local_54 = local_38.tm_hour;
    local_50 = local_38.tm_min;
    local_48 = (double)local_38.tm_sec;
    local_40 = 0x1010000;
    FUN_0012ad38(&local_68);
    *param_3 = 0;
    local_68 = local_68 - local_98;
  }
  else {
    sqlite3_result_error(param_2,"local time unavailable",0xffffffff);
    *param_3 = 1;
    local_68 = 0;
  }
  return local_68;
}

