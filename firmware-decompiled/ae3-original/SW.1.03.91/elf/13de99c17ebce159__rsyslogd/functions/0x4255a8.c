// 功能：功能未能确认；可见对 modGetName、dbgprintf 的调用。
// rea decompile_all
// name: FUN_004255a8
// address: 0x4255a8
// body: available
// range: 0x4255a8-0x4256af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004255a8(long *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_8;
  
  plVar5 = (long *)*param_1;
  pthread_mutex_lock((pthread_mutex_t *)mutObjGlobalOp);
  if ((*(int *)((long)plVar5 + 0x14) == 2) && ((int)plVar5[6] != 0)) {
    lVar4 = plVar5[4];
    pcVar2 = "module %s NOT unloaded because it still has a refcount of %u\n";
  }
  else {
    if (*plVar5 == 0) {
      DAT_0048b538 = plVar5[1];
    }
    else {
      *(long *)(*plVar5 + 8) = plVar5[1];
    }
    if ((long *)plVar5[1] == (long *)0x0) {
      DAT_0048b548 = *plVar5;
    }
    else {
      *(long *)plVar5[1] = *plVar5;
    }
    uVar3 = modGetName(plVar5);
    dbgprintf("Unloading module %s\n",uVar3);
    if ((int)plVar5[6] == 0) {
      iVar1 = (*(code *)plVar5[0xe])(&local_8);
      if (iVar1 == 0) {
        (*(code *)plVar5[0xd])();
        iVar1 = unregCfSysLineHdlrs4Owner(local_8);
        if (iVar1 == 0) {
          *param_1 = plVar5[1];
          FUN_004254dc(plVar5);
        }
      }
      goto LAB_004255f4;
    }
    pcVar2 = "rejecting unload of module \'%s\' because it has a refcount of %d\n";
    lVar4 = plVar5[4];
  }
  iVar1 = -0x3ef;
  dbgprintf(pcVar2,lVar4);
LAB_004255f4:
  pthread_mutex_unlock((pthread_mutex_t *)mutObjGlobalOp);
  return iVar1;
}

