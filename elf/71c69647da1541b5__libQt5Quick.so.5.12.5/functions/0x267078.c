// 功能：功能未能确认；可见对 QOpenGLShaderProgram::setUniformValue、QOpenGLFunctions::glBlendFunc 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::visualizeOverdraw
// address: 0x267078
// body: available
// range: 0x267078-0x2672e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::visualizeOverdraw() */

void __thiscall QSGBatchRenderer::Renderer::visualizeOverdraw(Renderer *this)

{
  QOpenGLFunctions *this_00;
  int iVar1;
  void *pvVar2;
  Node *pNVar3;
  QQuickWindow *this_01;
  long lVar4;
  float fVar5;
  undefined8 local_248;
  undefined1 auStack_240 [72];
  undefined1 auStack_1f8 [72];
  undefined1 auStack_1b0 [72];
  undefined1 auStack_168 [72];
  undefined1 auStack_120 [288];
  
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  lVar4 = *(long *)(*(long *)(this + 0x1c8) + 0x10);
  iVar1 = (int)lVar4;
  QOpenGLShaderProgram::setUniformValue(iVar1,0.5,0.5,1.0,1.0);
  QOpenGLShaderProgram::setUniformValue(iVar1,*(int *)(lVar4 + 0x20));
  QOpenGLFunctions::glBlendFunc(this_00,1,1);
  fVar5 = DAT_0045067c + 0.0062831854;
  DAT_0045067c = 0.0;
  if (fVar5 <= 6.2831855) {
    DAT_0045067c = fVar5;
  }
  fVar5 = sinf(DAT_0045067c);
  FUN_0024cc70(auStack_240);
  QMatrix4x4::rotate(20.0,1.0,0.0,0.0);
  FUN_0024cc70(auStack_1f8);
  QMatrix4x4::rotate(fVar5 * 80.0,0.0,0.0,1.0);
  FUN_0024cc70(auStack_1b0);
  QMatrix4x4::translate(0.0,0.0,1.0);
  FUN_0024cc70(auStack_168);
  QMatrix4x4::translate(0.0,0.5,4.0);
  QMatrix4x4::scale(2.0,2.0,1.0);
  QMatrix4x4::rotate(-30.0,1.0,0.0,0.0);
  QMatrix4x4::rotate(fVar5 * 80.0,0.0,1.0,0.0);
  QMatrix4x4::translate(0.0,0.0,-1.0);
  QOpenGLShaderProgram::setUniformValue(iVar1,(QMatrix4x4 *)(ulong)*(uint *)(lVar4 + 0x18));
  pvVar2 = memcpy(auStack_120,&DAT_003cba98,0x120);
  QOpenGLFunctions::glVertexAttribPointer(this_00,0,3,0x1406,'\0',0,pvVar2);
  (**(code **)(*(long *)(this + 0xe0) + 0x100))(0x40000000);
  QOpenGLFunctions::glDrawArrays(this_00,1,0,0x18);
  local_248 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
  pNVar3 = (Node *)FUN_0026c7ac(this + 0x158,&local_248);
  visualizeOverdraw_helper(this,pNVar3);
  QOpenGLContext::surface();
  iVar1 = QSurface::surfaceClass();
  if ((iVar1 == 0) &&
     (this_01 = (QQuickWindow *)QMetaObject::cast((QObject *)QQuickWindow::staticMetaObject),
     this_01 != (QQuickWindow *)0x0)) {
    QQuickWindow::update(this_01);
  }
  return;
}

