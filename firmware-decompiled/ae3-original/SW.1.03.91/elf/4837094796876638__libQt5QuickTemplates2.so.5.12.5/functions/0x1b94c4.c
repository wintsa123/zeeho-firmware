// 功能：功能未能确认；可见对 QQuickOverlay::overlay、QtQml::qmlAttachedPropertiesFunction 的调用。
// rea decompile_all
// name: FUN_001b94c4
// address: 0x1b94c4
// body: available
// range: 0x1b94c4-0x1b970f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b94c4(long *param_1)

{
  char cVar1;
  int iVar2;
  QQuickOverlay *this;
  QQuickOverlayAttached *this_00;
  long *plVar3;
  QQuickItem *this_01;
  QQmlContext *pQVar4;
  QQmlContext *this_02;
  QObject *this_03;
  double dVar5;
  QCursor aQStack_8 [8];
  
  this_03 = (QObject *)param_1[1];
  this = (QQuickOverlay *)QQuickOverlay::overlay((QQuickWindow *)param_1[0x21]);
  if (this == (QQuickOverlay *)0x0) {
    return;
  }
  if (((DAT_00227d70 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00227d70), iVar2 != 0)) {
    DAT_00227d78 = (_func_QObject_ptr_QObject_ptr *)
                   QtQml::qmlAttachedPropertiesFunction
                             ((QObject *)0x0,(QMetaObject *)&QQuickOverlay::staticMetaObject);
    __cxa_guard_release(&DAT_00227d70);
  }
  QtQml::qmlAttachedPropertiesObject(this_03,DAT_00227d78,false);
  this_00 = (QQuickOverlayAttached *)
            QMetaObject::cast((QObject *)&QQuickOverlayAttached::staticMetaObject);
  if (this_00 == (QQuickOverlayAttached *)0x0) {
LAB_001b9554:
    if (*(char *)((long)param_1 + 0x79) == '\0') {
      plVar3 = (long *)QQuickOverlay::modeless(this);
    }
    else {
      plVar3 = (long *)QQuickOverlay::modal(this);
    }
  }
  else {
    if (*(char *)((long)param_1 + 0x79) == '\0') {
      plVar3 = (long *)QQuickOverlayAttached::modeless(this_00);
    }
    else {
      plVar3 = (long *)QQuickOverlayAttached::modal(this_00);
    }
    if (plVar3 == (long *)0x0) goto LAB_001b9554;
  }
  if (param_1[0x20] != 0) goto LAB_001b96e8;
  if (plVar3 == (long *)0x0) {
LAB_001b9588:
    cVar1 = QQuickPopup::isModal((QQuickPopup *)this_03);
    this_01 = (QQuickItem *)0x0;
    if (cVar1 != '\0') {
      this_01 = operator_new(0x20);
      QQuickItem::QQuickItem(this_01,(QQuickItem *)0x0);
      goto LAB_001b9634;
    }
  }
  else {
    pQVar4 = (QQmlContext *)QQmlComponent::creationContext();
    if (pQVar4 == (QQmlContext *)0x0) {
      pQVar4 = (QQmlContext *)QtQml::qmlContext(this_03);
    }
    this_02 = operator_new(0x10);
    QQmlContext::QQmlContext(this_02,pQVar4,this_03);
    QQmlContext::setContextObject((QObject *)this_02);
    (**(code **)(*plVar3 + 0x68))(plVar3,this_02);
    this_01 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    if (this_01 == (QQuickItem *)0x0) goto LAB_001b9588;
LAB_001b9634:
    cVar1 = QQuickPopup::isVisible((QQuickPopup *)this_03);
    dVar5 = 1.0;
    if (cVar1 == '\0') {
      dVar5 = 0.0;
    }
    QQuickItem::setOpacity(dVar5);
    QQuickItem::setParentItem(this_01);
    QQuickPopup::popupItem((QQuickPopup *)this_03);
    QQuickItem::stackBefore(this_01);
    dVar5 = (double)QQuickPopup::z();
    QQuickItem::setZ(dVar5);
    cVar1 = QQuickPopup::isModal((QQuickPopup *)this_03);
    if (cVar1 != '\0') {
      QQuickItem::setAcceptedMouseButtons(this_01,0x7ffffff);
      QCursor::QCursor(aQStack_8,0);
      QQuickItem::setCursor((QCursor *)this_01);
      QCursor::~QCursor(aQStack_8);
      QQuickItem::setAcceptHoverEvents(SUB81(this_01,0));
    }
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x70))(plVar3);
    }
  }
  param_1[0x20] = (long)this_01;
LAB_001b96e8:
  (**(code **)(*param_1 + 0x50))(param_1);
  return;
}

