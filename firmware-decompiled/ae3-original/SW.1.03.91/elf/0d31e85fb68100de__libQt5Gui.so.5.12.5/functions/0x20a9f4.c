// 功能：调用 QGuiApplication::focusWindowChanged 处理状态变化。
// rea decompile_all
// name: QGuiApplicationPrivate::processActivatedEvent
// address: 0x20a9f4
// body: available
// range: 0x20a9f4-0x20acc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processActivatedEvent(QWindowSystemInterfacePrivate::ActivatedWindowEvent*)
    */

void QGuiApplicationPrivate::processActivatedEvent(ActivatedWindowEvent *param_1)

{
  QObject *this;
  QGuiApplicationPrivate *this_00;
  char cVar1;
  uint uVar2;
  uint uVar3;
  QWindow *this_01;
  long *plVar4;
  long lVar5;
  long lVar6;
  QObject *pQVar7;
  Connection aCStack_20 [8];
  QEvent aQStack_18 [24];
  
  this = focus_window;
  this_01 = (QWindow *)FUN_001ffe30(param_1 + 0x18);
  if (this != (QObject *)this_01) {
    if (((this_01 != (QWindow *)0x0) &&
        (plVar4 = (long *)QWindow::handle(this_01), plVar4 != (long *)0x0)) &&
       (cVar1 = (**(code **)(*plVar4 + 0x158))(), cVar1 != '\0')) {
      (**(code **)(*plVar4 + 0x150))(plVar4,0);
    }
    if (this == (QObject *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (**(code **)(*(long *)this + 0x80))(this);
      QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_18,0x17,7);
      QCoreApplication::sendSpontaneousEvent(this,aQStack_18);
      QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_18);
    }
    focus_window = (QObject *)this_01;
    if (QCoreApplication::self != (QObject *)0x0) {
      if (this == (QObject *)0x0) {
        cVar1 = (**(code **)(*platform_integration + 0x10))(platform_integration,8);
        if (cVar1 == '\0') {
          setApplicationState(4,0);
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x28);
        if ((((uVar3 & 0xfffffffb) == 3) && (this_01 != (QWindow *)0x0)) &&
           (uVar2 = QWindow::flags(this_01), (uVar2 & 9) == 9)) {
          uVar3 = 4;
        }
        QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_18,9,uVar3);
        QCoreApplication::sendSpontaneousEvent(this,aQStack_18);
        QObject::disconnect(this,"2focusObjectChanged(QObject*)",QCoreApplication::self,
                            "1_q_updateFocusObject(QObject*)");
        QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_18);
      }
      if (focus_window == (QObject *)0x0) {
        cVar1 = (**(code **)(*platform_integration + 0x10))(platform_integration,8);
        if (cVar1 == '\0') {
          setApplicationState(2,0);
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x28);
        if ((((uVar3 & 0xfffffffb) == 3) && (this != (QObject *)0x0)) &&
           (uVar2 = QWindow::flags((QWindow *)this), (uVar2 & 9) == 9)) {
          uVar3 = 4;
        }
        QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_18,8,uVar3);
        QCoreApplication::sendSpontaneousEvent(focus_window,aQStack_18);
        QObject::connect(aCStack_20,focus_window,"2focusObjectChanged(QObject*)",
                         QCoreApplication::self,"1_q_updateFocusObject(QObject*)",0);
        QMetaObject::Connection::~Connection(aCStack_20);
        QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_18);
      }
      if (self != (QGuiApplicationPrivate *)0x0) {
        (**(code **)(*(long *)self + 0x30))(self,this);
        lVar6 = QGuiApplication::focusObject();
        this_00 = self;
        if (lVar5 != lVar6) {
          pQVar7 = (QObject *)QGuiApplication::focusObject();
          _q_updateFocusObject(this_00,pQVar7);
        }
      }
      QGuiApplication::focusWindowChanged((QGuiApplication *)QCoreApplication::self,this_01);
      if (this != (QObject *)0x0) {
        QWindow::activeChanged((QWindow *)this);
      }
      if (this_01 != (QWindow *)0x0) {
        QWindow::activeChanged(this_01);
      }
    }
  }
  return;
}

