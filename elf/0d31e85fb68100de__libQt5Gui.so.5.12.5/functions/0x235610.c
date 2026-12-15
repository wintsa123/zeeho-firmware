// 功能：功能未能确认；可见对 QOpenGLContext::makeCurrent、QWindow::devicePixelRatio 的调用。
// rea decompile_all
// name: FUN_00235610
// address: 0x235610
// body: available
// range: 0x235610-0x235837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235610(long param_1)

{
  QSurface *pQVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  QOpenGLFramebufferObject *this;
  long *plVar6;
  QOpenGLFunctions *this_00;
  QWindow *this_01;
  int iVar7;
  QOpenGLPaintDevice *this_02;
  double dVar8;
  int local_30;
  int local_2c;
  QOpenGLFramebufferObjectFormat aQStack_28 [8];
  int local_20 [6];
  char *local_8;
  
  this_01 = *(QWindow **)(param_1 + 8);
  FUN_0023547c();
  pQVar1 = (QSurface *)(this_01 + 0x10);
  if (this_01 == (QWindow *)0x0) {
    pQVar1 = (QSurface *)0x0;
  }
  QOpenGLContext::makeCurrent(*(QOpenGLContext **)(param_1 + 0x168),pQVar1);
  iVar2 = FUN_00215094(this_01);
  dVar8 = (double)QWindow::devicePixelRatio(this_01);
  iVar7 = (int)((double)iVar2 * dVar8);
  iVar2 = FUN_002150b0(this_01);
  dVar8 = (double)QWindow::devicePixelRatio(this_01);
  iVar2 = (int)((double)iVar2 * dVar8);
  local_30 = iVar7;
  local_2c = iVar2;
  if (*(int *)(param_1 + 0x160) < 1) {
    FUN_00235c08(param_1);
  }
  else if (((*(QOpenGLFramebufferObject **)(param_1 + 0x178) == (QOpenGLFramebufferObject *)0x0) ||
           (uVar5 = QOpenGLFramebufferObject::size(*(QOpenGLFramebufferObject **)(param_1 + 0x178)),
           local_30 != (int)uVar5)) || (local_2c != (int)((ulong)uVar5 >> 0x20))) {
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat(aQStack_28);
    QOpenGLFramebufferObjectFormat::setAttachment(aQStack_28,1);
    QWindow::requestedFormat();
    iVar3 = QSurfaceFormat::samples((QSurfaceFormat *)local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    if (0 < iVar3) {
      if (*(int *)(param_1 + 0x160) == 2) {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        local_20[4] = 0;
        local_20[5] = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)local_20,
                   "QOpenGLWindow: PartialUpdateBlend does not support multisampling");
      }
      else {
        QOpenGLFramebufferObjectFormat::setSamples(aQStack_28,iVar3);
      }
    }
    this = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject(this,(QSize *)&local_30,aQStack_28);
    if (this != *(QOpenGLFramebufferObject **)(param_1 + 0x178)) {
      *(QOpenGLFramebufferObject **)(param_1 + 0x178) = this;
      FUN_00235e04();
    }
    FUN_00235c08(param_1);
    QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat(aQStack_28);
  }
  local_20[1] = iVar2;
  local_20[0] = iVar7;
  QOpenGLPaintDevice::setSize(*(QOpenGLPaintDevice **)(param_1 + 0x180),(QSize *)local_20);
  this_02 = *(QOpenGLPaintDevice **)(param_1 + 0x180);
  dVar8 = (double)QWindow::devicePixelRatio(this_01);
  QOpenGLPaintDevice::setDevicePixelRatio(this_02,dVar8);
  plVar6 = (long *)QOpenGLContext::functions(*(QOpenGLContext **)(param_1 + 0x168));
  (**(code **)(*plVar6 + 0x170))(0,0,iVar7,iVar2);
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions(*(QOpenGLContext **)(param_1 + 0x168));
  uVar4 = QOpenGLContext::defaultFramebufferObject(*(QOpenGLContext **)(param_1 + 0x168));
  QOpenGLFunctions::glBindFramebuffer(this_00,0x8d40,uVar4);
  (**(code **)(*(long *)this_01 + 0x148))(this_01);
  if (0 < *(int *)(param_1 + 0x160)) {
    QOpenGLFramebufferObject::bind(*(QOpenGLFramebufferObject **)(param_1 + 0x178));
  }
  return;
}

