// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOffscreenSurface::QOffscreenSurface 的调用。
// rea decompile_all
// name: FUN_001b1310
// address: 0x1b1310
// body: available
// range: 0x1b1310-0x1b1457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1310(QPlatformBackingStore *param_1)

{
  long lVar1;
  QOffscreenSurface *this;
  long lVar2;
  QSurface *pQVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined ***)param_1 = &PTR_FUN_001e98d0;
  if (*(int *)(param_1 + 0x40) == 0) goto LAB_001b13dc;
  lVar1 = QOpenGLContext::currentContext();
  if (lVar1 == 0) {
    lVar1 = FUN_001b0898();
    pQVar3 = *(QSurface **)(lVar1 + 0x10);
    this = operator_new(0x28);
    QOffscreenSurface::QOffscreenSurface(this,(QScreen *)0x0);
    FUN_001b1ad8(0);
    QOpenGLContext::format();
    QOffscreenSurface::setFormat((QSurfaceFormat *)this);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QOffscreenSurface::create();
    QOpenGLContext::makeCurrent(pQVar3);
  }
  else {
    this = (QOffscreenSurface *)0x0;
  }
  if (*(long *)(param_1 + 0x48) == 0) {
LAB_001b1420:
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QOpenGLCompositorBackingStore: Texture is not valid in the current context");
  }
  else {
    lVar1 = QOpenGLContext::shareGroup();
    lVar2 = QOpenGLContext::shareGroup();
    if (lVar1 != lVar2) goto LAB_001b1420;
    glDeleteTextures(1,param_1 + 0x40);
  }
  if (this != (QOffscreenSurface *)0x0) {
    QOpenGLContext::doneCurrent();
  }
  FUN_001b1ad8(this);
LAB_001b13dc:
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x50) + 0x20))();
  }
  QRegion::~QRegion((QRegion *)(param_1 + 0x38));
  QImage::~QImage((QImage *)(param_1 + 0x18));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return;
}

