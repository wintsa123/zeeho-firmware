// 功能：功能未能确认；可见对 QMetaObject::cast、QObject::removeEventFilter 的调用。
// rea decompile_all
// name: FUN_001c3668
// address: 0x1c3668
// body: available
// range: 0x1c3668-0x1c3907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c3668(long param_1,QQuickItem *param_2,char param_3)

{
  long lVar1;
  QObject *pQVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  QQuickControl *this;
  undefined8 uVar5;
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
  
  if (*(QQuickItem **)(param_1 + 0x200) == param_2) {
    uVar3 = 0;
  }
  else {
    this = *(QQuickControl **)(param_1 + 8);
    FUN_001c3e68(this,0);
    lVar1 = QMetaObject::cast((QObject *)&QQuickScrollBarAttached::staticMetaObject);
    if (*(QObject **)(param_1 + 0x200) != (QObject *)0x0) {
      QObject::removeEventFilter(*(QObject **)(param_1 + 0x200));
      if (lVar1 != 0) {
        FUN_001c1364(*(undefined8 *)(lVar1 + 8),0);
      }
      pQVar2 = (QObject *)QQuickFlickable::contentItem();
      local_28 = 0;
      local_40 = QQuickItem::childrenChanged;
      uStack_38 = 0;
      local_30 = QQuickPanePrivate::contentChildrenChange;
      QObject::disconnectImpl
                (pQVar2,&local_40,*(QObject **)(param_1 + 8),&local_30,
                 (QMetaObject *)&QQuickItem::staticMetaObject);
      local_60 = QQuickFlickable::contentWidthChanged;
      uStack_58 = 0;
      local_50 = FUN_001c305c;
      local_48 = 0;
      QObject::disconnectImpl
                (*(QObject **)(param_1 + 0x200),&local_60,*(QObject **)(param_1 + 8),&local_50,
                 (QMetaObject *)&QQuickFlickable::staticMetaObject);
      local_68 = 0;
      local_80 = QQuickFlickable::contentHeightChanged;
      uStack_78 = 0;
      local_70 = FUN_001c30c0;
      QObject::disconnectImpl
                (*(QObject **)(param_1 + 0x200),&local_80,*(QObject **)(param_1 + 8),&local_70,
                 (QMetaObject *)&QQuickFlickable::staticMetaObject);
    }
    *(QQuickItem **)(param_1 + 0x200) = param_2;
    if (param_3 != '\0') {
      QQuickControl::setContentItem(this,param_2);
    }
    if (*(QObject **)(param_1 + 0x200) != (QObject *)0x0) {
      QObject::installEventFilter(*(QObject **)(param_1 + 0x200));
      if (*(char *)(param_1 + 0x1d8) == '\0') {
        FUN_001c305c(param_1);
      }
      else {
        QQuickFlickable::setContentWidth(*(double *)(param_1 + 0x1e0));
      }
      if (*(char *)(param_1 + 0x1d9) == '\0') {
        FUN_001c30c0(param_1);
      }
      else {
        QQuickFlickable::setContentHeight(*(double *)(param_1 + 0x1e8));
      }
      if (lVar1 != 0) {
        FUN_001c1364(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(param_1 + 0x200));
      }
      uVar3 = QQuickFlickable::contentItem();
      uVar5 = *(undefined8 *)(param_1 + 8);
      local_8 = 0;
      local_20 = QQuickItem::childrenChanged;
      uStack_18 = 0;
      local_10 = QQuickPanePrivate::contentChildrenChange;
      puVar4 = operator_new(0x20);
      *(undefined1 **)(puVar4 + 2) = &LAB_001b6ffc;
      *(code **)(puVar4 + 4) = local_10;
      *puVar4 = 1;
      *(undefined8 *)(puVar4 + 6) = local_8;
      QObject::connectImpl
                (aCStack_88,uVar3,&local_20,uVar5,&local_10,puVar4,0,0,&QQuickItem::staticMetaObject
                );
      QMetaObject::Connection::~Connection(aCStack_88);
      FUN_001c333c(aCStack_88,*(undefined8 *)(param_1 + 0x200),QQuickFlickable::contentWidthChanged,
                   0,*(undefined8 *)(param_1 + 8),FUN_001c305c,0);
      QMetaObject::Connection::~Connection(aCStack_88);
      FUN_001c333c(aCStack_88,*(undefined8 *)(param_1 + 0x200),QQuickFlickable::contentHeightChanged
                   ,0,*(undefined8 *)(param_1 + 8),FUN_001c30c0,0);
      QMetaObject::Connection::~Connection(aCStack_88);
    }
    uVar3 = 1;
  }
  return uVar3;
}

