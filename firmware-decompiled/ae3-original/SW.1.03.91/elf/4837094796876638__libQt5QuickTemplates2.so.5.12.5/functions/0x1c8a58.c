// 功能：调用 QQuickStackViewAttached::indexChanged 处理状态变化。
// rea decompile_all
// name: FUN_001c8a58
// address: 0x1c8a58
// body: available
// range: 0x1c8a58-0x1c8b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c8b24 to 0x1824c0 QQuickStackViewAttached::statusChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c8a58(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  QQuickStackViewAttached *this;
  int iVar6;
  int iVar7;
  
  this = *(QQuickStackViewAttached **)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x80);
  if (lVar1 == 0) {
    lVar1 = 0;
    iVar7 = -1;
    iVar6 = 0;
  }
  else {
    iVar7 = *(int *)(lVar1 + 0x60);
    iVar6 = *(int *)(lVar1 + 0x98);
    lVar1 = *(long *)(lVar1 + 0x80);
  }
  lVar2 = QMetaObject::cast((QObject *)&QQuickStackView::staticMetaObject);
  if (lVar2 == 0) {
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  else {
    lVar3 = FUN_001caf38(*(undefined8 *)(lVar2 + 8),param_2);
    *(long *)(param_1 + 0x80) = lVar3;
    if (lVar3 != 0) {
      iVar4 = *(int *)(lVar3 + 0x60);
      iVar5 = *(int *)(lVar3 + 0x98);
      goto LAB_001c8ae4;
    }
  }
  iVar4 = -1;
  iVar5 = 0;
LAB_001c8ae4:
  if (iVar7 != iVar4) {
    QQuickStackViewAttached::indexChanged(this);
  }
  if (lVar2 != lVar1) {
    QQuickStackViewAttached::viewChanged(this);
  }
  if (iVar6 == iVar5) {
    return;
  }
  QQuickStackViewAttached::statusChanged(this);
  return;
}

