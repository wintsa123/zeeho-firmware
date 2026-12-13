// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: FUN_0011860c
// address: 0x11860c
// body: available
// range: 0x11860c-0x118717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0011860c(int param_1)

{
  char cVar1;
  long lVar2;
  QOpenGLContext *this;
  QOffscreenSurface *this_00;
  undefined8 uVar3;
  QSurfaceFormat aQStack_8 [8];
  
  if (param_1 != 2) {
    return DAT_00138e70;
  }
  if (DAT_00138f10 != '\0') {
    return DAT_00138e70;
  }
  DAT_00138f10 = 1;
  lVar2 = QOpenGLContext::currentContext();
  if (lVar2 == 0) {
    this = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(this,(QObject *)0x0);
    FUN_00119e1c(0);
    QOpenGLContext::create();
    this_00 = operator_new(0x28);
    QOffscreenSurface::QOffscreenSurface(this_00,(QScreen *)0x0);
    FUN_00119e30(0);
    QOpenGLContext::format();
    QOffscreenSurface::setFormat((QSurfaceFormat *)this_00);
    QSurfaceFormat::~QSurfaceFormat(aQStack_8);
    QOffscreenSurface::create();
    cVar1 = QOpenGLContext::makeCurrent((QSurface *)this);
    if (cVar1 == '\0') goto LAB_001186e8;
  }
  else {
    this_00 = (QOffscreenSurface *)0x0;
    this = (QOpenGLContext *)0x0;
  }
  uVar3 = QOpenGLContext::functions();
  DAT_00138e70 = QOpenGLExtensions::hasOpenGLExtension(uVar3,0x8000);
LAB_001186e8:
  FUN_00119e30(this_00);
  FUN_00119e1c(this);
  return DAT_00138e70;
}

