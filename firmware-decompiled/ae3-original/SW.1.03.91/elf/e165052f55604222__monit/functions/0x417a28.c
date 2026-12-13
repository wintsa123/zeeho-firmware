// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00417a28
// address: 0x417a28
// body: available
// range: 0x417a28-0x417b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x417a58 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00417a28(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long local_508;
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [1024];
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/control.c",0x147);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar5 = param_1[9];
  uVar4 = *param_1;
  if (lVar5 == 0) {
    LogDebug("\'%s\' restart skipped -- method not defined\n",uVar4);
  }
  else {
    memset(auStack_500,0,0x100);
    uVar3 = Util_commandDescription(lVar5,auStack_500);
    LogInfo("\'%s\' restart: \'%s\'\n",uVar4,uVar3);
    Util_resetInfo(param_1);
    local_508 = (ulong)*(uint *)(param_1[9] + 0x20c) * 1000;
    iVar2 = FUN_00416e34(param_1,param_1[9],auStack_400,&local_508);
    if ((iVar2 < 0) ||
       ((*(char *)((long)param_1 + 0x11) == '\x03' &&
        (cVar1 = FUN_00416cb0(param_1,&local_508), cVar1 != '\x01')))) {
      uVar4 = 0;
      Event_post(param_1,0x1000,1,param_1[0x2c],"failed to restart (exit status %d) -- %s",iVar2,
                 auStack_400);
      goto LAB_00417af8;
    }
    Event_post(param_1,0x1000,0,param_1[0x2c],"restarted");
  }
  uVar4 = 1;
LAB_00417af8:
  Util_monitorSet(param_1);
  return uVar4;
}

