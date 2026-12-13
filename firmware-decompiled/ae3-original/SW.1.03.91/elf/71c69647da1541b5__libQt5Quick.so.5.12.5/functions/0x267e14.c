// 功能：功能未能确认；可见对 rand、QColor::fromHsvF 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::visualizeChanges
// address: 0x267e14
// body: available
// range: 0x267e14-0x268037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::visualizeChanges(QSGBatchRenderer::Node*) */

void __thiscall QSGBatchRenderer::Renderer::visualizeChanges(Renderer *this,Node *param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  Node *pNVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_100 [88];
  Node *local_a8 [3];
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  local_a8[0] = param_1;
  if ((*(int *)(*(long *)param_1 + 0x10) != 1) || (*(long *)(*(long *)(param_1 + 8) + 8) == 0))
  goto LAB_00267fd0;
  plVar3 = (long *)FUN_0026cb04(this + 0x250,local_a8,0);
  if (*plVar3 == *(long *)(this + 0x250)) goto LAB_00267fd0;
  if (*(int *)(*(long *)(this + 0x250) + 0x14) == 0) {
LAB_00267e80:
    uVar6 = 0;
  }
  else {
    plVar3 = (long *)FUN_0026cb04(this + 0x250,local_a8,0);
    if (*plVar3 == *(long *)(this + 0x250)) goto LAB_00267e80;
    uVar6 = *(uint *)(*plVar3 + 0x18);
  }
  lVar4 = *(long *)(*(long *)(this + 0x1c8) + 0x10);
  uVar1 = rand();
  QColor::fromHsvF((double)(uVar1 & 0x3ff) / 1023.0,0.3,1.0,1.0);
  dVar9 = (double)QColor::redF();
  dVar10 = (double)QColor::greenF();
  dVar11 = (double)QColor::blueF();
  iVar2 = (int)lVar4;
  QOpenGLShaderProgram::setUniformValue
            (iVar2,(float)(dVar9 * 0.5),(float)(dVar10 * 0.5),(float)(dVar11 * 0.5),0.5);
  fVar8 = 0.5;
  if ((uVar6 & 0x4d00) == 0) {
    fVar8 = 0.0;
  }
  QOpenGLShaderProgram::setUniformValue(iVar2,fVar8);
  pNVar5 = local_a8[0];
  lVar7 = *(long *)local_a8[0];
  memcpy(auStack_90,this + 0x10,0x44);
  if (*(long *)(*(long *)(*(long *)(pNVar5 + 8) + 8) + 8) != 0) {
    FUN_00262870(auStack_48);
    FUN_0024bbe0(auStack_100,auStack_90,auStack_48);
    memcpy(auStack_90,auStack_100,0x44);
  }
  FUN_0024bbe0(auStack_100,auStack_90,*(undefined8 *)(lVar7 + 0x60));
  memcpy(auStack_90,auStack_100,0x44);
  QOpenGLShaderProgram::setUniformValue(iVar2,(QMatrix4x4 *)(ulong)*(uint *)(lVar4 + 0x14));
  visualizeDrawGeometry(this,*(QSGGeometry **)(lVar7 + 0x50));
  *(undefined4 *)(local_a8[0] + 0x30) = 0;
LAB_00267fd0:
  for (pNVar5 = *(Node **)(local_a8[0] + 0x18); pNVar5 != (Node *)0x0;
      pNVar5 = (Node *)FUN_0026bcb8(pNVar5)) {
    visualizeChanges(this,pNVar5);
  }
  return;
}

