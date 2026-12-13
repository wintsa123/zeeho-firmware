// 功能：构造 QMutexPool 对象。
// rea decompile_all
// name: QMutexPool::QMutexPool
// address: 0x1a5c60
// body: available
// range: 0x1a5c60-0x1a5d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMutexPool::QMutexPool(QMutex::RecursionMode, int) */

void __thiscall QMutexPool::QMutexPool(QMutexPool *this,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *(uint *)(this + 4) = param_3;
  if ((int)param_3 < 0x84) {
    *(QMutexPool **)(this + 8) = this + 0x10;
    uVar1 = 0x83;
  }
  else {
    pvVar2 = malloc(-(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3);
    *(void **)(this + 8) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      qBadAlloc();
    }
    uVar1 = *(undefined4 *)(this + 4);
  }
  *(undefined4 *)this = uVar1;
  puVar3 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)(this + 4) * 8);
  while (*(undefined8 **)(this + 8) != puVar3) {
    puVar3 = puVar3 + -1;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0;
    }
  }
  *(undefined4 *)(this + 0x428) = param_2;
  for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
    *(undefined8 *)(*(long *)(this + 8) + lVar4 * 8) = 0;
  }
  return;
}

