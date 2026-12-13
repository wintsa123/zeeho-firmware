// 功能：QQuickScrollBarAttached：设置 Horizontal。
// rea decompile_all
// name: QQuickScrollBarAttached::setHorizontal
// address: 0x1c116c
// body: available
// range: 0x1c116c-0x1c12a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollBarAttached::setHorizontal(QQuickScrollBar*) */

void __thiscall
QQuickScrollBarAttached::setHorizontal(QQuickScrollBarAttached *this,QQuickScrollBar *param_1)

{
  long lVar1;
  QQuickScrollBar *pQVar2;
  long lVar3;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar3 = *(long *)(this + 8);
  pQVar2 = *(QQuickScrollBar **)(lVar3 + 0x80);
  if (pQVar2 != param_1) {
    if (pQVar2 != (QQuickScrollBar *)0x0) {
      QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar2 + 8),lVar3 + 0x70,0x211);
      local_20 = QQuickScrollBar::positionChanged;
      uStack_18 = 0;
      local_10 = FUN_001c0438;
      local_8 = 0;
      QObject::disconnectImpl
                (*(QObject **)(lVar3 + 0x80),&local_20,*(QObject **)(lVar3 + 8),&local_10,
                 (QMetaObject *)&QQuickScrollBar::staticMetaObject);
      if (*(long *)(lVar3 + 0x78) != 0) {
        FUN_001c10ac(lVar3);
      }
    }
    *(QQuickScrollBar **)(lVar3 + 0x80) = param_1;
    if (param_1 != (QQuickScrollBar *)0x0) {
      lVar1 = QQuickItem::parentItem();
      if (lVar1 == 0) {
        QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
        QQuickItem::setParentItem((QQuickItem *)param_1);
      }
      QQuickScrollBar::setOrientation(param_1,1);
      QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar3 + 0x70,0x211);
      FUN_001bfdd8(aCStack_28,param_1,QQuickScrollBar::positionChanged,0,*(undefined8 *)(lVar3 + 8),
                   FUN_001c0438,0);
      QMetaObject::Connection::~Connection(aCStack_28);
      if (*(long *)(lVar3 + 0x78) != 0) {
        FUN_001c0dc0(lVar3);
      }
    }
    horizontalChanged(this);
  }
  return;
}

