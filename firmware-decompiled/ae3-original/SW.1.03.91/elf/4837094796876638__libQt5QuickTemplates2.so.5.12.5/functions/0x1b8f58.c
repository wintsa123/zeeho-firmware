// 功能：QQuickPopup：设置 ParentItem。
// rea decompile_all
// name: QQuickPopup::setParentItem
// address: 0x1b8f58
// body: available
// range: 0x1b8f58-0x1b90db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPopup::setParentItem(QQuickItem*) */

void __thiscall QQuickPopup::setParentItem(QQuickPopup *this,QQuickItem *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 *puVar3;
  code *pcVar4;
  QObject *pQVar5;
  long *plVar6;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  plVar6 = *(long **)(this + 8);
  pQVar5 = (QObject *)plVar6[0x1f];
  if (pQVar5 != (QObject *)param_1) {
    if (pQVar5 != (QObject *)0x0) {
      local_40 = QQuickItem::windowChanged;
      uStack_38 = 0;
      local_30 = FUN_001b81d0;
      local_28 = 0;
      QObject::disconnectImpl
                (pQVar5,&local_40,(QObject *)plVar6[1],&local_30,
                 (QMetaObject *)&QQuickItem::staticMetaObject);
      QQuickItemPrivate::removeItemChangeListener
                (*(undefined8 *)(plVar6[0x1f] + 8),plVar6 + 0xe,0x10);
    }
    pcVar4 = *(code **)(*plVar6 + 0x78);
    plVar6[0x1f] = (long)param_1;
    uVar1 = (*pcVar4)(plVar6);
    lVar2 = FUN_001bcd80();
    if (lVar2 != 0) {
      FUN_001bcf1c(uVar1,param_1);
    }
    if (param_1 == (QQuickItem *)0x0) {
      close(this);
      uVar1 = 0;
    }
    else {
      local_8 = 0;
      local_20 = QQuickItem::windowChanged;
      uStack_18 = 0;
      lVar2 = plVar6[1];
      local_10 = FUN_001b81d0;
      puVar3 = operator_new(0x20);
      *puVar3 = 1;
      *(undefined1 **)(puVar3 + 2) = &LAB_001bb704;
      *(code **)(puVar3 + 4) = local_10;
      *(undefined8 *)(puVar3 + 6) = local_8;
      QObject::connectImpl
                (aCStack_48,param_1,&local_20,lVar2,&local_10,puVar3,0,0,
                 &QQuickItem::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
      QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(plVar6[0x1f] + 8),plVar6 + 0xe,0x10);
      uVar1 = QQuickItem::window();
    }
    FUN_001b81d0(plVar6,uVar1);
    parentChanged(this);
  }
  return;
}

