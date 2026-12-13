// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00101f68
// address: 0x101f68
// body: available
// range: 0x101f68-0x101f93 inclusive
// range: 0x101f98-0x101fcb inclusive
// range: 0x101fd0-0x101ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101fc8 to 0x100d10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00101f68(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int param2;
  
  lVar1 = *param_1;
  if (param_2 == 1) {
    if (-1 < *(int *)(lVar1 + 0x34)) {
      return (long)*(int *)(lVar1 + 0x34);
    }
    param2 = 0x582;
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 3) {
        param2 = 0x586;
        lVar2 = (long)*(int *)(lVar1 + 0xb1c);
        if (*(int *)(lVar1 + 0xb1c) < 0) goto LAB_00101fa8;
      }
      else {
        lVar2 = 0;
      }
      return lVar2;
    }
    param2 = 0x57e;
    if (-1 < *(int *)(lVar1 + 0x2c)) {
      return (long)*(int *)(lVar1 + 0x2c);
    }
  }
LAB_00101fa8:
  printf("(%s),line(%d) : Assertion failed at %s:%d\n\n","AllwinnerAlibs",param2,
         "apedec/apelib/apedec.c",param2);
                    /* WARNING: Subroutine does not return */
  abort();
}

