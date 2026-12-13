// 功能：功能未能确认；可见对 QOpenGLShaderProgram::QOpenGLShaderProgram、QSGShaderSourceBuilder::initializeProgramFromFiles 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::visualize
// address: 0x268038
// body: available
// range: 0x268038-0x2683d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::visualize() */

void __thiscall QSGBatchRenderer::Renderer::visualize(Renderer *this)

{
  QOpenGLFunctions *this_00;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QOpenGLShaderProgram *this_01;
  QSGNode *pQVar5;
  Node *pNVar6;
  long lVar7;
  float fVar8;
  undefined8 *local_70;
  undefined *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined *local_48 [9];
  
  if (*(long *)(*(long *)(this + 0x1c8) + 0x10) == 0) {
    this_01 = operator_new(0x28);
    *(undefined8 *)this_01 = 0;
    *(undefined8 *)(this_01 + 8) = 0;
    *(undefined8 *)(this_01 + 0x10) = 0;
    *(undefined8 *)(this_01 + 0x18) = 0;
    *(undefined4 *)(this_01 + 0x20) = 0;
    QOpenGLShaderProgram::QOpenGLShaderProgram(this_01,(QObject *)0x0);
    *(undefined ***)this_01 = &PTR_metaObject_0042af40;
    local_68 = &DAT_003cbbb8;
    local_48[0] = &DAT_003cbc40;
    QSGShaderSourceBuilder::initializeProgramFromFiles
              (this_01,(QString *)&local_68,(QString *)local_48);
    FUN_0021a56c((QString *)local_48);
    FUN_0021a56c((QString *)&local_68);
    QOpenGLShaderProgram::bindAttributeLocation((char *)this_01,0x3cc22d);
    (**(code **)(*(long *)this_01 + 0x60))(this_01);
    QOpenGLShaderProgram::bind();
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)this_01);
    *(undefined4 *)(this_01 + 0x10) = uVar3;
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)this_01);
    *(undefined4 *)(this_01 + 0x1c) = uVar3;
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)this_01);
    *(undefined4 *)(this_01 + 0x20) = uVar3;
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)this_01);
    *(undefined4 *)(this_01 + 0x14) = uVar3;
    uVar3 = QOpenGLShaderProgram::uniformLocation((char *)this_01);
    *(undefined4 *)(this_01 + 0x18) = uVar3;
    *(QOpenGLShaderProgram **)(*(long *)(this + 0x1c8) + 0x10) = this_01;
  }
  else {
    QOpenGLShaderProgram::bind();
  }
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  lVar7 = *(long *)(*(long *)(this + 0x1c8) + 0x10);
  QOpenGLFunctions::glDisable(this_00,0xb71);
  QOpenGLFunctions::glEnable(this_00,0xbe2);
  QOpenGLFunctions::glBlendFunc(this_00,1,0x303);
  (**(code **)(*(long *)(this + 0xe0) + 0x240))(0);
  fVar8 = 0.8;
  if (*(int *)(this + 600) == 1) {
    fVar8 = 1.0;
  }
  local_68 = (undefined *)0x3f800000bf800000;
  uStack_60 = 0x3f8000003f800000;
  local_58 = 0xbf800000bf800000;
  uStack_50 = 0xbf8000003f800000;
  iVar4 = (int)lVar7;
  QOpenGLShaderProgram::setUniformValue(iVar4,0.0,0.0,0.0,fVar8);
  uVar1 = *(uint *)(lVar7 + 0x14);
  FUN_0024cc70((QString *)local_48);
  QOpenGLShaderProgram::setUniformValue(iVar4,(QMatrix4x4 *)(ulong)uVar1);
  uVar1 = *(uint *)(lVar7 + 0x18);
  FUN_0024cc70((QString *)local_48);
  QOpenGLShaderProgram::setUniformValue(iVar4,(QMatrix4x4 *)(ulong)uVar1);
  QOpenGLShaderProgram::setUniformValue(iVar4,0.0);
  QOpenGLShaderProgram::setUniformValue(iVar4,*(int *)(lVar7 + 0x20));
  QOpenGLFunctions::glVertexAttribPointer(this_00,0,2,0x1406,'\0',0,(QString *)&local_68);
  QOpenGLFunctions::glDrawArrays(this_00,5,0,4);
  iVar2 = *(int *)(this + 600);
  if (iVar2 == 1) {
    srand(0);
    for (lVar7 = 0; (int)lVar7 < *(int *)(this + 0x13c); lVar7 = lVar7 + 1) {
      visualizeBatch(this,*(Batch **)(*(long *)(this + 0x140) + lVar7 * 8));
    }
    for (lVar7 = 0; (int)lVar7 < *(int *)(this + 0x14c); lVar7 = lVar7 + 1) {
      visualizeBatch(this,*(Batch **)(*(long *)(this + 0x150) + lVar7 * 8));
    }
  }
  else if (iVar2 == 2) {
    QOpenGLShaderProgram::setUniformValue(iVar4,0.5);
    QOpenGLShaderProgram::setUniformValue(iVar4,0.2,0.0,0.0,0.2);
    pQVar5 = (QSGNode *)QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    visualizeClipping(this,pQVar5);
  }
  else if (iVar2 == 3) {
    local_48[0] = (undefined *)QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    pNVar6 = (Node *)FUN_0026c7ac(this + 0x158,(QString *)local_48);
    visualizeChanges(this,pNVar6);
    local_48[0] = *(undefined **)(this + 0x250);
    *(undefined8 **)(this + 0x250) = &QHashData::shared_null;
    local_70 = &QHashData::shared_null;
    FUN_0026c058((QString *)local_48);
    FUN_0026c058(&local_70);
  }
  else if (iVar2 == 4) {
    visualizeOverdraw(this);
  }
  QOpenGLFunctions::glDisable(this_00,0xbe2);
  (**(code **)(*(long *)(this + 0xe0) + 0x238))(0);
  QOpenGLShaderProgram::release();
  return;
}

