// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00426498
// address: 0x426498
// body: available
// range: 0x426498-0x426647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4264c4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00426498(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x4b9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar2 = Time_now();
  if (*(char *)(param_1 + 4) == '\x01') {
    iVar1 = *(int *)((long)param_1 + 0x34) + 1;
    *(int *)((long)param_1 + 0x34) = iVar1;
    if (iVar1 < *(int *)(param_1 + 6)) {
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) | 4;
      LogDebug("\'%s\' test skipped as current cycle (%d) < every cycle (%d) \n",*param_1);
      return 1;
    }
    *(undefined4 *)((long)param_1 + 0x34) = 0;
LAB_00426528:
    puVar8 = (undefined8 *)param_1[0xb];
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xfb;
    for (; puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)puVar8[1]) {
      plVar3 = (long *)Util_getService(*puVar8);
      if (plVar3 != (long *)0x0) {
        if (*(char *)((long)plVar3 + 0x12) != '\x01') {
          lVar2 = *plVar3;
          pcVar6 = "not monitored";
          if (*(char *)((long)plVar3 + 0x12) == '\x02') {
            pcVar6 = "initializing";
          }
          pcVar4 = "\'%s\' test skipped as required service \'%s\' is %s\n";
          uVar5 = *param_1;
          goto LAB_004265d0;
        }
        if ((int)plVar3[0x31] != 0) {
          LogDebug("\'%s\' test skipped as required service \'%s\' has errors\n",*param_1,*plVar3);
          return 1;
        }
      }
    }
    uVar7 = 0;
  }
  else {
    if (*(char *)(param_1 + 4) == '\x02') {
      if ((0x3b < lVar2 - param_1[5]) && (iVar1 = Time_incron(param_1[6],lVar2), iVar1 != 0)) {
        param_1[5] = lVar2;
        goto LAB_00426570;
      }
      uVar5 = *param_1;
      pcVar6 = (char *)param_1[6];
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) | 4;
      pcVar4 = 
      "\'%s\' test skipped as current time (%lld) does not match every\'s cron spec \"%s\"\n";
    }
    else {
LAB_00426570:
      if ((*(char *)(param_1 + 4) != '\x03') || (iVar1 = Time_incron(param_1[6],lVar2), iVar1 == 0))
      goto LAB_00426528;
      uVar5 = *param_1;
      pcVar6 = (char *)param_1[6];
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) | 4;
      pcVar4 = "\'%s\' test skipped as current time (%lld) matches every\'s cron spec \"not %s\"\n";
    }
LAB_004265d0:
    LogDebug(pcVar4,uVar5,lVar2,pcVar6);
    uVar7 = 1;
  }
  return uVar7;
}

