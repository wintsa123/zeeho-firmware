// 功能：功能未能确认；可见对 QArrayData::deallocate、QMutex 的调用。
// rea decompile_all
// name: FUN_001a4024
// address: 0x1a4024
// body: available
// range: 0x1a4024-0x1a412f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4024(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = (long *)(param_1 + 0x38);
  if (QCoreApplicationPrivate::theMainThread == *plVar2) {
    QCoreApplicationPrivate::theMainThread = 0;
    FUN_001a4d50();
  }
  plVar5 = (long *)*plVar2;
  FUN_001a4928(plVar2);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x20))(plVar5);
  }
  for (lVar6 = 0; lVar4 = *(long *)(param_1 + 0x18), (int)lVar6 < *(int *)(lVar4 + 4);
      lVar6 = lVar6 + 1) {
    lVar3 = *(long *)(lVar4 + 0x10) + lVar6 * 0x18;
    plVar2 = *(long **)(lVar4 + lVar3 + 8);
    if (plVar2 != (long *)0x0) {
      lVar4 = *(long *)(*(long *)(lVar4 + lVar3) + 8);
      *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + -1;
      *(byte *)((long)plVar2 + 0x12) = *(byte *)((long)plVar2 + 0x12) & 0xfe;
      (**(code **)(*plVar2 + 8))();
    }
  }
  cVar1 = FUN_001945f4(*(undefined8 *)(param_1 + 0x50));
  if (cVar1 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x50),8,8);
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x30));
  FUN_001a48a0((long *)(param_1 + 0x18));
  FUN_001a48e4(param_1 + 0x10);
  return;
}

