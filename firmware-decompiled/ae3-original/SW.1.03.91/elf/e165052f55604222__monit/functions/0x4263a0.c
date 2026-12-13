// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_004263a0
// address: 0x4263a0
// body: available
// range: 0x4263a0-0x426497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4263c8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004263a0(long param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x25b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar2 = *(char **)(param_1 + 0x88);
  if (pcVar2 != (char *)0x0) {
    if ((int)param_2 < 0) {
      return 8;
    }
    uVar1 = *(uint *)(pcVar2 + 4);
    param_2 = param_2 & 0xfff;
    uVar3 = *(undefined8 *)(pcVar2 + 8);
    if (uVar1 != param_2) {
      if (*pcVar2 == '\0') {
        Event_post(param_1,0x40,1,uVar3,"permission test failed for %s [current permission %04o]",
                   *(undefined8 *)(param_1 + 0x1b8),param_2);
        return 1;
      }
      Event_post(param_1,0x40,2,uVar3,"permission for %s changed from %04o to %04o",
                 *(undefined8 *)(param_1 + 0x1b8),uVar1,param_2);
      *(uint *)(*(long *)(param_1 + 0x88) + 4) = param_2;
      return 2;
    }
    if (*pcVar2 != '\0') {
      Event_post(param_1,0x40,4,uVar3,"permission not changed for %s",
                 *(undefined8 *)(param_1 + 0x1b8));
      return 4;
    }
    Event_post(param_1,0x40,0,uVar3,"permission test succeeded [current permission %04o]",uVar1);
  }
  return 0;
}

