// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Box_free
// address: 0x43edd0
// body: available
// range: 0x43edd0-0x43ef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43ee10 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Box_free(long *param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  
  if ((param_1 == (long *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    LogCritical("AssertException: t && *t at %s:%d\naborting..\n","src/terminal/Box.c",0xe4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*piVar2 != 0) {
    StringBuffer_append(*(undefined8 *)(piVar2 + 10),&DAT_0048e198);
    for (lVar3 = 0; (uint)lVar3 < (uint)piVar2[6]; lVar3 = lVar3 + 1) {
      for (iVar4 = 0; iVar4 < *(int *)(*(long *)(piVar2 + 8) + lVar3 * 0x38 + 0x10);
          iVar4 = iVar4 + 1) {
        StringBuffer_append(*(undefined8 *)(piVar2 + 10),&DAT_0048e262);
      }
      if ((uint)lVar3 < piVar2[6] - 1U) {
        StringBuffer_append(*(undefined8 *)(piVar2 + 10),&DAT_0048e1a6);
      }
    }
    StringBuffer_append(*(undefined8 *)(piVar2 + 10),&DAT_0048e1b0);
  }
  for (lVar3 = 0; lVar1 = *param_1, (uint)lVar3 < *(uint *)(lVar1 + 0x18); lVar3 = lVar3 + 1) {
    Mem_free(*(undefined8 *)(*(long *)(lVar1 + 0x20) + lVar3 * 0x38 + 8),"Box_free",
             "src/terminal/Box.c",0xe8);
    *(undefined8 *)(*(long *)(*param_1 + 0x20) + lVar3 * 0x38 + 8) = 0;
  }
  Mem_free(lVar1,"Box_free","src/terminal/Box.c",0xe9);
  *param_1 = 0;
  return;
}

