// 功能：功能未能确认；可见对 QMetaObject::cast、QObject::property 的调用。
// rea decompile_all
// name: QQuickOverlay::overlay
// address: 0x1b2fe8
// body: available
// range: 0x1b2fe8-0x1b3143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOverlay::overlay(QQuickWindow*) */

QQuickOverlay * QQuickOverlay::overlay(QQuickWindow *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  QQuickApplicationWindow *this;
  ulong uVar4;
  long lVar5;
  QQuickItem *pQVar6;
  QQuickOverlay *this_00;
  QQuickOverlay *local_18;
  QVariant local_10 [16];
  
  if (param_1 == (QQuickWindow *)0x0) {
    return (QQuickOverlay *)0x0;
  }
  this = (QQuickApplicationWindow *)
         QMetaObject::cast((QObject *)&QQuickApplicationWindow::staticMetaObject);
  if (this == (QQuickApplicationWindow *)0x0) {
    QObject::property((char *)param_1);
    iVar1 = QVariant::userType();
    uVar4 = QMetaType::typeFlags(iVar1);
    if ((uVar4 & 8) == 0) {
      uVar2 = FUN_001b379c();
      uVar3 = QVariant::userType();
      if (uVar2 == uVar3) {
        QVariant::constData();
      }
      else {
        QVariant::convert((int)local_10,(void *)(ulong)uVar2);
      }
    }
    local_18 = (QQuickOverlay *)QMetaObject::cast((QObject *)&staticMetaObject);
    QVariant::~QVariant(local_10);
    if (((local_18 == (QQuickOverlay *)0x0) && (lVar5 = QQuickWindow::contentItem(), lVar5 != 0)) &&
       (lVar5 = QQuickItem::window(), lVar5 != 0)) {
      pQVar6 = (QQuickItem *)QQuickWindow::contentItem();
      this_00 = operator_new(0x20);
      QQuickOverlay(this_00,pQVar6);
      local_18 = this_00;
      iVar1 = FUN_001b379c();
      QVariant::QVariant(local_10,iVar1,&local_18,1);
      QObject::setProperty((char *)param_1,(QVariant *)"_q_QQuickOverlay");
      QVariant::~QVariant(local_10);
    }
  }
  else {
    local_18 = (QQuickOverlay *)QQuickApplicationWindow::overlay(this);
  }
  return local_18;
}

