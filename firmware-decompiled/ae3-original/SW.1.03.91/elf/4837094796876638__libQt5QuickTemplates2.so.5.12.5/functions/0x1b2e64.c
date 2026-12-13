// 功能：构造 QQuickOverlay 对象。
// rea decompile_all
// name: QQuickOverlay::QQuickOverlay
// address: 0x1b2e64
// body: available
// range: 0x1b2e64-0x1b2fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOverlay::QQuickOverlay(QQuickItem*) */

void __thiscall QQuickOverlay::QQuickOverlay(QQuickOverlay *this,QQuickItem *param_1)

{
  long lVar1;
  QQuickItemPrivate *this_00;
  QObject *pQVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = operator_new(0x178);
  QQuickItemPrivate::QQuickItemPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_00216710;
  *(undefined ***)(this_00 + 0x140) = &PTR_LAB_002167a0;
  *(undefined8 *)(this_00 + 0x148) = 0;
  *(undefined8 *)(this_00 + 0x150) = 0;
  *(undefined8 *)(this_00 + 0x168) = 0;
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(undefined8 **)(this_00 + 0x158) = &QArrayData::shared_null;
  *(undefined8 **)(this_00 + 0x160) = &QArrayData::shared_null;
  QQuickItem::QQuickItem((QQuickItem *)this,this_00,param_1);
  lVar4 = *(long *)(this + 8);
  *(undefined ***)(this + 0x10) = &PTR__QQuickOverlay_0021d0a0;
  *(undefined ***)this = &PTR_metaObject_0021cf28;
  QQuickItem::setZ(1000001.0);
  QQuickItem::setAcceptedMouseButtons(this,0x7ffffff);
  QQuickItem::setFiltersChildMouseEvents(SUB81(this,0));
  QQuickItem::setVisible(SUB81(this,0));
  if (param_1 != (QQuickItem *)0x0) {
    FUN_001b1ca0(lVar4);
    lVar1 = lVar4 + 0x140;
    if (lVar4 == 0) {
      lVar1 = 0;
    }
    QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar1,1);
    pQVar2 = (QObject *)QQuickItem::window();
    if (pQVar2 != (QObject *)0x0) {
      QObject::installEventFilter(pQVar2);
      local_8 = 0;
      local_20 = QWindow::contentOrientationChanged;
      uStack_18 = 0;
      uVar5 = *(undefined8 *)(lVar4 + 8);
      local_10 = FUN_001b1ca0;
      puVar3 = operator_new(0x20);
      *(undefined1 **)(puVar3 + 2) = &LAB_001b35f4;
      *(code **)(puVar3 + 4) = local_10;
      *puVar3 = 1;
      *(undefined8 *)(puVar3 + 6) = local_8;
      QObject::connectImpl
                (aCStack_28,pQVar2,&local_20,uVar5,&local_10,puVar3,0,0,&QWindow::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_28);
    }
  }
  return;
}

