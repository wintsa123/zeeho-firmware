// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: QThreadPool::tryTake
// address: 0x1a7bd8
// body: available
// range: 0x1a7bd8-0x1a7ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadPool::tryTake(QRunnable*) */

undefined8 __thiscall QThreadPool::tryTake(QThreadPool *this,QRunnable *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_10 [8];
  void *local_8;
  
  if (param_1 == (QRunnable *)0x0) {
    return 0;
  }
  lVar6 = *(long *)(this + 8);
  FUN_0019d4a4(auStack_10,lVar6 + 0x70);
  plVar5 = (long *)(*(long *)(lVar6 + 0x90) + *(long *)(*(long *)(lVar6 + 0x90) + 0x10));
  plVar2 = (long *)FUN_001a8b20(lVar6 + 0x90);
  do {
    if (plVar2 == plVar5) {
      FUN_0019663c(auStack_10);
      return 0;
    }
    local_8 = (void *)*plVar5;
    iVar1 = *(int *)((long)local_8 + 4);
    lVar4 = (long)iVar1;
    while (iVar3 = (int)lVar4, iVar3 <= *(int *)((long)local_8 + 8)) {
      lVar4 = lVar4 + 1;
      if (param_1 == *(QRunnable **)((long)local_8 + lVar4 * 8 + 8)) {
        *(undefined8 *)((long)local_8 + (long)iVar3 * 8 + 0x10) = 0;
        if (iVar1 == iVar3) {
          FUN_001a8a70();
        }
        if (*(int *)((long)local_8 + 8) < *(int *)((long)local_8 + 4)) {
                    /* try { // try from 001a7c88 to 001a7c8b has its CatchHandler @ 001a7ce8 */
          FUN_001a9240(lVar6 + 0x90,&local_8);
          operator_delete(local_8);
        }
        if (*(int *)(param_1 + 8) != -1) {
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        }
        FUN_0019663c(auStack_10);
        return 1;
      }
    }
    plVar5 = plVar5 + 1;
  } while( true );
}

