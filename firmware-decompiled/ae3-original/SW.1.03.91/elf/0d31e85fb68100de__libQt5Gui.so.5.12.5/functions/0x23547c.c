// 功能：功能未能确认；可见对 QWindow::handle、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_0023547c
// address: 0x23547c
// body: available
// range: 0x23547c-0x23560f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023547c(long param_1)

{
  QSurface *pQVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  QOpenGLContext *pQVar5;
  QOpenGLPaintDevice *this;
  QWindow *this_00;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(param_1 + 0x168) != 0) {
    return;
  }
  this_00 = *(QWindow **)(param_1 + 8);
  lVar4 = QWindow::handle(this_00);
  if (lVar4 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"Attempted to initialize QOpenGLWindow without a platform window");
  }
  pQVar5 = operator_new(0x10);
  QOpenGLContext::QOpenGLContext(pQVar5,(QObject *)0x0);
  if (pQVar5 != *(QOpenGLContext **)(param_1 + 0x168)) {
    *(QOpenGLContext **)(param_1 + 0x168) = pQVar5;
    FUN_00235df0();
  }
  QOpenGLContext::setShareContext
            (*(QOpenGLContext **)(param_1 + 0x168),*(QOpenGLContext **)(param_1 + 0x170));
  pQVar5 = *(QOpenGLContext **)(param_1 + 0x168);
  QWindow::requestedFormat();
  QOpenGLContext::setFormat(pQVar5,(QSurfaceFormat *)&local_20);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  cVar2 = QOpenGLContext::create(*(QOpenGLContext **)(param_1 + 0x168));
  if (cVar2 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QOpenGLWindow::beginPaint: Failed to create context")
    ;
  }
  pQVar1 = (QSurface *)(this_00 + 0x10);
  if (this_00 == (QWindow *)0x0) {
    pQVar1 = (QSurface *)0x0;
  }
  cVar2 = QOpenGLContext::makeCurrent(*(QOpenGLContext **)(param_1 + 0x168),pQVar1);
  if (cVar2 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QOpenGLWindow::beginPaint: Failed to make context current");
  }
  this = operator_new(0x28);
  QOpenGLPaintDevice::QOpenGLPaintDevice(this);
  *(undefined ***)this = &PTR_FUN_00487b70;
  *(QWindow **)(this + 0x20) = this_00;
  if (this != *(QOpenGLPaintDevice **)(param_1 + 0x180)) {
    *(QOpenGLPaintDevice **)(param_1 + 0x180) = this;
    FUN_00235e18();
  }
  if (*(int *)(param_1 + 0x160) == 1) {
    uVar3 = QOpenGLFramebufferObject::hasOpenGLFramebufferBlit();
    *(undefined1 *)(param_1 + 0x164) = uVar3;
  }
  (**(code **)(*(long *)this_00 + 0x130))(this_00);
  return;
}

