// 功能：功能未能确认；可见对 QObject::setParent、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_00324290
// address: 0x324290
// body: available
// range: 0x324290-0x32441b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00324290(long param_1)

{
  byte bVar1;
  QObject *pQVar2;
  long lVar3;
  QQuickItem *this;
  undefined1 auStack_8 [8];
  
  this = *(QQuickItem **)(param_1 + 8);
  pQVar2 = *(QObject **)(param_1 + 0x148);
  lVar3 = *(long *)(pQVar2 + 8);
  bVar1 = *(byte *)(lVar3 + 0x20);
  *(byte *)(lVar3 + 0x20) = bVar1 & 0xef;
  QObject::setParent(pQVar2);
  *(byte *)(lVar3 + 0x20) =
       *(byte *)(lVar3 + 0x20) & 0xe0 | *(byte *)(lVar3 + 0x20) & 0xf | (bVar1 >> 4 & 1) << 4;
  QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x148),this);
  if (DAT_00450204 < 0) {
    DAT_00450204 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00441cf0);
  }
  if (DAT_00450208 < 0) {
    DAT_00450208 = QMetaObject::indexOfSlot((char *)&QQuickFlickable::staticMetaObject);
  }
  QMetaObject::connect
            ((QObject *)(param_1 + 0x370),DAT_00450204,(QObject *)this,DAT_00450208,1,(int *)0x0);
  QMetaObject::Connection::~Connection(auStack_8);
  if (DAT_0045020c < 0) {
    DAT_0045020c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_00441cf0);
  }
  if (DAT_00450210 < 0) {
    DAT_00450210 = QMetaObject::indexOfSlot((char *)&QQuickFlickable::staticMetaObject);
  }
  QMetaObject::connect
            ((QObject *)(param_1 + 0x490),DAT_0045020c,(QObject *)this,DAT_00450210,1,(int *)0x0);
  QMetaObject::Connection::~Connection(auStack_8);
  QQuickItem::setAcceptedMouseButtons(this,1);
  QQuickItem::setAcceptTouchEvents(this,false);
  QQuickItem::setFiltersChildMouseEvents(this,true);
  QQuickItemPrivate::addItemChangeListener
            (*(QQuickItemPrivate **)(*(long *)(param_1 + 0x148) + 8),param_1 + 0x140,1);
  return;
}

