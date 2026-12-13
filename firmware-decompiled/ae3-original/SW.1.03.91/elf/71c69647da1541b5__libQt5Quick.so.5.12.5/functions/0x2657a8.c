// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::arg 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::renderMergedBatch
// address: 0x2657a8
// body: available
// range: 0x2657a8-0x265deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::renderMergedBatch(QSGBatchRenderer::Batch const*) */

void __thiscall QSGBatchRenderer::Renderer::renderMergedBatch(Renderer *this,Batch *param_1)

{
  QOpenGLFunctions *this_00;
  int *piVar1;
  long lVar2;
  Batch *pBVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  Shader *pSVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  QSGMaterialShader *pQVar16;
  long lVar17;
  long *plVar18;
  QSGGeometryNode *this_01;
  QSGGeometry *pQVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_c0 [88];
  QDebug aQStack_68 [8];
  long local_60;
  QString aQStack_58 [8];
  undefined1 auStack_50 [8];
  long local_48;
  QString aQStack_40 [8];
  undefined1 auStack_38 [8];
  long local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  Renderer *local_18;
  undefined8 local_10;
  char *local_8;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return;
  }
  plVar18 = *(long **)param_1;
  cVar5 = FUN_00262ad0();
  if (cVar5 != '\0') {
    local_20 = 2;
    local_18 = (Renderer *)0x0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::debug();
    uVar7 = FUN_00229d88(aQStack_68,&DAT_003cbf84);
    uVar7 = FUN_002611a4(uVar7,param_1);
    pcVar12 = "[retained]";
    if (((byte)param_1[0x20] & 0x10) != 0) {
      pcVar12 = "[  upload]";
    }
    uVar7 = FUN_00229d88(uVar7,pcVar12);
    pcVar12 = "[noclip]";
    if (*(long *)(*plVar18 + 0x68) != 0) {
      pcVar12 = "[  clip]";
    }
    uVar7 = FUN_00229d88(uVar7,pcVar12);
    pcVar12 = "[ alpha]";
    if (((byte)param_1[0x20] & 1) != 0) {
      pcVar12 = "[opaque]";
    }
    uVar7 = FUN_00229d88(uVar7,pcVar12);
    uVar7 = FUN_00229d88(uVar7,"[  merged]");
    uVar7 = FUN_00229d88(uVar7," Nodes:");
    FUN_0024169c(auStack_50,"%1",0xffffffff);
    iVar13 = 0;
    for (lVar8 = *(long *)param_1; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x10)) {
      iVar13 = iVar13 + 1;
    }
    QString::arg(aQStack_58,auStack_50,(long)iVar13,4,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_58);
    uVar7 = FUN_00229d88(uVar7,local_60 + *(long *)(local_60 + 0x10));
    uVar7 = FUN_00229d88(uVar7," Vertices:");
    FUN_0024169c(auStack_38,"%1",0xffffffff);
    QString::arg(aQStack_40,auStack_38,(long)*(int *)(param_1 + 0x14),5,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_40);
    uVar7 = FUN_00229d88(uVar7,local_48 + *(long *)(local_48 + 0x10));
    uVar7 = FUN_00229d88(uVar7," Indices:");
    FUN_0024169c(&local_20,"%1",0xffffffff);
    QString::arg(aQStack_28,&local_20,(long)*(int *)(param_1 + 0x18),5,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_28);
    uVar7 = FUN_00229d88(uVar7,local_30 + *(long *)(local_30 + 0x10));
    uVar7 = FUN_00229d88(uVar7," root:");
    FUN_002611a4(uVar7,*(undefined8 *)(param_1 + 8));
    FUN_0021778c(&local_30);
    FUN_0021a56c(aQStack_28);
    FUN_0021a56c(&local_20);
    FUN_0021778c(&local_48);
    FUN_0021a56c(aQStack_40);
    FUN_0021a56c(auStack_38);
    FUN_0021778c(&local_60);
    FUN_0021a56c(aQStack_58);
    FUN_0021a56c(auStack_50);
    if (1 < *(int *)(param_1 + 0x4c)) {
      uVar7 = FUN_00229d88(aQStack_68,"sets:");
      FUN_00252eb0(uVar7,*(undefined4 *)(param_1 + 0x4c));
    }
    if (((byte)param_1[0x20] & 1) == 0) {
      puVar9 = (undefined8 *)FUN_00229d88(aQStack_68,"opacity:");
      QTextStream::operator<<((QTextStream *)*puVar9,*(double *)(*plVar18 + 0x88));
      FUN_00229d54(puVar9);
    }
    param_1[0x20] = (Batch)((byte)param_1[0x20] & 0xef);
    QDebug::~QDebug(aQStack_68);
  }
  this_01 = (QSGGeometryNode *)*plVar18;
  if (*(long *)(param_1 + 8) == 0) {
    FUN_0024cc70(this + 0x54);
  }
  else {
    FUN_00262870(auStack_c0);
    memcpy(this + 0x54,auStack_c0,0x44);
  }
  uVar7 = QMatrix4x4::determinant();
  *(undefined8 *)(this + 0xa0) = uVar7;
  QSGAbstractRenderer::projectionMatrix();
  memcpy(this + 0x10,auStack_c0,0x44);
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  updateClip(this,*(QSGClipNode **)(this_01 + 0x68),param_1);
  QOpenGLFunctions::glBindBuffer(this_00,0x8892,*(uint *)(param_1 + 0x28));
  cVar5 = QSGDefaultRenderContext::separateIndexBuffer();
  pBVar3 = param_1 + 0x28;
  if (cVar5 != '\0') {
    pBVar3 = param_1 + 0x38;
  }
  if (*(char *)(*(long *)(this + 0xe8) + 0x5c) == '\0') {
    lVar8 = 0;
    QOpenGLFunctions::glBindBuffer(this_00,0x8893,*(uint *)pBVar3);
  }
  else {
    lVar8 = *(long *)(pBVar3 + 8);
    QOpenGLFunctions::glBindBuffer(this_00,0x8893,0);
  }
  uVar7 = QSGGeometryNode::activeMaterial(this_01);
  if (this[0x128] == (Renderer)0x0) {
    pSVar10 = (Shader *)FUN_00265658(*(undefined8 *)(this + 0x1c8),uVar7);
  }
  else {
    pSVar10 = (Shader *)FUN_00265424(*(undefined8 *)(this + 0x1c8));
  }
  if (pSVar10 != (Shader *)0x0) {
    pQVar16 = *(QSGMaterialShader **)(pSVar10 + 8);
    if (pSVar10 != *(Shader **)(this + 0x1e0)) {
      setActiveShader(this,pQVar16,pSVar10);
    }
    dVar21 = *(double *)(this_01 + 0x88);
    fVar22 = *(float *)(pSVar10 + 0x10);
    *(double *)(this + 0x98) = dVar21;
    fVar20 = (float)dVar21;
    fVar23 = fVar22 - fVar20;
    if (fVar23 < 0.0) {
      fVar23 = -fVar23;
    }
    if (fVar22 < 0.0) {
      fVar22 = -fVar22;
    }
    fVar24 = -fVar20;
    if (0.0 <= fVar20) {
      fVar24 = fVar20;
    }
    if (fVar24 <= fVar22) {
      fVar22 = fVar24;
    }
    if (fVar23 * 100000.0 <= fVar22) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      *(float *)(pSVar10 + 0x10) = fVar20;
    }
    local_20 = CONCAT44(local_20._4_4_,uVar6);
    local_18 = this;
    (**(code **)(*(long *)pQVar16 + 0x20))(pQVar16,&local_20,uVar7,*(undefined8 *)(this + 0x1d0));
    pQVar19 = *(QSGGeometry **)(this_01 + 0x50);
    *(undefined8 *)(this + 0x1d0) = uVar7;
    updateLineWidth(this,pQVar19);
    lVar11 = (**(code **)(*(long *)pQVar16 + 0x28))(pQVar16);
    for (lVar17 = 0; (int)lVar17 < *(int *)(param_1 + 0x4c); lVar17 = lVar17 + 1) {
      iVar13 = 0;
      piVar1 = (int *)(*(long *)(param_1 + 0x50) + lVar17 * 0x10);
      for (lVar15 = 0; pcVar12 = *(char **)(lVar11 + lVar15 * 8), pcVar12 != (char *)0x0;
          lVar15 = lVar15 + 1) {
        if (*pcVar12 != '\0') {
          lVar14 = *(long *)(*(long *)(pQVar19 + 0x18) + 8);
          lVar2 = lVar14 + lVar15 * 0x10;
          uVar4 = *(uint *)(lVar2 + 8);
          QOpenGLFunctions::glVertexAttribPointer
                    (this_00,*(uint *)(lVar14 + lVar15 * 0x10),*(int *)(lVar2 + 4),uVar4,
                     uVar4 != 0x1406 && uVar4 != 0x140a,*(int *)(*(long *)(pQVar19 + 0x18) + 4),
                     (void *)(long)(iVar13 + *piVar1));
          iVar13 = iVar13 + *(int *)(&DAT_003cb958 + (ulong)(*(int *)(lVar2 + 8) - 0x1400) * 4) *
                            *(int *)(lVar2 + 4);
        }
      }
      if (this[0x128] != (Renderer)0x0) {
        QOpenGLFunctions::glVertexAttribPointer
                  (this_00,*(uint *)(pSVar10 + 4),1,0x1406,'\0',0,(void *)(long)piVar1[1]);
      }
      QOpenGLFunctions::glDrawElements
                (this_00,*(uint *)(pQVar19 + 8),piVar1[3],0x1403,(void *)(lVar8 + piVar1[2]));
    }
  }
  return;
}

