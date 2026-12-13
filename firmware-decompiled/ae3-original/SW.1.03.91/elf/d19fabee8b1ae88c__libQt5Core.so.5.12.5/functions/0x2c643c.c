// 功能：功能未能确认；通过 *plVar2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: QAbstractEventDispatcher::filterNativeEvent
// address: 0x2c643c
// body: available
// range: 0x2c643c-0x2c6507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractEventDispatcher::filterNativeEvent(QByteArray const&, void*, long*) */

char __thiscall
QAbstractEventDispatcher::filterNativeEvent
          (QAbstractEventDispatcher *this,QByteArray *param_1,void *param_2,long *param_3)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(this + 8);
  if (*(int *)(*(long *)(lVar6 + 0x70) + 0xc) != *(int *)(*(long *)(lVar6 + 0x70) + 8)) {
    lVar4 = *(long *)(lVar6 + 0x38);
    lVar5 = 0;
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    while( true ) {
      lVar3 = *(long *)(lVar6 + 0x70);
      if (*(int *)(lVar3 + 0xc) - *(int *)(lVar3 + 8) <= (int)lVar5) break;
      plVar2 = *(long **)(lVar3 + (lVar5 + *(int *)(lVar3 + 8)) * 8 + 0x10);
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 002c64c0 to 002c64c3 has its CatchHandler @ 002c6508 */
        cVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1,param_2,param_3);
        if (cVar1 != '\0') {
          *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -1;
          return cVar1;
        }
      }
      lVar5 = lVar5 + 1;
    }
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -1;
  }
  return '\0';
}

