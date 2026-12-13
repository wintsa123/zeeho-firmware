// 功能：功能未能确认；可见对 dbgprintf、snprintf 的调用。
// rea decompile_all
// name: dbgPrintAllDebugInfo
// address: 0x422ae0
// body: available
// range: 0x422ae0-0x422cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dbgPrintAllDebugInfo(void)

{
  ulong uVar1;
  undefined4 uVar2;
  short sVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  char acStack_80 [64];
  undefined1 auStack_40 [64];
  
  for (puVar5 = DAT_0048acb0; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[0x2f1]) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ac78);
    FUN_00421a40(auStack_40,*puVar5,1);
    dbgprintf("\n");
    dbgprintf("Recorded Call Order for Thread \'%s\':\n",auStack_40);
    uVar9 = 0;
    while( true ) {
      uVar1 = uVar9 + 1;
      if (*(int *)(puVar5 + 0x2ef) <= (int)uVar9) break;
      dbgprintf("%d: %s:%d:%s:\n",uVar9 & 0xffffffff,*(undefined8 *)(puVar5[uVar1] + 0x18),
                *(undefined4 *)((long)puVar5 + uVar1 * 4 + 0xfa4),
                *(undefined8 *)(puVar5[uVar1] + 0x10));
      uVar9 = uVar1;
    }
    dbgprintf("maximum number of nested calls for this thread: %d.\n",
              *(undefined4 *)((long)puVar5 + 0x177c));
    dbgprintf(
             "NOTE: not all calls may have been recorded, code does not currently guarantee that!\n"
             );
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ac78);
  }
  dbgprintf("Mutex log for all known mutex operations:\n");
  for (plVar6 = (long *)DAT_0048ac68; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    sVar3 = *(short *)((long)plVar6 + 0x2c);
    if (sVar3 == 1) {
      pcVar8 = "waited on";
    }
    else if (sVar3 == 2) {
      pcVar8 = "owned";
    }
    else {
      snprintf(acStack_80,0x40,"unknown state %d - should not happen!",(int)sVar3);
      pcVar8 = acStack_80;
    }
    FUN_00421a40(auStack_40,plVar6[3],1);
    if (*(short *)((long)plVar6 + 0x2c) == 2) {
      uVar2 = *(undefined4 *)(plVar6 + 5);
    }
    else {
      uVar2 = *(undefined4 *)(plVar6[4] + 0x20);
    }
    dbgprintf("mutex 0x%lx is being %s by code at %s:%d, thread %s\n",plVar6[2],pcVar8,
              *(undefined8 *)(plVar6[4] + 0x18),uVar2,auStack_40);
  }
  if (DAT_0048ad80 != 0) {
    iVar7 = 0;
    for (plVar6 = pFuncDBListRoot; plVar6 != (long *)0x0; plVar6 = (long *)plVar6[1]) {
      lVar4 = *plVar6;
      iVar7 = iVar7 + 1;
      dbgprintf("%10.10ld times called: %s:%d:%s\n",*(undefined8 *)(lVar4 + 8),
                *(undefined8 *)(lVar4 + 0x18),*(undefined4 *)(lVar4 + 0x20),
                *(undefined8 *)(lVar4 + 0x10));
    }
    dbgprintf("%d unique functions called\n",iVar7);
  }
  return;
}

