// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00417904
// address: 0x417904
// body: available
// range: 0x417904-0x417a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x417934 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00417904(long *param_1,char param_2,undefined1 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  if (param_1 == (long *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/control.c",0x17f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = true;
  lVar4 = servicelist;
  do {
    if (lVar4 == 0) {
      return bVar1;
    }
    for (plVar5 = *(long **)(lVar4 + 0x58); plVar5 != (long *)0x0; plVar5 = (long *)plVar5[1]) {
      if (((*plVar5 != 0) && (*param_1 != 0)) && (iVar3 = Str_isEqual(), iVar3 != 0)) {
        if ((((param_2 == '\x06') && (*(char *)(lVar4 + 0x12) != '\0')) &&
            (cVar2 = FUN_004175e0(lVar4), cVar2 == '\0')) ||
           ((bVar1 == false || (cVar2 = FUN_00417904(lVar4,param_2,param_3), cVar2 == '\0')))) {
          bVar1 = false;
        }
        else if (param_2 == '\x03') {
          if (*(char *)(lVar4 + 0x12) != '\0') {
            cVar2 = FUN_0041745c(lVar4,param_3);
            bVar1 = cVar2 != '\0';
          }
        }
        else if (param_2 == '\x05') {
          Util_monitorUnset(lVar4);
        }
        if (*(char *)(lVar4 + 0x15) == param_2) {
          *(undefined1 *)(lVar4 + 0x15) = 0;
        }
        break;
      }
    }
    lVar4 = *(long *)(lVar4 + 0x1f0);
  } while( true );
}

