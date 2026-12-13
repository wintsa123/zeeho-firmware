// 功能：QQuickTumblerView：创建 View。
// rea decompile_all
// name: QQuickTumblerView::createView
// address: 0x12287c
// body: available
// range: 0x12287c-0x122a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTumblerView::createView() */

void __thiscall QQuickTumblerView::createView(QQuickTumblerView *this)

{
  char cVar1;
  QQuickPathView *this_00;
  QQmlContext *pQVar2;
  QQuickListView *this_01;
  undefined8 local_10;
  undefined4 local_8;
  
  cVar1 = QQuickTumbler::wrap();
  if (cVar1 == '\0') {
    if (*(long *)(this + 0x40) != 0) {
      QObject::deleteLater();
      FUN_00122c54(*(undefined8 *)(this + 0x40),0);
      QQuickItem::setParentItem(*(QQuickItem **)(this + 0x40));
      QQuickItem::setVisible(SUB81(*(undefined8 *)(this + 0x40),0));
      local_10 = 0;
      local_8 = 0x80000000;
      QQuickPathView::setModel(*(QVariant **)(this + 0x40));
      QVariant::~QVariant((QVariant *)&local_10);
      *(undefined8 *)(this + 0x40) = 0;
    }
    if (*(long *)(this + 0x48) == 0) {
      this_01 = operator_new(0x20);
      QQuickListView::QQuickListView(this_01,(QQuickItem *)0x0);
      *(QQuickListView **)(this + 0x48) = this_01;
      pQVar2 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
      QQmlEngine::setContextForObject((QObject *)this_01,pQVar2);
      FUN_00122c54(*(undefined8 *)(this + 0x48),this);
      QQuickItem::setParentItem(*(QQuickItem **)(this + 0x48));
      QQuickListView::setSnapMode(*(undefined8 *)(this + 0x48),1);
      QQuickItemView::setHighlightRangeMode(*(undefined8 *)(this + 0x48),2);
      QQuickItem::setClip(SUB81(*(undefined8 *)(this + 0x48),0));
      updateView(this);
      updateModel(this);
      QQuickItemView::setDelegate(*(QQmlComponent **)(this + 0x48));
      (**(code **)(**(long **)(this + 0x48) + 0x1b8))(*(long **)(this + 0x48),1000);
    }
  }
  else {
    if (*(long *)(this + 0x48) != 0) {
      QObject::deleteLater();
      FUN_00122c54(*(undefined8 *)(this + 0x48),0);
      QQuickItem::setParentItem(*(QQuickItem **)(this + 0x48));
      QQuickItem::setVisible(SUB81(*(undefined8 *)(this + 0x48),0));
      local_10 = 0;
      local_8 = 0x80000000;
      QQuickItemView::setModel(*(QVariant **)(this + 0x48));
      QVariant::~QVariant((QVariant *)&local_10);
      *(undefined8 *)(this + 0x48) = 0;
    }
    if (*(long *)(this + 0x40) == 0) {
      this_00 = operator_new(0x20);
      QQuickPathView::QQuickPathView(this_00,(QQuickItem *)0x0);
      *(QQuickPathView **)(this + 0x40) = this_00;
      pQVar2 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
      QQmlEngine::setContextForObject((QObject *)this_00,pQVar2);
      FUN_00122c54(*(undefined8 *)(this + 0x40),this);
      QQuickItem::setParentItem(*(QQuickItem **)(this + 0x40));
      QQuickPathView::setPath(*(QQuickPath **)(this + 0x40));
      QQuickPathView::setDelegate(*(QQmlComponent **)(this + 0x40));
      QQuickPathView::setPreferredHighlightBegin(0.5);
      QQuickPathView::setPreferredHighlightEnd(0.5);
      QQuickPathView::setHighlightMoveDuration((int)*(undefined8 *)(this + 0x40));
      QQuickItem::setClip(SUB81(*(undefined8 *)(this + 0x40),0));
      updateView(this);
      updateModel(this);
    }
  }
  return;
}

