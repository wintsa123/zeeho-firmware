// 功能：QQuickScrollBarAttached：设置 Vertical。
// rea decompile_all
// name: QQuickScrollBarAttached::setVertical
// address: 0x1c1624
// body: available
// range: 0x1c1624-0x1c181b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollBarAttached::setVertical(QQuickScrollBar*) */

void __thiscall
QQuickScrollBarAttached::setVertical(QQuickScrollBarAttached *this,QQuickScrollBar *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  QQuickScrollBar *pQVar3;
  long lVar4;
  undefined8 uVar5;
  Connection aCStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(this + 8);
  pQVar3 = *(QQuickScrollBar **)(lVar4 + 0x88);
  if (pQVar3 != param_1) {
    if (pQVar3 != (QQuickScrollBar *)0x0) {
      QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar3 + 8),lVar4 + 0x70,0x111);
      local_40 = QQuickControl::mirroredChanged;
      uStack_38 = 0;
      local_30 = &LAB_001c0c4c;
      local_28 = 0;
      QObject::disconnectImpl
                (*(QObject **)(lVar4 + 0x88),&local_40,*(QObject **)(lVar4 + 8),&local_30,
                 (QMetaObject *)&QQuickControl::staticMetaObject);
      local_60 = QQuickScrollBar::positionChanged;
      uStack_58 = 0;
      local_50 = FUN_001c0510;
      local_48 = 0;
      QObject::disconnectImpl
                (*(QObject **)(lVar4 + 0x88),&local_60,*(QObject **)(lVar4 + 8),&local_50,
                 (QMetaObject *)&QQuickScrollBar::staticMetaObject);
      if (*(long *)(lVar4 + 0x78) != 0) {
        FUN_001c12a4(lVar4);
      }
    }
    *(QQuickScrollBar **)(lVar4 + 0x88) = param_1;
    if (param_1 != (QQuickScrollBar *)0x0) {
      lVar1 = QQuickItem::parentItem();
      if (lVar1 == 0) {
        QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
        QQuickItem::setParentItem((QQuickItem *)param_1);
      }
      QQuickScrollBar::setOrientation(param_1,2);
      QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar4 + 0x70,0x111);
      uVar5 = *(undefined8 *)(lVar4 + 8);
      local_8 = 0;
      local_20 = QQuickControl::mirroredChanged;
      uStack_18 = 0;
      local_10 = &LAB_001c0c4c;
      puVar2 = operator_new(0x20);
      *puVar2 = 1;
      *(undefined1 **)(puVar2 + 2) = &LAB_001c1c98;
      *(undefined1 **)(puVar2 + 4) = local_10;
      *(undefined8 *)(puVar2 + 6) = local_8;
      QObject::connectImpl
                (aCStack_68,param_1,&local_20,uVar5,&local_10,puVar2,0,0,
                 &QQuickControl::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_68);
      FUN_001bfdd8(aCStack_68,param_1,QQuickScrollBar::positionChanged,0,*(undefined8 *)(lVar4 + 8),
                   FUN_001c0510,0);
      QMetaObject::Connection::~Connection(aCStack_68);
      if (*(long *)(lVar4 + 0x78) != 0) {
        FUN_001c0f34(lVar4);
      }
    }
    verticalChanged(this);
  }
  return;
}

