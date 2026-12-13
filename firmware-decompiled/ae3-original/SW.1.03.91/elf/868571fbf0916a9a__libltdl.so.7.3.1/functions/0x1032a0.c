// 功能：功能未能确认；可见对 fopen64、strrchr 的调用。
// rea decompile_all
// name: FUN_001032a0
// address: 0x1032a0
// body: available
// range: 0x1032a0-0x1033a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1032e4 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001032a0(char *param_1,long *param_2,undefined8 *param_3)

{
  char *pcVar1;
  FILE *pFVar2;
  long lVar3;
  undefined4 uVar4;
  uint __line;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    pcVar1 = "filename && *filename";
    __line = 0x2f0;
  }
  else if (param_2 == (long *)0x0) {
    pcVar1 = "pdir";
    __line = 0x2f1;
  }
  else {
    if (param_3 != (undefined8 *)0x0) {
      pFVar2 = fopen64(param_1,"r");
      *param_3 = pFVar2;
      if (pFVar2 == (FILE *)0x0) {
        uVar4 = 0;
      }
      else {
        pcVar1 = strrchr(param_1,0x2f);
        if (param_1 < pcVar1) {
          *pcVar1 = '\0';
        }
        free((void *)*param_2);
        *param_2 = 0;
        lVar3 = lt__strdup(param_1);
        *param_2 = lVar3;
        uVar4 = 0xffffffff;
        if (lVar3 != 0) {
          uVar4 = 1;
        }
      }
      return uVar4;
    }
    pcVar1 = "pfile";
    __line = 0x2f2;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"ltdl.c",__line,"find_file_callback");
}

