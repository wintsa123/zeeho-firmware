// 功能：功能未能确认；可见对 QOpenGLDebugLogger::messageLogged、QOpenGLDebugLogger::logMessage 的调用。
// rea decompile_all
// name: FUN_003b51ac
// address: 0x3b51ac
// body: available
// range: 0x3b5064-0x3b52af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b51dc to 0x1ebbf0 QOpenGLDebugLogger::messageLogged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b51e8 to 0x1e5f80 QOpenGLDebugLogger::logMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b51f8 to 0x1e0e40 QOpenGLDebugLogger::startLogging (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b5208 to 0x1e0720 QOpenGLDebugLogger::stopLogging (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b51ac(QOpenGLDebugLogger *param_1,int param_2,int param_3,undefined8 *param_4)

{
  QSurfaceFormat *this;
  char cVar1;
  undefined4 uVar2;
  QOpenGLContext *this_00;
  QSurface *pQVar3;
  QOffscreenSurface *this_01;
  long lVar4;
  undefined4 *puVar5;
  QOpenGLDebugLogger *this_02;
  QSurfaceFormat aQStack_28 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QOpenGLDebugLogger::messageLogged(param_1,(QOpenGLDebugMessage *)param_4[1]);
      return;
    case 1:
      QOpenGLDebugLogger::logMessage(param_1,(QOpenGLDebugMessage *)param_4[1]);
      return;
    case 2:
      uVar2 = *(undefined4 *)param_4[1];
      break;
    case 3:
      uVar2 = 0;
      break;
    case 4:
      QOpenGLDebugLogger::stopLogging(param_1);
      return;
    case 5:
      lVar4 = *(long *)(param_1 + 8);
      this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
      if (*(QOpenGLContext **)(lVar4 + 0xb8) == this_00) {
        this_01 = (QOffscreenSurface *)0x0;
        pQVar3 = (QSurface *)0x0;
      }
      else {
        if (this_00 == (QOpenGLContext *)0x0) {
          pQVar3 = (QSurface *)0x0;
        }
        else {
          pQVar3 = (QSurface *)QOpenGLContext::surface(this_00);
        }
        this_01 = operator_new(0x28);
        QOffscreenSurface::QOffscreenSurface(this_01,(QScreen *)0x0);
        this = aQStack_28 + 8;
        FUN_00235e2c(0);
        QOpenGLContext::format();
        QOffscreenSurface::setFormat(this_01,this);
        QSurfaceFormat::~QSurfaceFormat(this);
        QOffscreenSurface::create(this_01);
        cVar1 = QOpenGLContext::makeCurrent
                          (*(QOpenGLContext **)(lVar4 + 0xb8),(QSurface *)(this_01 + 0x10));
        if (cVar1 == '\0') {
          QMessageLogger::warning
                    ((char *)this,
                     "QOpenGLDebugLoggerPrivate::_q_contextAboutToBeDestroyed(): could not make the owning GL context current for cleanup"
                    );
        }
      }
      this_02 = *(QOpenGLDebugLogger **)(lVar4 + 8);
      QOpenGLDebugLogger::stopLogging(this_02);
      if (this_01 != (QOffscreenSurface *)0x0) {
        if (this_00 == (QOpenGLContext *)0x0) {
          QOpenGLContext::doneCurrent(*(QOpenGLContext **)(lVar4 + 0xb8));
        }
        else {
          QOpenGLContext::makeCurrent(this_00,pQVar3);
        }
      }
      QObject::disconnect(*(QObject **)(lVar4 + 0xb8),"2aboutToBeDestroyed()",(QObject *)this_02,
                          "1_q_contextAboutToBeDestroyed()");
      *(undefined8 *)(lVar4 + 0xb8) = 0;
      *(byte *)(lVar4 + 200) = *(byte *)(lVar4 + 200) & 0xfe;
      FUN_00235e2c(this_01);
      return;
    default:
      return;
    }
    QOpenGLDebugLogger::startLogging(param_1,uVar2);
    return;
  }
  if (param_2 == 0xc) {
    puVar5 = (undefined4 *)*param_4;
    if (((param_3 == 0) || (param_3 == 1)) && (*(int *)param_4[1] == 0)) {
      uVar2 = FUN_003b5750();
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    if (param_2 == 10) {
      if (*(code **)param_4[1] != QOpenGLDebugLogger::messageLogged) {
        return;
      }
      if (((undefined8 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (param_2 != 1) {
      return;
    }
    if (param_3 != 0) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    uVar2 = QOpenGLDebugLogger::loggingMode(param_1);
  }
  *puVar5 = uVar2;
  return;
}

