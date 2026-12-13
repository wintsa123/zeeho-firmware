// 功能：查找 sync_dirs。
// rea decompile_all
// name: find_sync_dirs
// address: 0x2c5138
// body: available
// range: 0x2c5138-0x2c5237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* find_sync_dirs(char const*, char**, char**) */

undefined8 find_sync_dirs(char *param_1,char **param_2,char **param_3)

{
  int iVar1;
  char *__ptr;
  char *__ptr_00;
  
  if (param_1 == (char *)0x0) {
    __ptr_00 = (char *)FUN_002c4548("system");
    __ptr = (char *)FUN_002c4548("data");
  }
  else {
    iVar1 = strcmp(param_1,"system");
    if (iVar1 == 0) {
      __ptr = (char *)0x0;
      __ptr_00 = (char *)FUN_002c4548("system");
    }
    else {
      iVar1 = strcmp(param_1,"data");
      if (iVar1 != 0) {
        return 1;
      }
      __ptr = (char *)FUN_002c4548("data");
      __ptr_00 = (char *)0x0;
    }
  }
  if (param_2 == (char **)0x0) {
    free(__ptr_00);
  }
  else {
    *param_2 = __ptr_00;
  }
  if (param_3 == (char **)0x0) {
    free(__ptr);
    return 0;
  }
  *param_3 = __ptr;
  return 0;
}

