// 功能：功能未能确认；可见对 QMessageLogger::warning、QMutex::lock 的调用。
// rea decompile_all
// name: QThreadStorageData::set
// address: 0x1a9680
// body: available
// range: 0x1a9680-0x1a979f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadStorageData::set(void*) */

long * __thiscall QThreadStorageData::set(QThreadStorageData *this,void *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar1 = FUN_001a4d84(1);
  if (lVar1 == 0) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QThreadStorage::set: QThreadStorage can only be used with threads started with QThread"
              );
    return (long *)0x0;
  }
  if (*(int *)(*(long *)(lVar1 + 0x50) + 4) <= *(int *)this) {
    FUN_001a9af4(lVar1 + 0x50,*(int *)this + 1);
  }
  plVar2 = (long *)FUN_001a9da4(lVar1 + 0x50,*(undefined4 *)this);
  if (*plVar2 == 0) goto LAB_001a9788;
  local_20 = &DAT_00503f80;
  QMutex::lock((QMutex *)&DAT_00503f80);
  local_20 = (undefined *)((ulong)local_20 | 1);
  plVar3 = (long *)FUN_001a9318();
  if (plVar3 == (long *)0x0) {
LAB_001a9790:
    pcVar4 = (code *)0x0;
  }
  else {
    lVar1 = *plVar3;
    if (*(uint *)(lVar1 + 4) <= *(uint *)this) goto LAB_001a9790;
    pcVar4 = *(code **)(lVar1 + *(long *)(lVar1 + 0x10) + (long)(int)*(uint *)this * 8);
  }
  FUN_0019663c(&local_20);
  lVar1 = *plVar2;
  *plVar2 = 0;
  if (pcVar4 != (code *)0x0) {
                    /* try { // try from 001a9798 to 001a979b has its CatchHandler @ 001a97a0 */
    (*pcVar4)(lVar1);
  }
  FUN_0019663c(&local_20);
LAB_001a9788:
  *plVar2 = (long)param_1;
  return plVar2;
}

