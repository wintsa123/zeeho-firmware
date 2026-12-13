// 功能：功能未能确认；可见对 QQuickItem::setParentItem、QQuickItem::parentItem 的调用。
// rea decompile_all
// name: FUN_001d1f58
// address: 0x1d1f58
// body: available
// range: 0x1d1f58-0x1d20f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1f58(long param_1)

{
  long lVar1;
  QQuickItem *pQVar2;
  code *local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 uStack_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar2 = *(QQuickItem **)(param_1 + 8);
  QQuickItem::setParentItem(pQVar2);
  if (((*(ulong *)(param_1 + 0x270) & 0xfffffffffffffffc) != 0) &&
     (lVar1 = QQuickItem::parentItem(), *(long *)(param_1 + 0x2d0) == lVar1)) {
    QQuickItem::setParentItem((QQuickItem *)(*(ulong *)(param_1 + 0x270) & 0xfffffffffffffffc));
  }
  local_20 = QQuickTextEdit::contentSizeChanged;
  uStack_18 = 0;
  local_10 = FUN_001d12c4;
  local_8 = 0;
  QObject::disconnectImpl
            ((QObject *)pQVar2,&local_20,*(QObject **)(param_1 + 8),&local_10,
             (QMetaObject *)&QQuickTextEdit::staticMetaObject);
  local_40 = QQuickTextEdit::cursorRectangleChanged;
  uStack_38 = 0;
  local_30 = &LAB_001d10a8;
  local_28 = 0;
  QObject::disconnectImpl
            ((QObject *)pQVar2,&local_40,*(QObject **)(param_1 + 8),&local_30,
             (QMetaObject *)&QQuickTextEdit::staticMetaObject);
  local_60 = QQuickFlickable::contentXChanged;
  uStack_58 = 0;
  local_50 = QQuickItem::update;
  uStack_48 = 0;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x2d0),&local_60,(QObject *)pQVar2,&local_50,
             (QMetaObject *)&QQuickFlickable::staticMetaObject);
  local_70 = QQuickItem::update;
  uStack_68 = 0;
  local_80 = QQuickFlickable::contentYChanged;
  uStack_78 = 0;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x2d0),&local_80,(QObject *)pQVar2,&local_70,
             (QMetaObject *)&QQuickFlickable::staticMetaObject);
  QQuickItemPrivate::updateOrRemoveGeometryChangeListener
            (*(undefined8 *)(*(long *)(param_1 + 0x2d0) + 8),param_1 + 0x238,0);
  local_90 = FUN_001d1b88;
  uStack_88 = 0;
  local_a0 = QQuickFlickable::contentWidthChanged;
  uStack_98 = 0;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x2d0),&local_a0,*(QObject **)(param_1 + 8),&local_90,
             (QMetaObject *)&QQuickFlickable::staticMetaObject);
  local_b0 = FUN_001d1b88;
  uStack_a8 = 0;
  local_c0 = QQuickFlickable::contentHeightChanged;
  uStack_b8 = 0;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x2d0),&local_c0,*(QObject **)(param_1 + 8),&local_b0,
             (QMetaObject *)&QQuickFlickable::staticMetaObject);
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  return;
}

