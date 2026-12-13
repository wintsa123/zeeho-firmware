// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::surface 的调用。
// rea decompile_all
// name: FUN_003b31a0
// address: 0x3b31a0
// body: available
// range: 0x3b31a0-0x3b3383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b31a0(long param_1)

{
  char cVar1;
  QOpenGLContext *pQVar2;
  QSurface *pQVar3;
  long lVar4;
  long lVar5;
  QOffscreenSurface *this;
  QOpenGLContext *pQVar6;
  QObject *pQVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar7 = *(QObject **)(param_1 + 8);
  pQVar2 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (*(QOpenGLContext **)(param_1 + 0x88) == (QOpenGLContext *)0x0) {
    this = (QOffscreenSurface *)0x0;
    pQVar3 = (QSurface *)0x0;
    pQVar6 = (QOpenGLContext *)0x0;
  }
  else if (*(QOpenGLContext **)(param_1 + 0x88) == pQVar2) {
    this = (QOffscreenSurface *)0x0;
    pQVar3 = (QSurface *)0x0;
    pQVar6 = (QOpenGLContext *)0x0;
  }
  else {
    if (pQVar2 == (QOpenGLContext *)0x0) {
      pQVar3 = (QSurface *)0x0;
    }
    else {
      pQVar3 = (QSurface *)QOpenGLContext::surface(pQVar2);
    }
    lVar4 = QThread::currentThread();
    lVar5 = QObject::thread();
    pQVar6 = pQVar2;
    if (lVar4 == lVar5) {
      this = operator_new(0x28);
      QOffscreenSurface::QOffscreenSurface(this,(QScreen *)0x0);
      FUN_00235e2c(0);
      QOpenGLContext::format();
      QOffscreenSurface::setFormat(this,(QSurfaceFormat *)&local_20);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      QOffscreenSurface::create(this);
      cVar1 = QOpenGLContext::makeCurrent
                        (*(QOpenGLContext **)(param_1 + 0x88),(QSurface *)(this + 0x10));
      if (cVar1 != '\0') {
        pQVar2 = *(QOpenGLContext **)(param_1 + 0x88);
        goto LAB_003b3264;
      }
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning
                ((char *)&local_20,
                 "QOpenGLVertexArrayObject::destroy() failed to make VAO\'s context current");
    }
    else {
      this = (QOffscreenSurface *)0x0;
    }
    pQVar2 = (QOpenGLContext *)0x0;
  }
LAB_003b3264:
  if (*(QObject **)(param_1 + 0x88) != (QObject *)0x0) {
    QObject::disconnect(*(QObject **)(param_1 + 0x88),"2aboutToBeDestroyed()",pQVar7,
                        "1_q_contextAboutToBeDestroyed()");
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  if ((*(int *)(param_1 + 0x70) != 0) && (pQVar2 != (QOpenGLContext *)0x0)) {
    if (*(int *)(param_1 + 0x80) - 3U < 3) {
      (**(code **)(*(long *)(param_1 + 0x78) + 8))(1,param_1 + 0x70);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if ((pQVar6 != (QOpenGLContext *)0x0 && pQVar3 != (QSurface *)0x0) &&
     (cVar1 = QOpenGLContext::makeCurrent(pQVar6,pQVar3), cVar1 == '\0')) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QOpenGLVertexArrayObject::destroy() failed to restore current context");
  }
  FUN_00235e2c(this);
  return;
}

