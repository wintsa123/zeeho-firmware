// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041a5b4
// address: 0x41a5b4
// body: available
// range: 0x41a5b4-0x41a73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041a5b4(uint param_1,char *param_2,size_t param_3)

{
  char *param3;
  char *param4;
  char *param5;
  char *param6;
  char *param7;
  char *param8;
  char *param9;
  char *param10;
  char *param11;
  char *param12;
  char *param13;
  char *param14;
  char *param15;
  char *param16;
  char *param17;
  char *param18;
  char *param19;
  char *param20;
  int iVar1;
  
  *param_2 = '\0';
  param3 = "[AUTH]";
  if ((param_1 & 1) == 0) {
    param3 = "";
  }
  param4 = "[ASSOC]";
  if ((param_1 & 2) == 0) {
    param4 = "";
  }
  param5 = "[AUTHORIZED]";
  if ((param_1 & 0x20) == 0) {
    param5 = "";
  }
  param6 = "[PENDING_POLL";
  if ((param_1 & 0x40) == 0) {
    param6 = "";
  }
  param7 = "[SHORT_PREAMBLE]";
  if ((param_1 & 0x80) == 0) {
    param7 = "";
  }
  param8 = "[PREAUTH]";
  if ((param_1 & 0x100) == 0) {
    param8 = "";
  }
  param9 = "[WMM]";
  if ((param_1 & 0x200) == 0) {
    param9 = "";
  }
  param10 = "[MFP]";
  if ((param_1 & 0x400) == 0) {
    param10 = "";
  }
  param11 = "[WPS]";
  if ((param_1 & 0x1000) == 0) {
    param11 = "";
  }
  param12 = "[MAYBE_WPS]";
  if ((param_1 & 0x2000) == 0) {
    param12 = "";
  }
  param13 = "[WDS]";
  if ((param_1 & 0x4000) == 0) {
    param13 = "";
  }
  param14 = "[NonERP]";
  if (-1 < (int)param_1) {
    param14 = "";
  }
  param15 = "[WPS2]";
  if ((param_1 & 0x10000) == 0) {
    param15 = "";
  }
  param16 = "[GAS]";
  if ((param_1 & 0x20000) == 0) {
    param16 = "";
  }
  param17 = "[HT]";
  if ((param_1 & 0x800) == 0) {
    param17 = "";
  }
  param18 = "[VHT]";
  if ((param_1 & 0x40000) == 0) {
    param18 = "";
  }
  param19 = "[VENDOR_VHT]";
  if ((param_1 & 0x200000) == 0) {
    param19 = "";
  }
  param20 = "[WNM_SLEEP_MODE]";
  if ((param_1 & 0x80000) == 0) {
    param20 = "";
  }
  iVar1 = snprintf(param_2,param_3,"%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",param3,param4,param5,
                   param6,param7,param8,param9,param10,param11,param12,param13,param14,param15,
                   param16,param17,param18,param19,param20);
  if (param_3 <= (ulong)(long)iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}

