// 功能：功能未能确认；可见对 updateInsertIndex、insertResultItemIfValid 的调用。
// rea decompile_all
// name: QtPrivate::ResultStoreBase::insertResultItem
// address: 0x1adb28
// body: available
// range: 0x1adb28-0x1adbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::ResultStoreBase::insertResultItem(int, QtPrivate::ResultItem&) */

int __thiscall
QtPrivate::ResultStoreBase::insertResultItem(ResultStoreBase *this,int param_1,ResultItem *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int local_4;
  
  local_4 = param_1;
  if (((this[0x18] == (ResultStoreBase)0x0) || (param_1 == -1)) ||
     (param_1 <= *(int *)(this + 0x10))) {
    iVar2 = *(int *)param_2;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    iVar2 = updateInsertIndex(this,param_1,iVar2);
    insertResultItemIfValid(this,iVar2 - *(int *)(this + 0x28),param_2);
  }
  else {
    puVar3 = (undefined8 *)FUN_001adeb4(this + 0x20,&local_4);
    uVar1 = *(undefined8 *)(param_2 + 8);
    *puVar3 = *(undefined8 *)param_2;
    puVar3[1] = uVar1;
    iVar2 = local_4;
  }
  syncPendingResults(this);
  return iVar2;
}

