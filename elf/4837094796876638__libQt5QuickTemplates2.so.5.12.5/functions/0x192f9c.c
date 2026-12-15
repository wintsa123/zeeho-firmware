// 功能：构造 QQuickApplicationWindowAttached 对象。
// rea decompile_all
// name: QQuickApplicationWindowAttached::QQuickApplicationWindowAttached
// address: 0x192f9c
// body: available
// range: 0x192f9c-0x1931a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickApplicationWindowAttached::QQuickApplicationWindowAttached(QObject*) */

void __thiscall
QQuickApplicationWindowAttached::QQuickApplicationWindowAttached
          (QQuickApplicationWindowAttached *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  QQuickPopup *pQVar4;
  long lVar5;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = operator_new(0x80);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_00212248;
  *(undefined8 *)(this_00 + 0x70) = 0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  lVar5 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_00213040;
  lVar1 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar1 == 0) {
    pQVar4 = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
    if (pQVar4 != (QQuickPopup *)0x0) {
      uVar2 = QQuickPopup::window(pQVar4);
      FUN_00192a08(lVar5,uVar2);
      FUN_00192f0c((Connection *)&local_10,pQVar4,QQuickPopup::windowChanged,0,lVar5 + 8,
                   FUN_00192a08,0);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
    }
  }
  else {
    uVar2 = QQuickItem::window();
    FUN_00192a08(lVar5,uVar2);
    local_10 = FUN_00192a08;
    local_8 = 0;
    local_20 = QQuickItem::windowChanged;
    uStack_18 = 0;
    uVar2 = *(undefined8 *)(lVar5 + 8);
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_0019458c;
    *(code **)(puVar3 + 4) = local_10;
    *(undefined8 *)(puVar3 + 6) = local_8;
    QObject::connectImpl
              (aCStack_28,lVar1,&local_20,uVar2,&local_10,puVar3,0,0,&QQuickItem::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
    if (*(long *)(lVar5 + 0x70) == 0) {
      do {
        pQVar4 = (QQuickPopup *)QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
        if (pQVar4 != (QQuickPopup *)0x0) {
          uVar2 = QQuickPopup::window(pQVar4);
          FUN_00192a08(lVar5,uVar2);
          FUN_00192f0c(aCStack_28,pQVar4,QQuickPopup::windowChanged,0,lVar5 + 8,FUN_00192a08,0);
          QMetaObject::Connection::~Connection(aCStack_28);
        }
        lVar1 = QQuickItem::parentItem();
      } while (lVar1 != 0);
    }
  }
  return;
}

