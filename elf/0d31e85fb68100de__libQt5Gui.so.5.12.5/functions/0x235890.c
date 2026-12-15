// 功能：功能未能确认；可见对 isValid、QWindow::handle 的调用。
// rea decompile_all
// name: QOpenGLWindow::makeCurrent
// address: 0x235890
// body: available
// range: 0x235890-0x235957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLWindow::makeCurrent() */

void __thiscall QOpenGLWindow::makeCurrent(QOpenGLWindow *this)

{
  char cVar1;
  long lVar2;
  QOffscreenSurface *pQVar3;
  QOpenGLWindow *pQVar4;
  long lVar5;
  QSurfaceFormat aQStack_8 [8];
  
  lVar5 = *(long *)(this + 8);
  cVar1 = isValid(this);
  if (cVar1 != '\0') {
    lVar2 = QWindow::handle((QWindow *)this);
    if (lVar2 == 0) {
      if (*(long *)(lVar5 + 0x1a0) == 0) {
        pQVar3 = operator_new(0x28);
        QOffscreenSurface::QOffscreenSurface(pQVar3,(QScreen *)0x0);
        if (pQVar3 != *(QOffscreenSurface **)(lVar5 + 0x1a0)) {
          *(QOffscreenSurface **)(lVar5 + 0x1a0) = pQVar3;
          FUN_00235e2c();
        }
        pQVar3 = *(QOffscreenSurface **)(lVar5 + 0x1a0);
        QOpenGLContext::format();
        QOffscreenSurface::setFormat(pQVar3,aQStack_8);
        QSurfaceFormat::~QSurfaceFormat(aQStack_8);
        QOffscreenSurface::create(*(QOffscreenSurface **)(lVar5 + 0x1a0));
      }
      pQVar4 = (QOpenGLWindow *)(*(long *)(lVar5 + 0x1a0) + 0x10);
      if (*(long *)(lVar5 + 0x1a0) == 0) {
        pQVar4 = (QOpenGLWindow *)0x0;
      }
    }
    else {
      pQVar4 = this + 0x10;
    }
    QOpenGLContext::makeCurrent(*(QOpenGLContext **)(lVar5 + 0x168),(QSurface *)pQVar4);
    FUN_00235214(lVar5);
  }
  return;
}

