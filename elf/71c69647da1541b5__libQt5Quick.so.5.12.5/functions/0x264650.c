// 功能：功能未能确认；可见对 QOpenGLFunctions::glBindBuffer、memcpy 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::visualizeBatch
// address: 0x264650
// body: available
// range: 0x264650-0x2648f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::visualizeBatch(QSGBatchRenderer::Batch*) */

void __thiscall QSGBatchRenderer::Renderer::visualizeBatch(Renderer *this,Batch *param_1)

{
  QOpenGLFunctions *this_00;
  long lVar1;
  Batch *pBVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  QSGGeometry *this_01;
  long lVar9;
  long *plVar10;
  uint *puVar11;
  int iVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_f0 [96];
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    this_00 = (QOpenGLFunctions *)(this + 0xe0);
    lVar9 = *(long *)(*(long *)(this + 0x1c8) + 0x10);
    lVar13 = *(long *)(**(long **)param_1 + 0x50);
    puVar11 = *(uint **)(*(long *)(lVar13 + 0x18) + 8);
    QOpenGLFunctions::glBindBuffer(this_00,0x8892,*(uint *)(param_1 + 0x28));
    memcpy(auStack_90,this + 0x10,0x44);
    if (*(long *)(param_1 + 8) != 0) {
      FUN_00262870(auStack_48);
      FUN_0024bbe0(auStack_f0,auStack_90,auStack_48);
      memcpy(auStack_90,auStack_f0,0x44);
    }
    iVar6 = (int)lVar9;
    QOpenGLShaderProgram::setUniformValue
              (iVar6,(float)((uint)(((ulong)(byte)param_1[0x20] ^ 4) >> 2) & 1));
    uVar7 = rand();
    QColor::fromHsvF((double)(uVar7 & 0x3ff) / 1023.0,1.0,1.0,1.0);
    dVar14 = (double)QColor::redF();
    dVar15 = (double)QColor::greenF();
    dVar16 = (double)QColor::blueF();
    QOpenGLShaderProgram::setUniformValue(iVar6,(float)dVar14,(float)dVar15,(float)dVar16,1.0);
    if (((byte)param_1[0x20] >> 2 & 1) == 0) {
      iVar12 = 0;
      for (plVar10 = *(long **)param_1; plVar10 != (long *)0x0; plVar10 = (long *)plVar10[2]) {
        uVar7 = *(uint *)(lVar9 + 0x14);
        this_01 = *(QSGGeometry **)(*plVar10 + 0x50);
        FUN_0024bbe0(auStack_48,auStack_90,*(undefined8 *)(*plVar10 + 0x60));
        QOpenGLShaderProgram::setUniformValue(iVar6,(QMatrix4x4 *)(ulong)uVar7);
        QOpenGLFunctions::glVertexAttribPointer
                  (this_00,*puVar11,puVar11[1],puVar11[2],'\0',
                   *(int *)(*(long *)(this_01 + 0x18) + 4),(void *)(long)iVar12);
        iVar3 = *(int *)(this_01 + 0x10);
        if (iVar3 == 0) {
          QOpenGLFunctions::glDrawArrays(this_00,*(uint *)(this_01 + 8),0,*(int *)(this_01 + 0xc));
        }
        else {
          uVar7 = *(uint *)(this_01 + 0x14);
          uVar4 = *(uint *)(this_01 + 8);
          pvVar8 = (void *)QSGGeometry::indexData(this_01);
          QOpenGLFunctions::glDrawElements(this_00,uVar4,iVar3,uVar7,pvVar8);
        }
        iVar12 = iVar12 + *(int *)(*(long *)(this_01 + 0x18) + 4) * *(int *)(this_01 + 0xc);
      }
    }
    else {
      QOpenGLShaderProgram::setUniformValue(iVar6,(QMatrix4x4 *)(ulong)*(uint *)(lVar9 + 0x14));
      lVar9 = 0;
      cVar5 = QSGDefaultRenderContext::separateIndexBuffer();
      pBVar2 = param_1 + 0x30;
      if (cVar5 != '\0') {
        pBVar2 = param_1 + 0x40;
      }
      for (; (int)lVar9 < *(int *)(param_1 + 0x4c); lVar9 = lVar9 + 1) {
        lVar1 = *(long *)(param_1 + 0x50) + lVar9 * 0x10;
        QOpenGLFunctions::glVertexAttribPointer
                  (this_00,*puVar11,2,puVar11[2],'\0',*(int *)(*(long *)(lVar13 + 0x18) + 4),
                   (void *)(long)*(int *)(*(long *)(param_1 + 0x50) + lVar9 * 0x10));
        QOpenGLFunctions::glDrawElements
                  (this_00,*(uint *)(lVar13 + 8),*(int *)(lVar1 + 0xc),0x1403,
                   (void *)(*(long *)pBVar2 + (long)*(int *)(lVar1 + 8)));
      }
    }
  }
  return;
}

