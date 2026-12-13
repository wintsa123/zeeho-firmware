// 功能：功能未能确认；检查 param_1 与掩码 0x8000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00412c6c
// address: 0x412c6c
// body: available
// range: 0x412c6c-0x412d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00412c6c(uint param_1)

{
  char *param2;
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
  int iVar1;
  
  param2 = "SERR ";
  if ((param_1 & 0x8000) == 0) {
    param2 = "";
  }
  param3 = "TimeOut ";
  if ((param_1 & 0x4000) == 0) {
    param3 = "";
  }
  param4 = "SWInt ";
  if ((param_1 & 0x100) == 0) {
    param4 = "";
  }
  param5 = "TxNoBuf ";
  if ((param_1 & 0x80) == 0) {
    param5 = "";
  }
  param6 = "RxFIFO ";
  if ((param_1 & 0x40) == 0) {
    param6 = "";
  }
  param7 = "LinkChg ";
  if ((param_1 & 0x20) == 0) {
    param7 = "";
  }
  param8 = "RxNoBuf ";
  if ((param_1 & 0x10) == 0) {
    param8 = "";
  }
  param9 = "TxErr ";
  if ((param_1 & 8) == 0) {
    param9 = "";
  }
  param10 = "TxOK ";
  if ((param_1 & 4) == 0) {
    param10 = "";
  }
  param11 = "RxErr ";
  if ((param_1 & 2) == 0) {
    param11 = "";
  }
  param12 = "RxOK ";
  if ((param_1 & 1) == 0) {
    param12 = "";
  }
  iVar1 = fprintf(stdout,"      %s%s%s%s%s%s%s%s%s%s%s\n",param2,param3,param4,param5,param6,param7,
                  param8,param9,param10,param11,param12);
  return iVar1;
}

