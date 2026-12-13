// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: actionWriteToAction
// address: 0x438fe4
// body: available
// range: 0x438fe4-0x43917f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43917c to 0x4380b4 FUN_004380b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 actionWriteToAction(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (1 < *(int *)((long)param_1 + 0x3c)) {
    if ((0 < *(int *)(param_1 + 8)) &&
       (lVar4 = FUN_00436ce0(), (long)*(int *)(param_1 + 8) < lVar4 - param_1[9])) {
      if (Debug != 0) {
        iVar2 = FUN_00436ce0(param_1);
        dbgprintf("n-th occurence handling timed out (%d sec), restarting from 0\n",
                  iVar2 - (int)param_1[9]);
      }
      *(undefined4 *)(param_1 + 7) = 0;
      uVar5 = FUN_00436ce0(param_1);
      param_1[9] = uVar5;
    }
    if (*(int *)(param_1 + 7) < *(int *)((long)param_1 + 0x3c) + -1) {
      *(int *)(param_1 + 7) = *(int *)(param_1 + 7) + 1;
      if (Debug == 0) {
        return 0;
      }
      dbgprintf("action %p passed %d times to execution - less than neded - discarding\n",param_1);
      return 0;
    }
    *(undefined4 *)(param_1 + 7) = 0;
  }
  if (Debug != 0) {
    uVar5 = (*DAT_00488688)(param_1[10]);
    dbgprintf("Called action(complex case), logging to %s\n",uVar5);
  }
  iVar2 = *(int *)((long)param_1 + 0x24);
  if ((iVar2 < 1) || (lVar6 = param_1[2], lVar4 = FUN_00436ce0(param_1), lVar6 + iVar2 <= lVar4)) {
    uVar5 = FUN_00436ce0(param_1);
    param_1[2] = uVar5;
    *param_1 = *(undefined8 *)(param_2 + 0x108);
    uVar5 = FUN_004380b4(param_1,param_3,param_2);
    return uVar5;
  }
  if (Debug != 0) {
    uVar1 = *(undefined4 *)((long)param_1 + 0x24);
    uVar3 = FUN_00436ce0(param_1);
    dbgprintf("action not yet ready again to be executed, onceInterval %d, tCurr %d, tNext %d\n",
              uVar1,uVar3,*(int *)((long)param_1 + 0x24) + (int)param_1[2]);
  }
  return 0;
}

