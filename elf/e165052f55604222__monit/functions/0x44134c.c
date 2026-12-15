// 功能：功能未能确认；可见对 Exception_throw、mktime 的调用。
// rea decompile_all
// name: Time_build
// address: 0x44134c
// body: available
// range: 0x44134c-0x44154b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Time_build(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  tm local_38;
  
  local_38.tm_gmtoff = 0;
  local_38.tm_sec = 0;
  local_38.tm_min = 0;
  local_38.tm_hour = 0;
  local_38.tm_mday = 0;
  local_38.tm_mon = 0;
  local_38.tm_year = 0;
  local_38.tm_wday = 0;
  local_38.tm_yday = 0;
  local_38.tm_isdst = -1;
  local_38._36_4_ = 0;
  local_38.tm_zone = (char *)0x0;
  if (0x43 < param_1 - 0x7b2U) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0xfe,
                    "#v is outside the range (%d..%d)",0x7b2,0x7f5,0);
  }
  if (0xb < param_2 - 1U) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0xff,
                    "#v is outside the range (%d..%d)",1,0xc,0);
  }
  if (0x1e < param_3 - 1U) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0x100,
                    "#v is outside the range (%d..%d)",1,0x1f,0);
  }
  if (0x17 < param_4) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0x101,
                    "#v is outside the range (%d..%d)",0,0x17,0);
  }
  if (0x3b < param_5) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0x102,
                    "#v is outside the range (%d..%d)",0,0x3b,0);
  }
  if (0x3d < param_6) {
    Exception_throw(&AssertException,"Time_build","src/system/Time.re",0x103,
                    "#v is outside the range (%d..%d)",0,0x3d,0);
  }
  local_38.tm_mday = param_3;
  local_38.tm_hour = param_4;
  local_38.tm_year = param_1 + -0x76c;
  local_38.tm_mon = param_2 - 1U;
  local_38.tm_min = param_5;
  local_38.tm_sec = param_6;
  mktime(&local_38);
  return;
}

