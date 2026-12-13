// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: QThreadPoolPrivate::clear
// address: 0x1a7f3c
// body: available
// range: 0x1a7f3c-0x1a8057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadPoolPrivate::clear() */

void __thiscall QThreadPoolPrivate::clear(QThreadPoolPrivate *this)

{
  QThreadPoolPrivate *pQVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined1 auStack_8 [8];
  
  FUN_0019d4a4(auStack_8,this + 0x70);
  lVar6 = *(long *)(this + 0x90);
  pQVar1 = this + 0x90;
  lVar3 = *(long *)(lVar6 + 0x10);
  plVar4 = (long *)FUN_001a8b20(pQVar1);
  for (plVar7 = (long *)(lVar6 + lVar3); plVar4 != plVar7; plVar7 = plVar7 + 1) {
    lVar3 = *plVar7;
    while( true ) {
      iVar2 = *(int *)(lVar3 + 4);
      if (*(int *)(lVar3 + 8) < iVar2) break;
      lVar6 = lVar3 + (long)iVar2 * 8;
      plVar9 = *(long **)(lVar6 + 0x10);
      *(undefined8 *)(lVar6 + 0x10) = 0;
      *(int *)(lVar3 + 4) = iVar2 + 1;
      FUN_001a8a70(lVar3);
      if (((plVar9 != (long *)0x0) && ((int)plVar9[1] != -1)) &&
         (iVar2 = (int)plVar9[1] + -1, *(int *)(plVar9 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
      }
    }
  }
  lVar6 = *(long *)(this + 0x90);
  lVar3 = *(long *)(lVar6 + 0x10);
  puVar5 = (undefined8 *)FUN_001a8b20(pQVar1);
  for (puVar8 = (undefined8 *)(lVar6 + lVar3); puVar5 != puVar8; puVar8 = puVar8 + 1) {
    operator_delete((void *)*puVar8);
  }
                    /* try { // try from 001a8034 to 001a8037 has its CatchHandler @ 001a8058 */
  FUN_001a8f78(pQVar1,0,*(uint *)(*(long *)(this + 0x90) + 8) & 0x7fffffff,0);
  FUN_0019663c(auStack_8);
  return;
}

