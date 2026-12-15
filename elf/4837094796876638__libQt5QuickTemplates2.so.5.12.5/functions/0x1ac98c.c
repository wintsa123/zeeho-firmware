// 功能：QQuickMenuPrivate：设置 ParentMenu。
// rea decompile_all
// name: QQuickMenuPrivate::setParentMenu
// address: 0x1ac98c
// body: available
// range: 0x1ac98c-0x1acb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::setParentMenu(QQuickMenu*) */

void __thiscall QQuickMenuPrivate::setParentMenu(QQuickMenuPrivate *this,QQuickMenu *param_1)

{
  QQuickMenuPrivate *pQVar1;
  QQuickMenu *pQVar2;
  long lVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  QObject *this_00;
  undefined8 uVar6;
  Connection aCStack_88 [8];
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 local_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar1 = this + 0x180;
  this_00 = *(QObject **)(this + 8);
  pQVar2 = (QQuickMenu *)FUN_0018cd70(pQVar1);
  if (param_1 != pQVar2) {
    lVar3 = FUN_0018cd70(pQVar1);
    if (lVar3 != 0) {
      pQVar4 = (QObject *)FUN_0018cd70(pQVar1);
      local_60 = QQuickMenu::cascadeChanged;
      uStack_58 = 0;
      local_48 = 0;
      local_50 = QQuickMenu::setCascade;
      QObject::disconnectImpl
                (pQVar4,&local_60,this_00,&local_50,(QMetaObject *)&QQuickMenu::staticMetaObject);
      pQVar4 = (QObject *)FUN_0018cd70(pQVar1);
      local_68 = 0;
      local_80 = QQuickPopup::parentChanged;
      uStack_78 = 0;
      local_70 = resolveParentItem;
      QObject::disconnectImpl
                (pQVar4,&local_80,*(QObject **)(this + 8),&local_70,
                 (QMetaObject *)&QQuickPopup::staticMetaObject);
    }
    if (param_1 != (QQuickMenu *)0x0) {
      local_8 = 0;
      local_20 = QQuickMenu::cascadeChanged;
      uStack_18 = 0;
      local_10 = QQuickMenu::setCascade;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_001aef14;
      *(code **)(puVar5 + 4) = local_10;
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 6) = local_8;
      QObject::connectImpl
                ((Connection *)&local_30,param_1,&local_20,this_00,&local_10,puVar5,0,0,
                 &QQuickMenu::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_30);
      uVar6 = *(undefined8 *)(this + 8);
      local_28 = 0;
      local_40 = QQuickPopup::parentChanged;
      uStack_38 = 0;
      local_30 = resolveParentItem;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_001aee88;
      *puVar5 = 1;
      *(code **)(puVar5 + 4) = local_30;
      *(undefined8 *)(puVar5 + 6) = local_28;
      QObject::connectImpl
                (aCStack_88,param_1,&local_40,uVar6,(Connection *)&local_30,puVar5,0,0,
                 &QQuickPopup::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_88);
    }
    FUN_001af150(pQVar1,param_1);
    QQuickMenu::resetCascade((QQuickMenu *)this_00);
    resolveParentItem(this);
  }
  return;
}

