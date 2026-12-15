// 功能：功能未能确认；可见对 QOpenGLShaderProgram::QOpenGLShaderProgram、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_0011d0cc
// address: 0x11d0cc
// body: available
// range: 0x11d0cc-0x11d25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0011d0cc(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QOpenGLShaderProgram *this;
  QOpenGLBuffer *this_00;
  undefined *puVar4;
  undefined *local_8;
  
  if (*param_1 != 0) {
    FUN_0011d07c();
  }
  this = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(this,(QObject *)0x0);
  *param_1 = (long)this;
  QOpenGLContext::currentContext();
  QOpenGLContext::format();
  iVar2 = QSurfaceFormat::profile();
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_8);
  if (iVar2 == 1) {
    local_8 = &DAT_001235a8;
    puVar4 = &DAT_00123620;
    QOpenGLShaderProgram::addCacheableShaderFromSourceFile(*param_1,1,(QSurfaceFormat *)&local_8);
    FUN_00116108((QSurfaceFormat *)&local_8);
  }
  else {
    local_8 = &DAT_00123698;
    QOpenGLShaderProgram::addCacheableShaderFromSourceFile(*param_1,1,(QSurfaceFormat *)&local_8);
    puVar4 = &DAT_00123708;
    FUN_00116108((QSurfaceFormat *)&local_8);
  }
  local_8 = puVar4;
  QOpenGLShaderProgram::addCacheableShaderFromSourceFile(*param_1,2,(QSurfaceFormat *)&local_8);
  FUN_00116108((QSurfaceFormat *)&local_8);
  QOpenGLShaderProgram::bindAttributeLocation((char *)*param_1,0x12415c);
  QOpenGLShaderProgram::bindAttributeLocation((char *)*param_1,0x124166);
  cVar1 = (**(code **)(*(long *)*param_1 + 0x60))();
  if (cVar1 != '\0') {
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)*param_1);
    *(undefined4 *)(param_1 + 2) = uVar3;
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)*param_1);
    *(undefined4 *)((long)param_1 + 0x14) = uVar3;
    this_00 = operator_new(8);
    QOpenGLBuffer::QOpenGLBuffer(this_00);
    param_1[1] = (long)this_00;
    cVar1 = QOpenGLBuffer::create();
    if (cVar1 != '\0') {
      QOpenGLBuffer::bind();
      QOpenGLBuffer::allocate((void *)param_1[1],0);
      QOpenGLBuffer::release();
      return cVar1;
    }
  }
  return '\0';
}

