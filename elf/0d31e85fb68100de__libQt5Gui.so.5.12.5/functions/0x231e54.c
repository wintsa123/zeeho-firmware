// 功能：功能未能确认；可见对 isValid、QSurface::supportsOpenGL 的调用。
// rea decompile_all
// name: QOpenGLContext::swapBuffers
// address: 0x231e54
// body: available
// range: 0x231e54-0x231faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::swapBuffers(QSurface*) */

void __thiscall QOpenGLContext::swapBuffers(QOpenGLContext *this,QSurface *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)(this + 8);
  cVar1 = isValid(this);
  if (cVar1 != '\0') {
    if (param_1 == (QSurface *)0x0) {
      pcVar5 = "QOpenGLContext::swapBuffers() called with null argument";
    }
    else {
      cVar1 = QSurface::supportsOpenGL(param_1);
      if (cVar1 != '\0') {
        iVar2 = QSurface::surfaceClass(param_1);
        if ((iVar2 == 0) &&
           (lVar3 = qt_window_private((QWindow *)(param_1 + -0x10)), *(char *)(lVar3 + 0xc9) == '\0'
           )) {
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QOpenGLContext::swapBuffers() called with non-exposed window, behavior is undefined"
                    );
        }
        lVar3 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
        if (lVar3 == 0) {
          return;
        }
        (**(code **)(*(long *)param_1 + 0x10))((QSurfaceFormat *)&local_20,param_1);
        iVar2 = QSurfaceFormat::swapBehavior((QSurfaceFormat *)&local_20);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
        if (iVar2 == 1) {
          plVar4 = (long *)functions(this);
          (**(code **)(*plVar4 + 0x98))();
        }
        (**(code **)(**(long **)(lVar6 + 0xa0) + 0x20))(*(long **)(lVar6 + 0xa0),lVar3);
        return;
      }
      pcVar5 = "QOpenGLContext::swapBuffers() called with non-opengl surface";
    }
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 2;
    QMessageLogger::warning((char *)&local_20,pcVar5);
  }
  return;
}

