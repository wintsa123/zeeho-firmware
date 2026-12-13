// 功能：调用 QQuickPathView::highlightItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0036a854
// address: 0x36a854
// body: available
// range: 0x36a854-0x36a99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36a93c to 0x204750 QQuickPathView::highlightItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036a854(long param_1)

{
  char cVar1;
  QQmlContext *pQVar2;
  QQmlContext *this;
  QQuickItem *this_00;
  code *pcVar3;
  QQuickItem *this_01;
  
  this_01 = *(QQuickItem **)(param_1 + 8);
  cVar1 = QQuickItem::isComponentComplete(this_01);
  if (cVar1 == '\0') {
    return;
  }
  if (*(QQuickItem **)(param_1 + 0x338) == (QQuickItem *)0x0) {
    cVar1 = '\0';
  }
  else {
    QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x338),(QQuickItem *)0x0);
    QObject::deleteLater();
    *(undefined8 *)(param_1 + 0x338) = 0;
  }
  if (*(long *)(param_1 + 0x330) == 0) {
    this_00 = operator_new(0x20);
    QQuickItem::QQuickItem(this_00,(QQuickItem *)0x0);
LAB_0036a96c:
    FUN_0032b888(this_00,this_01);
    QQuickItem::setParentItem(this_00,this_01);
    *(QQuickItem **)(param_1 + 0x338) = this_00;
  }
  else {
    pQVar2 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar2 == (QQmlContext *)0x0) {
      pQVar2 = (QQmlContext *)QtQml::qmlContext((QObject *)this_01);
    }
    this = operator_new(0x10);
    QQmlContext::QQmlContext(this,pQVar2,(QObject *)0x0);
    pQVar2 = (QQmlContext *)
             (**(code **)(**(long **)(param_1 + 0x330) + 0x60))(*(long **)(param_1 + 0x330),this);
    if (pQVar2 == (QQmlContext *)0x0) {
      pcVar3 = *(code **)(*(long *)this + 0x20);
    }
    else {
      FUN_0032b888(this,pQVar2);
      this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
      if (this_00 != (QQuickItem *)0x0) goto LAB_0036a96c;
      pcVar3 = *(code **)(*(long *)pQVar2 + 0x20);
      this = pQVar2;
    }
    (*pcVar3)(this);
    if (cVar1 == '\0') {
      return;
    }
  }
  QQuickPathView::highlightItemChanged((QQuickPathView *)this_01);
  return;
}

