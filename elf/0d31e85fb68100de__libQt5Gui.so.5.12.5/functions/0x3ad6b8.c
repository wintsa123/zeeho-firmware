// 功能：功能未能确认；可见对 QOpenGLBuffer::destroy、QOpenGLVertexArrayObject::destroy 的调用。
// rea decompile_all
// name: FUN_003ad6b8
// address: 0x3ad6b8
// body: available
// range: 0x3ad6b8-0x3ad80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ad808 to 0x1eb100 QPaintEngineExPrivate::~QPaintEngineExPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad6b8(QPaintEngineExPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00483cd0;
  if (*(long **)(param_1 + 0x210) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x210) + 0x20))();
  }
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(param_1 + 0x3b0));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(param_1 + 0x3b8));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(param_1 + 0x3c0));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(param_1 + 0x3c8));
  QOpenGLVertexArrayObject::destroy((QOpenGLVertexArrayObject *)(param_1 + 0x3a0));
  if (*(int *)(param_1 + 0x310) != 0) {
    (**(code **)(*(long *)(param_1 + 0x200) + 0x208))(1,param_1 + 0x310);
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  FUN_0023f14c(param_1 + 0x4f8);
  FUN_0023f14c(param_1 + 0x4f0);
  QDashStroker::~QDashStroker((QDashStroker *)(param_1 + 0x458));
  if (*(void **)(param_1 + 0x450) != (void *)0x0) {
    free(*(void **)(param_1 + 0x450));
  }
  if (*(void **)(param_1 + 0x440) != (void *)0x0) {
    free(*(void **)(param_1 + 0x440));
  }
  if (*(void **)(param_1 + 0x3e0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3e0));
  }
  QOpenGLBuffer::~QOpenGLBuffer((QOpenGLBuffer *)(param_1 + 0x3c8));
  QOpenGLBuffer::~QOpenGLBuffer((QOpenGLBuffer *)(param_1 + 0x3c0));
  QOpenGLBuffer::~QOpenGLBuffer((QOpenGLBuffer *)(param_1 + 0x3b8));
  QOpenGLBuffer::~QOpenGLBuffer((QOpenGLBuffer *)(param_1 + 0x3b0));
  QOpenGLVertexArrayObject::~QOpenGLVertexArrayObject((QOpenGLVertexArrayObject *)(param_1 + 0x3a0))
  ;
  if (*(void **)(param_1 + 800) != (void *)0x0) {
    free(*(void **)(param_1 + 800));
  }
  FUN_0036ea20(param_1 + 0x308);
  FUN_003b0eac(param_1 + 0x2d0);
  FUN_003b0eac(param_1 + 0x298);
  QImage::~QImage((QImage *)(param_1 + 0x278));
  QBrush::~QBrush((QBrush *)(param_1 + 0x270));
  QBrush::~QBrush((QBrush *)(param_1 + 0x268));
  QRegion::~QRegion((QRegion *)(param_1 + 0x248));
  QPaintEngineExPrivate::~QPaintEngineExPrivate(param_1);
  return;
}

