// 功能：功能未能确认；可见对 QQuickFlickable::contentItem、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_001d34e8
// address: 0x1d34e8
// body: available
// range: 0x1d34e8-0x1d3683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d34e8(long param_1,undefined8 param_2)

{
  QQuickItem *pQVar1;
  QQuickItem *pQVar2;
  Connection aCStack_8 [8];
  
  *(undefined8 *)(param_1 + 0x2d0) = param_2;
  pQVar2 = *(QQuickItem **)(param_1 + 8);
  QQuickFlickable::contentItem();
  QQuickItem::setParentItem(pQVar2);
  pQVar1 = (QQuickItem *)(*(ulong *)(param_1 + 0x270) & 0xfffffffffffffffc);
  if (pQVar1 != (QQuickItem *)0x0) {
    QQuickItem::setParentItem(pQVar1);
  }
  FUN_001d15d8(aCStack_8,pQVar2,QQuickTextEdit::contentSizeChanged,0,*(undefined8 *)(param_1 + 8),
               FUN_001d12c4,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  FUN_001d15d8(aCStack_8,pQVar2,QQuickTextEdit::cursorRectangleChanged,0,
               *(undefined8 *)(param_1 + 8),&LAB_001d10a8,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickFlickable::*)(),void(QQuickItem::*)()>
            (aCStack_8,*(undefined8 *)(param_1 + 0x2d0),QQuickFlickable::contentXChanged,0,pQVar2,
             QQuickItem::update,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect<void(QQuickFlickable::*)(),void(QQuickItem::*)()>
            (aCStack_8,*(undefined8 *)(param_1 + 0x2d0),QQuickFlickable::contentYChanged,0,pQVar2,
             QQuickItem::update,0,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QQuickItemPrivate::updateOrAddGeometryChangeListener
            (*(undefined8 *)(*(long *)(param_1 + 0x2d0) + 8),param_1 + 0x238,0xc);
  FUN_001d1548(aCStack_8,*(undefined8 *)(param_1 + 0x2d0),QQuickFlickable::contentWidthChanged,0,
               *(undefined8 *)(param_1 + 8),FUN_001d1b88,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  FUN_001d1548(aCStack_8,*(undefined8 *)(param_1 + 0x2d0),QQuickFlickable::contentHeightChanged,0,
               *(undefined8 *)(param_1 + 8),FUN_001d1b88,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  FUN_001d1b88(param_1);
  return;
}

