// 功能：QQuickWindowQmlImpl：设置 WindowVisibility。
// rea decompile_all
// name: QQuickWindowQmlImpl::setWindowVisibility
// address: 0x340480
// body: available
// range: 0x340480-0x340737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowQmlImpl::setWindowVisibility() */

void __thiscall QQuickWindowQmlImpl::setWindowVisibility(QQuickWindowQmlImpl *this)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  QObject *pQVar4;
  QUrl *this_00;
  code **ppcVar5;
  code **ppcVar6;
  undefined1 *puVar7;
  code *pcVar8;
  long *plVar9;
  long lVar10;
  QQmlError aQStack_60 [8];
  long local_58;
  QUrl aQStack_50 [8];
  QUrl aQStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar10 = *(long *)(this + 8);
  lVar3 = QWindow::transientParent();
  if (lVar3 != 0) {
    QWindow::transientParent();
    cVar1 = QWindow::isVisible();
    if (cVar1 == '\0') {
      return;
    }
  }
  QObject::sender();
  pQVar4 = (QObject *)FUN_002be390();
  if (pQVar4 == (QObject *)0x0) {
    lVar3 = QObject::sender();
    if (lVar3 != 0) {
      pQVar4 = (QObject *)QWindow::transientParent();
      ppcVar6 = &local_10;
      local_20 = QWindow::visibleChanged;
      uStack_18 = 0;
      puVar7 = (undefined1 *)&QWindow::staticMetaObject;
      local_8 = 0;
      local_10 = setWindowVisibility;
      ppcVar5 = &local_20;
      goto LAB_0034055c;
    }
  }
  else {
    ppcVar6 = &local_30;
    local_40 = QQuickItem::windowChanged;
    uStack_38 = 0;
    puVar7 = QQuickItem::staticMetaObject;
    local_28 = 0;
    local_30 = setWindowVisibility;
    ppcVar5 = &local_40;
LAB_0034055c:
    QObject::disconnectImpl(pQVar4,ppcVar5,(QObject *)this,ppcVar6,(QMetaObject *)puVar7);
  }
  if (*(int *)(lVar10 + 700) == 0) {
    if (*(char *)(lVar10 + 0x2b9) == '\0') goto LAB_00340570;
  }
  else if ((*(int *)(lVar10 + 700) < 2) || (*(char *)(lVar10 + 0x2b9) != '\0')) goto LAB_00340570;
  lVar3 = FUN_0032b858(this,0);
  this_00 = aQStack_48;
  QQmlError::QQmlError(aQStack_60);
  QQmlError::setObject((QObject *)aQStack_60);
  for (plVar9 = *(long **)(lVar3 + 0x20); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    QQmlContextData::url();
    cVar1 = QUrl::isEmpty();
    QUrl::~QUrl(this_00);
    if (cVar1 == '\0') {
      QQmlContextData::url();
      goto LAB_00340674;
    }
  }
  QUrl::QUrl(this_00);
LAB_00340674:
  QQmlError::setUrl((QUrl *)aQStack_60);
  QUrl::~QUrl(this_00);
  QQmlContextData::findObjectId(*(QObject **)(lVar3 + 0x20));
  if (*(int *)(local_58 + 4) == 0) {
    QCoreApplication::translate
              ("QQuickWindowQmlImpl","Conflicting properties \'visible\' and \'visibility\'",
               (char *)0x0,-1);
    QQmlError::setDescription((QString *)aQStack_60);
  }
  else {
    QCoreApplication::translate
              ("QQuickWindowQmlImpl",
               "Conflicting properties \'visible\' and \'visibility\' for Window \'%1\'",(char *)0x0
               ,-1);
    QString::arg(this_00,aQStack_50,&local_58,0,0x20);
    QQmlError::setDescription((QString *)aQStack_60);
    FUN_0021a56c(this_00);
    this_00 = aQStack_50;
  }
  FUN_0021a56c(this_00);
  QQmlEnginePrivate::warning(*(QQmlError **)(*(long *)(*(long *)(lVar3 + 0x20) + 8) + 8));
  FUN_0021a56c(&local_58);
  QQmlError::~QQmlError(aQStack_60);
LAB_00340570:
  plVar9 = QGuiApplicationPrivate::platform_integration;
  if (*(int *)(lVar10 + 700) == 1) {
    pcVar8 = *(code **)(*QGuiApplicationPrivate::platform_integration + 0xa8);
    uVar2 = QWindow::flags();
    uVar2 = (*pcVar8)(plVar9,uVar2);
    QWindow::setWindowState(this,uVar2);
    setVisible(this,*(bool *)(lVar10 + 0x2b9));
  }
  else {
    setVisibility(this);
  }
  return;
}

