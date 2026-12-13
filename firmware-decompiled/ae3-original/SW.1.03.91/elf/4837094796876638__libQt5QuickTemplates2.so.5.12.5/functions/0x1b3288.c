// 功能：构造 QQuickOverlayAttached 对象。
// rea decompile_all
// name: QQuickOverlayAttached::QQuickOverlayAttached
// address: 0x1b3288
// body: available
// range: 0x1b3288-0x1b346b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOverlayAttached::QQuickOverlayAttached(QObject*) */

void __thiscall
QQuickOverlayAttached::QQuickOverlayAttached(QQuickOverlayAttached *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  QQuickPopup *this_01;
  undefined8 uVar1;
  undefined4 *puVar2;
  code **ppcVar3;
  code **ppcVar4;
  long lVar5;
  Connection *this_02;
  undefined **ppuVar6;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = operator_new(0x88);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_002122f0;
  *(undefined8 *)(this_00 + 0x70) = 0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined8 *)(this_00 + 0x80) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  lVar5 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0021d0d0;
  ppuVar6 = (undefined **)&QQuickItem::staticMetaObject;
  this_01 = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (this_01 == (QQuickPopup *)0x0) {
    ppuVar6 = &QQuickPopup::staticMetaObject;
    this_01 = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
    if (this_01 == (QQuickPopup *)0x0) {
      uVar1 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
      FUN_001b3144(lVar5,uVar1);
      return;
    }
    uVar1 = QQuickPopup::window(this_01);
    FUN_001b3144(lVar5,uVar1);
    local_8 = 0;
    local_20 = QQuickPopup::windowChanged;
    uStack_18 = 0;
    local_10 = FUN_001b3144;
    uVar1 = *(undefined8 *)(lVar5 + 8);
    puVar2 = operator_new(0x20);
    *puVar2 = 1;
    *(undefined1 **)(puVar2 + 2) = &LAB_001b3708;
    this_02 = (Connection *)&local_30;
    *(code **)(puVar2 + 4) = local_10;
    *(undefined8 *)(puVar2 + 6) = local_8;
    ppcVar4 = &local_10;
    ppcVar3 = &local_20;
  }
  else {
    uVar1 = QQuickItem::window();
    FUN_001b3144(lVar5,uVar1);
    local_28 = 0;
    local_40 = QQuickItem::windowChanged;
    uStack_38 = 0;
    local_30 = FUN_001b3144;
    uVar1 = *(undefined8 *)(lVar5 + 8);
    puVar2 = operator_new(0x20);
    *puVar2 = 1;
    *(undefined1 **)(puVar2 + 2) = &LAB_001b3708;
    this_02 = (Connection *)&local_10;
    *(code **)(puVar2 + 4) = local_30;
    *(undefined8 *)(puVar2 + 6) = local_28;
    ppcVar4 = &local_30;
    ppcVar3 = &local_40;
  }
  QObject::connectImpl(this_02,this_01,ppcVar3,uVar1,ppcVar4,puVar2,0,0,ppuVar6);
  QMetaObject::Connection::~Connection(this_02);
  return;
}

