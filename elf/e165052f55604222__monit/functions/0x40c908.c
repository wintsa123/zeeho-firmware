// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040c908
// address: 0x40c908
// body: available
// range: 0x40c908-0x40ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c940 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c908(void)

{
  long *plVar1;
  long *plVar2;
  
  if (DAT_004a26f0 == 0) {
    LogCritical("AssertException: mailserver->host at %s:%d\naborting..\n","src/p.y",0x104e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  plVar1 = (long *)Mem_calloc(1,0x70,"addmailserver","src/p.y",0x1050);
  *plVar1 = DAT_004a26f0;
  *(int *)(plVar1 + 1) = DAT_004a26f8;
  plVar1[2] = DAT_004a2700;
  plVar1[3] = DAT_004a2708;
  if ((DAT_004a23f0 != '\0') && (DAT_004a26f8 == 0x24b || DAT_004a26f8 == 0x19)) {
    DAT_004a23f0 = '\x02';
  }
  FUN_0040be14(plVar1 + 4);
  plVar2 = DAT_004a5e50;
  plVar1[0xd] = 0;
  if (plVar2 == (long *)0x0) {
    DAT_004a5e50 = plVar1;
  }
  else {
    while ((long *)plVar2[0xd] != (long *)0x0) {
      plVar2 = (long *)plVar2[0xd];
    }
    plVar2[0xd] = (long)plVar1;
  }
  DAT_004a26f0 = 0;
  DAT_004a2700 = 0;
  DAT_004a2708 = 0;
  DAT_004a2710 = 0;
  DAT_004a2718 = 0;
  DAT_004a2720 = 0;
  DAT_004a2728 = 0;
  DAT_004a2730 = 0;
  DAT_004a2738 = 0;
  DAT_004a2740 = 0;
  DAT_004a2748 = 0;
  DAT_004a2750 = 0;
  DAT_004a2758 = 0;
  _DAT_004a26f8 = 0x19;
  return;
}

