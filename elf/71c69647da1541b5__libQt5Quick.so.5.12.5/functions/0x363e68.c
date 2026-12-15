// 功能：调用 QQuickTableView::columnsChanged 处理状态变化。
// rea decompile_all
// name: FUN_00363e68
// address: 0x363e68
// body: available
// range: 0x363e68-0x363f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x363efc to 0x209880 QQuickTableView::rowsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00363e68(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  QQuickTableView *this;
  
  lVar1 = param_1 + 0x550;
  iVar2 = *(int *)(param_1 + 0x5fc);
  iVar3 = *(int *)(param_1 + 0x5f8);
  this = *(QQuickTableView **)(param_1 + 8);
  lVar6 = FUN_002375c8(lVar1);
  if (lVar6 == 0) {
    if (*(long **)(param_1 + 0x548) == (long *)0x0) {
      *(undefined8 *)(param_1 + 0x5f8) = 0;
      goto LAB_00363ec8;
    }
    uVar5 = (**(code **)(**(long **)(param_1 + 0x548) + 0x60))();
    *(undefined4 *)(param_1 + 0x5f8) = 1;
  }
  else {
    FUN_002375c8(lVar1);
    uVar4 = QQmlAdaptorModel::columnCount();
    FUN_002375c8(lVar1);
    uVar5 = QQmlAdaptorModel::rowCount();
    *(undefined4 *)(param_1 + 0x5f8) = uVar4;
  }
  *(undefined4 *)(param_1 + 0x5fc) = uVar5;
LAB_00363ec8:
  if (iVar3 != *(int *)(param_1 + 0x5f8)) {
    QQuickTableView::columnsChanged(this);
  }
  if (iVar2 == *(int *)(param_1 + 0x5fc)) {
    return;
  }
  QQuickTableView::rowsChanged(this);
  return;
}

