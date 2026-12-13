// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickPopup::popupItem 的调用。
// rea decompile_all
// name: FUN_0011a500
// address: 0x11a500
// body: available
// range: 0x11a500-0x11a72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011a500(undefined8 param_1,QObject *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long local_28;
  QByteArray aQStack_20 [8];
  long local_18;
  QByteArray *pQStack_10;
  long *local_8;
  
  lVar2 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar2 == 0) {
    lVar2 = QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
    if (lVar2 != 0) {
      QQuickPopup::popupItem();
      lVar2 = QQuickItem::window();
LAB_0011a570:
      lVar2 = FUN_0011a090(param_1,lVar2,0);
      return lVar2;
    }
  }
  else {
    lVar2 = QQuickItem::parentItem();
    while (lVar2 != 0) {
      lVar2 = FUN_0011a090(param_1,lVar2,0);
      if (lVar2 != 0) {
        return lVar2;
      }
      lVar2 = QMetaObject::cast((QObject *)&QQuickPopup::staticMetaObject);
      if (lVar2 != 0) goto LAB_0011a570;
      lVar2 = QQuickItem::parentItem();
    }
    uVar3 = QQuickItem::window();
    lVar2 = FUN_0011a090(param_1,uVar3,0);
    if (lVar2 != 0) {
      return lVar2;
    }
  }
  lVar2 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
  if (lVar2 != 0) {
    QWindow::parent();
    lVar4 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
    if ((lVar4 != 0) && (lVar2 = FUN_0011a090(param_1,lVar2,0), lVar2 != 0)) {
      return lVar2;
    }
  }
  if ((param_2 == (QObject *)0x0) ||
     (pcVar5 = (char *)QtQml::qmlEngine(param_2), pcVar5 == (char *)0x0)) {
    lVar2 = 0;
  }
  else {
    QByteArray::QByteArray(aQStack_20,"_q_",-1);
    local_18 = QMetaObject::className();
    pQStack_10 = aQStack_20;
    local_8 = &local_18;
    FUN_0011adec(&local_28,(QVariant *)&pQStack_10);
    FUN_0011ab7c(aQStack_20);
    QObject::property(pcVar5);
    local_18 = FUN_0011b1f4((QVariant *)&pQStack_10);
    QVariant::~QVariant((QVariant *)&pQStack_10);
    if (local_18 == 0) {
      local_18 = FUN_0011a090(param_1,pcVar5,1);
      lVar2 = *(long *)(local_28 + 0x10);
      iVar1 = FUN_0011b0f0();
      QVariant::QVariant((QVariant *)&pQStack_10,iVar1,&local_18,1);
      QObject::setProperty(pcVar5,(QVariant *)(local_28 + lVar2));
      QVariant::~QVariant((QVariant *)&pQStack_10);
    }
    lVar2 = local_18;
    FUN_0011ab7c(&local_28);
  }
  return lVar2;
}

