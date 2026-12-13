// 功能：功能未能确认；可见对 QThreadStorageData::finish 的调用。
// rea decompile_all
// name: QCoreApplicationPrivate::cleanupThreadData
// address: 0x2c9e3c
// body: available
// range: 0x2c9e3c-0x2c9f23 inclusive
// range: 0x2c9f38-0x2c9f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::cleanupThreadData() */

void __thiscall QCoreApplicationPrivate::cleanupThreadData(QCoreApplicationPrivate *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_8 [8];
  
  if ((*(long *)(this + 0x38) == 0) || (this[0xaa] != (QCoreApplicationPrivate)0x0)) {
    return;
  }
  QThreadStorageData::finish((void **)(*(long *)(this + 0x38) + 0x50));
  lVar4 = 0;
  FUN_0019d4a4(auStack_8,*(long *)(this + 0x38) + 0x30);
  while( true ) {
    lVar2 = *(long *)(*(long *)(this + 0x38) + 0x18);
    if (*(int *)(lVar2 + 4) <= (int)lVar4) break;
    lVar3 = *(long *)(lVar2 + 0x10) + lVar4 * 0x18;
    plVar1 = *(long **)(lVar2 + lVar3 + 8);
    if (plVar1 != (long *)0x0) {
      lVar2 = *(long *)(*(long *)(lVar2 + lVar3) + 8);
      *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + -1;
      *(byte *)((long)plVar1 + 0x12) = *(byte *)((long)plVar1 + 0x12) & 0xfe;
      (**(code **)(*plVar1 + 8))();
    }
    lVar4 = lVar4 + 1;
  }
                    /* try { // try from 002c9ef4 to 002c9ef7 has its CatchHandler @ 002c9f24 */
  FUN_002ccba0(*(long *)(this + 0x38) + 0x18,0,*(uint *)(lVar2 + 8) & 0x7fffffff,0);
  lVar4 = *(long *)(this + 0x38);
  *(undefined4 *)(lVar4 + 0x20) = 0;
  *(undefined1 *)(lVar4 + 0x70) = 0;
  this[0xaa] = (QCoreApplicationPrivate)0x1;
  FUN_0019663c(auStack_8);
  return;
}

