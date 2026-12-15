// 功能：调用 QFileSystemWatcher::fileChanged 处理状态变化。
// rea decompile_all
// name: FUN_0027cb80
// address: 0x27cb80
// body: available
// range: 0x27caa0-0x27cbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27cafc to 0x189900 QFileSystemWatcher::fileChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27cb6c to 0x18a2e0 QFileSystemWatcher::directoryChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27cbac to 0x189900 QFileSystemWatcher::fileChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27cbb8 to 0x18a2e0 QFileSystemWatcher::directoryChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cb80(QFileSystemWatcher *param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  QFileSystemWatcher *pQVar5;
  
  switch(param_2) {
  case 0:
    QFileSystemWatcher::fileChanged(param_1,*(undefined8 *)(param_3 + 8),0);
    return;
  case 1:
    QFileSystemWatcher::directoryChanged(param_1,*(undefined8 *)(param_3 + 8),0);
    return;
  case 2:
    break;
  case 3:
    cVar2 = **(char **)(param_3 + 0x10);
    uVar4 = *(undefined8 *)(param_3 + 8);
    lVar1 = *(long *)(param_1 + 8) + 0x88;
    pQVar5 = *(QFileSystemWatcher **)(*(long *)(param_1 + 8) + 8);
    cVar3 = QtPrivate::QStringList_contains(lVar1,uVar4,1);
    if (cVar3 == '\0') {
      return;
    }
    if (cVar2 != '\0') {
      FUN_0027a170(lVar1,uVar4);
    }
    QFileSystemWatcher::directoryChanged(pQVar5,uVar4,0);
    return;
  default:
    return;
  }
  cVar2 = **(char **)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 8);
  lVar1 = *(long *)(param_1 + 8) + 0x80;
  pQVar5 = *(QFileSystemWatcher **)(*(long *)(param_1 + 8) + 8);
  cVar3 = QtPrivate::QStringList_contains(lVar1,uVar4,1);
  if (cVar3 == '\0') {
    return;
  }
  if (cVar2 != '\0') {
    FUN_0027a170(lVar1,uVar4);
  }
  QFileSystemWatcher::fileChanged(pQVar5,uVar4,0);
  return;
}

