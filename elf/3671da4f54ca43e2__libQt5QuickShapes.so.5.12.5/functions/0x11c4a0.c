// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: FUN_0011c4a0
// address: 0x11c4a0
// body: available
// range: 0x11c4a0-0x11c5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0011c4a0(void)

{
  bool bVar1;
  char cVar2;
  QOpenGLContext *pQVar3;
  QOpenGLContext *this;
  QOffscreenSurface *this_00;
  long lVar4;
  undefined *local_8;
  
  pQVar3 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (pQVar3 == (QOpenGLContext *)0x0) {
    this = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(this,(QObject *)0x0);
    FUN_00119e1c(0);
    cVar2 = QOpenGLContext::create();
    if (cVar2 == '\0') {
      this_00 = (QOffscreenSurface *)0x0;
      bVar1 = false;
      goto LAB_0011c58c;
    }
    this_00 = operator_new(0x28);
    QOffscreenSurface::QOffscreenSurface(this_00,(QScreen *)0x0);
    FUN_00119e30(0);
    QOpenGLContext::format();
    QOffscreenSurface::setFormat((QSurfaceFormat *)this_00);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
    QOffscreenSurface::create();
    cVar2 = QOpenGLContext::makeCurrent((QSurface *)this);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_0011c58c;
    pQVar3 = this;
  }
  else {
    this_00 = (QOffscreenSurface *)0x0;
    this = (QOpenGLContext *)0x0;
  }
  local_8 = &DAT_00122fc0;
  cVar2 = QOpenGLContext::hasExtension((QByteArray *)pQVar3);
  FUN_0011604c(&local_8);
  bVar1 = false;
  if (cVar2 != '\0') {
    lVar4 = QOpenGLContext::getProcAddress((char *)pQVar3);
    bVar1 = lVar4 != 0;
  }
LAB_0011c58c:
  FUN_00119e30(this_00);
  FUN_00119e1c(this);
  return bVar1;
}

