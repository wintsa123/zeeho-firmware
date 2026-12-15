// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::handle 的调用。
// rea decompile_all
// name: QEglFSCursor::draw
// address: 0x12f398
// body: available
// range: 0x12f398-0x12f63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::draw(QRectF const&) */

void __thiscall QEglFSCursor::draw(QEglFSCursor *this,QRectF *param_1)

{
  QOpenGLFunctions *this_00;
  uint uVar1;
  uint *puVar2;
  char cVar3;
  long lVar4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined1 auStack_80 [8];
  long local_78;
  
  this_00 = (QOpenGLFunctions *)(this + 0x10);
  FUN_0013097c(auStack_80);
  QOpenGLContext::currentContext();
  lVar4 = QOpenGLContext::handle();
  if (*(long *)(lVar4 + 0x58) == 0) {
    QOpenGLFunctions::initializeOpenGLFunctions();
    createShaderPrograms();
    if (*(int *)(lVar4 + 0x6c) != 0) goto LAB_0012f418;
    createCursorTexture((uint *)this,(QImage *)(lVar4 + 0x6c));
    if (*(int *)(this + 0x18) != 0x18) {
      this[0x88] = (QEglFSCursor)0x0;
      goto LAB_0012f418;
    }
  }
  else {
LAB_0012f418:
    if (*(int *)(this + 0x18) != 0x18) goto LAB_0012f460;
  }
  if ((this[0x78] != (QEglFSCursor)0x0) || (*(long *)(this + 0x80) != *(long *)(lVar4 + 0x70))) {
    createCursorTexture((uint *)this,(QImage *)(lVar4 + 0x68));
    this[0x78] = (QEglFSCursor)0x0;
    this[0x88] = (QEglFSCursor)0x1;
    *(undefined8 *)(lVar4 + 0x70) = *(undefined8 *)(this + 0x80);
  }
LAB_0012f460:
  puVar2 = (uint *)(lVar4 + 0x6c);
  if (this[0x88] != (QEglFSCursor)0x0) {
    puVar2 = (uint *)(lVar4 + 0x68);
  }
  uVar1 = *puVar2;
  QOpenGLShaderProgram::bind();
  local_c0 = (float)*(double *)param_1;
  fStack_ac = (float)*(double *)(param_1 + 8);
  local_b8 = (float)(*(double *)param_1 + *(double *)(param_1 + 0x10));
  fStack_bc = (float)(*(double *)(param_1 + 8) + *(double *)(param_1 + 0x18));
  local_a0 = (float)*(double *)(this + 0x20);
  fStack_8c = (float)*(double *)(this + 0x28);
  local_98 = (float)(*(double *)(this + 0x20) + *(double *)(this + 0x30));
  fStack_9c = (float)(*(double *)(this + 0x28) + *(double *)(this + 0x38));
  fStack_b4 = fStack_bc;
  local_b0 = local_c0;
  local_a8 = local_b8;
  fStack_a4 = fStack_ac;
  fStack_94 = fStack_9c;
  local_90 = local_a0;
  local_88 = local_98;
  fStack_84 = fStack_8c;
  (**(code **)(*(long *)(this + 0x10) + 0x178))(0x84c0);
  QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar1);
  cVar3 = FUN_001305e4(local_78);
  if (cVar3 != '\0') {
    (**(code **)(local_78 + 0x10))(0);
  }
  QOpenGLFunctions::glBindBuffer(this_00,0x8892,0);
  QOpenGLShaderProgram::enableAttributeArray((int)*(undefined8 *)(lVar4 + 0x58));
  QOpenGLShaderProgram::enableAttributeArray((int)*(undefined8 *)(lVar4 + 0x58));
  QOpenGLShaderProgram::setAttributeArray
            ((int)*(undefined8 *)(lVar4 + 0x58),(float *)0x0,(int)&local_c0,2);
  QOpenGLShaderProgram::setAttributeArray
            ((int)*(undefined8 *)(lVar4 + 0x58),(float *)0x1,(int)&local_a0,2);
  QOpenGLShaderProgram::setUniformValue((int)*(undefined8 *)(lVar4 + 0x58),*(int *)(lVar4 + 0x60));
  QOpenGLShaderProgram::setUniformValue
            ((int)*(undefined8 *)(lVar4 + 0x58),(QMatrix4x4 *)(ulong)*(uint *)(lVar4 + 100));
  QOpenGLFunctions::glDisable(this_00,0xb44);
  (**(code **)(*(long *)(this + 0x10) + 0xa0))(0x901);
  QOpenGLFunctions::glEnable(this_00,0xbe2);
  (**(code **)(*(long *)(this + 0x10) + 8))(1,0x303);
  QOpenGLFunctions::glDisable(this_00,0xb71);
  (**(code **)(*(long *)(this + 0x10) + 0x78))(5,0,4);
  QOpenGLShaderProgram::disableAttributeArray((int)*(undefined8 *)(lVar4 + 0x58));
  QOpenGLShaderProgram::disableAttributeArray((int)*(undefined8 *)(lVar4 + 0x58));
  QOpenGLShaderProgram::release();
  FUN_00130614(auStack_80);
  return;
}

