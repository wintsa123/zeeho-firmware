// 功能：QWindowPrivate：设置 可见性。
// rea decompile_all
// name: QWindowPrivate::setVisible
// address: 0x2136e4
// body: available
// range: 0x2136e4-0x2138db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::setVisible(bool) */

void __thiscall QWindowPrivate::setVisible(QWindowPrivate *this,bool param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  QWindow *this_00;
  undefined8 local_18 [3];
  
  this_00 = *(QWindow **)(this + 8);
  if (this[0x88] == (QWindowPrivate)param_1) {
    if (*(long *)(this + 0x80) != 0) {
      return;
    }
  }
  else {
    this[0x88] = (QWindowPrivate)param_1;
    QWindow::visibleChanged(this_00,param_1);
    updateVisibility(this);
  }
  if (*(long *)(this + 0x80) == 0) {
    if ((*(QWindow **)(this + 0x78) != (QWindow *)0x0) &&
       (lVar3 = QWindow::handle(*(QWindow **)(this + 0x78)), lVar3 == 0)) {
      return;
    }
    if (param_1) {
      QWindow::create(this_00);
LAB_00213744:
      QCoreApplication::removePostedEvents(QCoreApplication::self,0x14);
      iVar2 = QWindow::type(this_00);
      lVar3 = QGuiApplicationPrivate::self;
      if (iVar2 == 1) {
        if (*(int *)(*(long *)(QGuiApplicationPrivate::self + 0xd0) + 4) != 0) {
          QWindow::setTitle(this_00,(QString *)(QGuiApplicationPrivate::self + 0xd0));
          local_18[0] = *(undefined8 *)(lVar3 + 0xd0);
          *(undefined8 **)(lVar3 + 0xd0) = &QArrayData::shared_null;
          FUN_001f37ac((QShowEvent *)local_18);
        }
        cVar1 = QIcon::isNull((QIcon *)(lVar3 + 0xd8));
        if (cVar1 == '\0') {
          QWindow::setIcon(this_00,(QIcon *)(lVar3 + 0xd8));
        }
        if (DAT_0049db01 == '\0') {
          DAT_0049db01 = '\x01';
          QGuiApplicationPrivate::applyWindowGeometrySpecificationTo(this_00);
        }
      }
      QShowEvent::QShowEvent((QShowEvent *)local_18);
      QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)local_18);
      QShowEvent::~QShowEvent((QShowEvent *)local_18);
    }
  }
  else if (param_1) goto LAB_00213744;
  cVar1 = QWindow::isModal(this_00);
  if (cVar1 == '\0') {
    if (!param_1) goto LAB_00213870;
    lVar3 = QGuiApplication::modalWindow();
    if ((lVar3 != 0) &&
       (lVar3 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0048d670), lVar3 == 0)) {
      QGuiApplicationPrivate::updateBlockedStatus(this_00);
    }
  }
  else {
    if (!param_1) {
      QGuiApplicationPrivate::hideModalWindow(this_00);
      goto LAB_00213870;
    }
    QGuiApplicationPrivate::showModalWindow(this_00);
  }
  if ((this[0x138] != (QWindowPrivate)0x0) ||
     (lVar3 = QGuiApplication::overrideCursor(), lVar3 != 0)) {
    applyCursor(this);
  }
LAB_00213870:
  plVar4 = *(long **)(this + 0x80);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x50))(plVar4,param_1);
  }
  if (!param_1) {
    QHideEvent::QHideEvent((QHideEvent *)local_18);
    QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)local_18);
    QHideEvent::~QHideEvent((QHideEvent *)local_18);
  }
  return;
}

