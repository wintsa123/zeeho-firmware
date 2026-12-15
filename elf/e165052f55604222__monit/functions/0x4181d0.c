// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Event_get_action
// address: 0x4181d0
// body: available
// range: 0x4181d0-0x41828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4181f4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char Event_get_action(long param_1)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  
  if (param_1 == 0) {
    LogCritical("AssertException: E at %s:%d\naborting..\n","src/event.c",0x1f8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(byte *)(param_1 + 0x22) < 9) {
    uVar3 = 1L << ((ulong)*(byte *)(param_1 + 0x22) & 0x3f);
    if ((uVar3 & 0x106) == 0) {
      if ((uVar3 & 0x11) == 0) goto LAB_00418270;
      pcVar2 = *(char **)(*(long *)(param_1 + 0x40) + 8);
    }
    else {
      pcVar2 = (char *)**(undefined8 **)(param_1 + 0x40);
    }
    if (pcVar2 != (char *)0x0) {
      cVar1 = *pcVar2;
      if (*(char *)(param_1 + 0x20) != '\x01') {
        return cVar1;
      }
      if (cVar1 == '\x06') {
        return '\x01';
      }
      if ((byte)(cVar1 - 2U) < 2) {
        cVar1 = '\x01';
      }
      return cVar1;
    }
  }
  else {
LAB_00418270:
    LogError("Invalid event state: %d\n");
  }
  return '\0';
}

