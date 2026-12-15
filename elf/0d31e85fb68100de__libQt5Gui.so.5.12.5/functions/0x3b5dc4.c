// 功能：功能未能确认；可见对 QOpenGLVertexArrayObject::isCreated、QOpenGLVertexArrayObject::bind 的调用。
// rea decompile_all
// name: QOpenGLTextureBlitter::bind
// address: 0x3b5dc4
// body: available
// range: 0x3b5dc4-0x3b5e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b5e88 to 0x1dee80 QOpenGLBuffer::release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureBlitter::bind(unsigned int) */

void __thiscall QOpenGLTextureBlitter::bind(QOpenGLTextureBlitter *this,uint param_1)

{
  char cVar1;
  int iVar2;
  QOpenGLBuffer *this_00;
  
  this_00 = *(QOpenGLBuffer **)this;
  cVar1 = QOpenGLVertexArrayObject::isCreated(*(QOpenGLVertexArrayObject **)(this_00 + 0x78));
  if (cVar1 != '\0') {
    QOpenGLVertexArrayObject::bind(*(QOpenGLVertexArrayObject **)(this_00 + 0x78));
  }
  *(uint *)(this_00 + 0x80) = param_1;
  iVar2 = FUN_003b5a64(param_1);
  QOpenGLShaderProgram::bind(*(QOpenGLShaderProgram **)(this_00 + (long)iVar2 * 0x30 + 0x10));
  QOpenGLBuffer::bind(this_00);
  QOpenGLShaderProgram::setAttributeBuffer
            (*(QOpenGLShaderProgram **)(this_00 + (long)iVar2 * 0x30 + 0x10),
             *(int *)(this_00 + (long)iVar2 * 0x30 + 0x18),0x1406,0,3,0);
  QOpenGLShaderProgram::enableAttributeArray
            (*(QOpenGLShaderProgram **)(this_00 + (long)iVar2 * 0x30 + 0x10),
             *(int *)(this_00 + (long)iVar2 * 0x30 + 0x18));
  QOpenGLBuffer::release(this_00);
  QOpenGLBuffer::bind(this_00 + 8);
  QOpenGLShaderProgram::setAttributeBuffer
            (*(QOpenGLShaderProgram **)(this_00 + (long)iVar2 * 0x30 + 0x10),
             *(int *)(this_00 + (long)iVar2 * 0x30 + 0x20),0x1406,0,2,0);
  QOpenGLShaderProgram::enableAttributeArray
            (*(QOpenGLShaderProgram **)(this_00 + (long)iVar2 * 0x30 + 0x10),
             *(int *)(this_00 + (long)iVar2 * 0x30 + 0x20));
  QOpenGLBuffer::release(this_00 + 8);
  return;
}

