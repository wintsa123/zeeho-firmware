// 功能：功能未能确认；可见对 snprintf、system 的调用。
// rea decompile_all
// name: FUN_00410798
// address: 0x410798
// body: available
// range: 0x410798-0x41090f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00410798(char *param_1,char *param_2)

{
  int iVar1;
  uint param4;
  int *piVar2;
  char *pcVar3;
  char acStack_800 [2048];
  
  if (3 < DAT_004374f8) {
    snprintf(acStack_800,0x800,"[%s] : Running %s command \'%s\' ...","run_system_cmd",param_2,
             param_1);
    FUN_0040a164(2,0,4,acStack_800);
  }
  param4 = system(param_1);
  iVar1 = DAT_004374f8;
  if ((param4 & 0x7f) == 0) {
    if (3 < DAT_004374f8) {
      snprintf(acStack_800,0x800,"[%s] : %s command returned %d","run_system_cmd",param_2,
               param4 >> 8 & 0xff);
      FUN_0040a164(2,0,4,acStack_800);
    }
  }
  else {
    if (0 < DAT_004374f8) {
      piVar2 = __errno_location();
      if (iVar1 < 4) {
        pcVar3 = strerror(*piVar2);
        snprintf(acStack_800,0x800,"ERROR : %s command returned %d: \'%s\'",param_2,param4,pcVar3);
      }
      else {
        pcVar3 = strerror(*piVar2);
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : %s command returned %d: \'%s\'",
                 "corelib/installer.c","run_system_cmd",0x1db,param_2,param4,pcVar3);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    param4 = 0xffffffff;
  }
  return param4;
}

