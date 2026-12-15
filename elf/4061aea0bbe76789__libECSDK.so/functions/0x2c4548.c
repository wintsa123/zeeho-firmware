// 功能：功能未能确认；可见对 fwrite、exit 的调用。
// rea decompile_all
// name: FUN_002c4548
// address: 0x2c4548
// body: available
// range: 0x2c4548-0x2c461b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c45f0 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c4618 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_002c4548(char *param_1)

{
  char *param3;
  size_t sVar1;
  size_t sVar2;
  char *param0;
  
  param3 = DAT_0053f740;
  if (DAT_0053f740 == (char *)0x0) {
    fwrite("adb: Product directory not specified; use -p or define ANDROID_PRODUCT_OUT\n",1,0x4b,
           _stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  sVar1 = strlen(DAT_0053f740);
  sVar2 = strlen(param_1);
  sVar1 = (size_t)((int)sVar2 + (int)sVar1 + 2);
  param0 = malloc(sVar1);
  if (param0 == (char *)0x0) {
    fwrite("adb: Out of memory (product_file())\n",1,0x24,_stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  snprintf(param0,sVar1,"%s/%s",param3,param_1);
  return param0;
}

