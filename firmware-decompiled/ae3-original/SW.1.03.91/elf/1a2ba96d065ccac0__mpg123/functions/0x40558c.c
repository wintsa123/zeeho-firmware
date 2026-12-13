// 功能：功能未能确认；可见对 mpg123_encodings、mpg123_format_support 的调用。
// rea decompile_all
// name: FUN_0040558c
// address: 0x40558c
// body: available
// range: 0x40558c-0x405687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040558c(undefined8 param_1,long param_2)

{
  long param2;
  int iVar1;
  char *__s;
  ulong uVar2;
  long local_10;
  ulong local_8;
  
  uVar2 = 0;
  mpg123_encodings(&local_10,&local_8);
  param2 = (long)((DAT_00425c18 + 1.0) * (double)param_2);
  if (DAT_00425c18 == 0.0) {
    param2 = param_2;
  }
  fprintf(stderr," %5ld |",param2);
  for (; uVar2 < local_8; uVar2 = uVar2 + 1) {
    iVar1 = mpg123_format_support(param_1,param_2,*(undefined4 *)(local_10 + uVar2 * 4));
    if (iVar1 == 2) {
      __s = "   S   |";
    }
    else if (iVar1 == 3) {
      __s = "  M/S  |";
    }
    else if (iVar1 == 1) {
      __s = "   M   |";
    }
    else {
      __s = "       |";
    }
    fputs(__s,stderr);
  }
  iVar1 = fputc(10,stderr);
  return iVar1;
}

