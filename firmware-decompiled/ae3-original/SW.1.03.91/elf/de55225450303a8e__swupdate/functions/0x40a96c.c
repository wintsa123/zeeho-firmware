// 功能：功能未能确认；可见对 strdup、asprintf 的调用。
// rea decompile_all
// name: FUN_0040a96c
// address: 0x40a96c
// body: available
// range: 0x40a96c-0x40aa83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040a96c(undefined8 *param_1,char *param_2)

{
  int iVar1;
  char *param4;
  char *param2;
  char *local_808;
  char acStack_800 [2048];
  
  local_808 = (char *)0x0;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  param2 = (char *)0x0;
  do {
    param4 = (char *)*param_1;
    if (param4 == (char *)0x0) {
      return param2;
    }
    if (param2 == (char *)0x0) {
      param2 = strdup(param4);
      if (param2 == (char *)0x0) {
        return (char *)0x0;
      }
    }
    else {
      iVar1 = asprintf(&local_808,"%s%s%s",param2,param_2,param4);
      if (iVar1 == -1) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            strcpy(acStack_800,"ERROR : Path too long, OOM");
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long, OOM","core/util.c",
                     "mstrcat",0x9e);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        free(param2);
        return (char *)0x0;
      }
      free(param2);
      param2 = local_808;
    }
    param_1 = param_1 + 1;
  } while( true );
}

