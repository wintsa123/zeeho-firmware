// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: QOpenGLConfig::Gpu::fromContext
// address: 0x39a21c
// body: available
// range: 0x39a21c-0x39a3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLConfig::Gpu::fromContext() */

void __thiscall QOpenGLConfig::Gpu::fromContext(Gpu *this)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  QOpenGLContext *this_00;
  QOpenGLContext *this_01;
  long *plVar4;
  char *pcVar5;
  undefined8 *in_x8;
  QOffscreenSurface *this_02;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 *local_10;
  char *local_8;
  
  lVar3 = QOpenGLContext::currentContext();
  if (lVar3 == 0) {
    this_00 = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(this_00,(QObject *)0x0);
    FUN_00235df0(0);
    cVar2 = QOpenGLContext::create(this_00);
    if (cVar2 == '\0') {
      local_20 = 2;
      local_18 = 0;
      local_10 = (undefined8 *)0x0;
      this_02 = (QOffscreenSurface *)0x0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QOpenGLConfig::Gpu::fromContext: Failed to create temporary context");
      *in_x8 = 0;
      in_x8[1] = 1;
      in_x8[2] = &QArrayData::shared_null;
      in_x8[3] = &QArrayData::shared_null;
      goto LAB_0039a2ac;
    }
    this_02 = operator_new(0x28);
    QOffscreenSurface::QOffscreenSurface(this_02,(QScreen *)0x0);
    FUN_00235e2c(0);
    QOpenGLContext::format();
    QOffscreenSurface::setFormat(this_02,(QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QOffscreenSurface::create(this_02);
    QOpenGLContext::makeCurrent(this_00,(QSurface *)(this_02 + 0x10));
  }
  else {
    this_02 = (QOffscreenSurface *)0x0;
    this_00 = (QOpenGLContext *)0x0;
  }
  local_20 = 0;
  local_18 = 1;
  local_10 = &QArrayData::shared_null;
  local_8 = (char *)&QArrayData::shared_null;
  this_01 = (QOpenGLContext *)QOpenGLContext::currentContext();
  plVar4 = (long *)QOpenGLContext::functions(this_01);
  pcVar5 = (char *)(**(code **)(*plVar4 + 0xd0))(0x1f00);
  if (pcVar5 != (char *)0x0) {
    QByteArray::QByteArray((QByteArray *)&local_28,pcVar5,-1);
    puVar1 = local_28;
    local_28 = (undefined8 *)local_8;
    local_8 = (char *)puVar1;
    FUN_002016dc((QByteArray *)&local_28);
  }
  *(undefined4 *)in_x8 = (undefined4)local_20;
  *(undefined4 *)((long)in_x8 + 4) = local_20._4_4_;
  in_x8[1] = local_18;
  local_18 = 1;
  in_x8[2] = local_10;
  in_x8[3] = local_8;
  local_10 = &QArrayData::shared_null;
  local_8 = (char *)&QArrayData::shared_null;
  FUN_0039b954((QSurfaceFormat *)&local_20);
LAB_0039a2ac:
  FUN_00235e2c(this_02);
  FUN_00235df0(this_00);
  return;
}

