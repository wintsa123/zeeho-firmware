// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::arg 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::renderUnmergedBatch
// address: 0x265dec
// body: available
// range: 0x265dec-0x26646f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::renderUnmergedBatch(QSGBatchRenderer::Batch const*) */

void __thiscall QSGBatchRenderer::Renderer::renderUnmergedBatch(Renderer *this,Batch *param_1)

{
  QOpenGLFunctions *this_00;
  long lVar1;
  Batch *pBVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  Shader *pSVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  QSGGeometry *pQVar14;
  long *plVar15;
  void *pvVar16;
  QSGMaterialShader *pQVar17;
  QSGGeometryNode *this_01;
  double dVar18;
  undefined8 uVar19;
  float fVar20;
  int local_f8;
  undefined1 auStack_f0 [80];
  QDebug aQStack_a0 [8];
  undefined1 auStack_98 [8];
  QString aQStack_90 [8];
  long local_88;
  undefined1 auStack_80 [8];
  QString aQStack_78 [8];
  long local_70;
  undefined1 auStack_68 [8];
  QString aQStack_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  Renderer *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char *local_30;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  plVar15 = *(long **)param_1;
  cVar4 = FUN_00262ad0();
  if (cVar4 != '\0') {
    local_48 = 2;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = "default";
    QMessageLogger::debug();
    uVar6 = FUN_00229d88(aQStack_a0,&DAT_003cbf84);
    uVar6 = FUN_002611a4(uVar6,param_1);
    pcVar10 = "[  upload]";
    if (((byte)param_1[0x20] & 0x10) == 0) {
      pcVar10 = "[retained]";
    }
    uVar6 = FUN_00229d88(uVar6,pcVar10);
    pcVar10 = "[  clip]";
    if (*(long *)(*plVar15 + 0x68) == 0) {
      pcVar10 = "[noclip]";
    }
    uVar6 = FUN_00229d88(uVar6,pcVar10);
    pcVar10 = "[opaque]";
    if (((byte)param_1[0x20] & 1) == 0) {
      pcVar10 = "[ alpha]";
    }
    uVar6 = FUN_00229d88(uVar6,pcVar10);
    uVar6 = FUN_00229d88(uVar6,"[unmerged]");
    uVar6 = FUN_00229d88(uVar6," Nodes:");
    FUN_0024169c(auStack_98,"%1",0xffffffff);
    iVar11 = 0;
    for (lVar7 = *(long *)param_1; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
      iVar11 = iVar11 + 1;
    }
    QString::arg(aQStack_90,auStack_98,(long)iVar11,4,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_90);
    uVar6 = FUN_00229d88(uVar6,local_88 + *(long *)(local_88 + 0x10));
    uVar6 = FUN_00229d88(uVar6," Vertices:");
    FUN_0024169c(auStack_80,"%1",0xffffffff);
    QString::arg(aQStack_78,auStack_80,(long)*(int *)(param_1 + 0x14),5,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_78);
    uVar6 = FUN_00229d88(uVar6,local_70 + *(long *)(local_70 + 0x10));
    uVar6 = FUN_00229d88(uVar6," Indices:");
    FUN_0024169c(auStack_68,"%1",0xffffffff);
    QString::arg(aQStack_60,auStack_68,(long)*(int *)(param_1 + 0x18),5,10,0x20);
    QString::toLatin1_helper_inplace(aQStack_60);
    uVar6 = FUN_00229d88(uVar6,CONCAT44(uStack_54,local_58) +
                               *(long *)(CONCAT44(uStack_54,local_58) + 0x10));
    uVar6 = FUN_00229d88(uVar6," root:");
    FUN_002611a4(uVar6,*(undefined8 *)(param_1 + 8));
    FUN_0021778c(&local_58);
    FUN_0021a56c(aQStack_60);
    FUN_0021a56c(auStack_68);
    FUN_0021778c(&local_70);
    FUN_0021a56c(aQStack_78);
    FUN_0021a56c(auStack_80);
    FUN_0021778c(&local_88);
    FUN_0021a56c(aQStack_90);
    FUN_0021a56c(auStack_98);
    QDebug::~QDebug(aQStack_a0);
    param_1[0x20] = (Batch)((byte)param_1[0x20] & 0xef);
  }
  this_01 = (QSGGeometryNode *)*plVar15;
  QSGAbstractRenderer::projectionMatrix();
  memcpy(this + 0x10,auStack_f0,0x44);
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  updateClip(this,*(QSGClipNode **)(this_01 + 0x68),param_1);
  QOpenGLFunctions::glBindBuffer(this_00,0x8892,*(uint *)(param_1 + 0x28));
  cVar4 = QSGDefaultRenderContext::separateIndexBuffer();
  pBVar2 = param_1 + 0x28;
  if (cVar4 != '\0') {
    pBVar2 = param_1 + 0x38;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(char *)(*(long *)(this + 0xe8) + 0x5c) != '\0') {
      pvVar16 = *(void **)(pBVar2 + 8);
      QOpenGLFunctions::glBindBuffer(this_00,0x8893,0);
      goto LAB_00266150;
    }
    QOpenGLFunctions::glBindBuffer(this_00,0x8893,*(uint *)pBVar2);
  }
  pvVar16 = (void *)0x0;
LAB_00266150:
  uVar6 = QSGGeometryNode::activeMaterial(this_01);
  pSVar8 = (Shader *)FUN_00265658(*(undefined8 *)(this + 0x1c8),uVar6);
  if (pSVar8 != (Shader *)0x0) {
    pQVar17 = *(QSGMaterialShader **)(pSVar8 + 8);
    if (*(Shader **)(this + 0x1e0) != pSVar8) {
      setActiveShader(this,pQVar17,pSVar8);
    }
    fVar20 = *(float *)(pSVar8 + 0x10);
    dVar18 = *(double *)(this_01 + 0x88);
    *(double *)(this + 0x98) = dVar18;
    if ((double)fVar20 == dVar18) {
      uVar5 = 1;
    }
    else {
      uVar5 = 3;
      *(float *)(pSVar8 + 0x10) = (float)dVar18;
    }
    if (cVar4 == '\0') {
      pvVar16 = (void *)((long)pvVar16 +
                        (long)(*(int *)(*(long *)(*(long *)(this_01 + 0x50) + 0x18) + 4) *
                              *(int *)(param_1 + 0x14)));
    }
    if (*(long *)(param_1 + 8) == 0) {
      FUN_0024cc70(&local_48);
    }
    else {
      FUN_00262870(&local_48);
    }
    local_f8 = 0;
    do {
      lVar7 = *plVar15;
      FUN_0024bbe0(auStack_f0,&local_48,*(undefined8 *)(lVar7 + 0x60));
      memcpy(this + 0x54,auStack_f0,0x44);
      uVar19 = QMatrix4x4::determinant();
      *(undefined8 *)(this + 0xa0) = uVar19;
      QSGAbstractRenderer::projectionMatrix();
      memcpy(this + 0x10,auStack_f0,0x44);
      if (this[0x128] != (Renderer)0x0) {
        *(undefined4 *)(this + 0x50) = 0x1f;
        lVar9 = plVar15[6];
        *(float *)(this + 0x38) = (float)*(double *)(this + 0x1a8);
        *(float *)(this + 0x48) = (float)(1.0 - (double)(int)lVar9 * *(double *)(this + 0x1a8));
      }
      local_58 = uVar5;
      local_50 = this;
      (**(code **)(*(long *)pQVar17 + 0x20))(pQVar17,&local_58,uVar6,*(undefined8 *)(this + 0x1d0));
      pQVar14 = *(QSGGeometry **)(lVar7 + 0x50);
      pcVar12 = *(code **)(*(long *)pQVar17 + 0x28);
      *(undefined8 *)(this + 0x1d0) = uVar6;
      lVar9 = (*pcVar12)(pQVar17);
      iVar11 = 0;
      for (lVar7 = 0; pcVar10 = *(char **)(lVar9 + lVar7 * 8), pcVar10 != (char *)0x0;
          lVar7 = lVar7 + 1) {
        if (*pcVar10 != '\0') {
          lVar13 = *(long *)(*(long *)(pQVar14 + 0x18) + 8);
          lVar1 = lVar13 + lVar7 * 0x10;
          uVar3 = *(uint *)(lVar1 + 8);
          QOpenGLFunctions::glVertexAttribPointer
                    (this_00,*(uint *)(lVar13 + lVar7 * 0x10),*(int *)(lVar1 + 4),uVar3,
                     uVar3 != 0x1406 && uVar3 != 0x140a,*(int *)(*(long *)(pQVar14 + 0x18) + 4),
                     (void *)(long)(iVar11 + local_f8));
          iVar11 = iVar11 + *(int *)(&DAT_003cb958 + (ulong)(*(int *)(lVar1 + 8) - 0x1400) * 4) *
                            *(int *)(lVar1 + 4);
        }
      }
      updateLineWidth(this,pQVar14);
      if (*(int *)(pQVar14 + 0x10) == 0) {
        QOpenGLFunctions::glDrawArrays(this_00,*(uint *)(pQVar14 + 8),0,*(int *)(pQVar14 + 0xc));
      }
      else {
        QOpenGLFunctions::glDrawElements
                  (this_00,*(uint *)(pQVar14 + 8),*(int *)(pQVar14 + 0x10),*(uint *)(pQVar14 + 0x14)
                   ,pvVar16);
      }
      local_f8 = local_f8 + *(int *)(*(long *)(pQVar14 + 0x18) + 4) * *(int *)(pQVar14 + 0xc);
      iVar11 = *(int *)(pQVar14 + 0x14);
      if (iVar11 == 0x1403) {
        iVar11 = 2;
      }
      else if (iVar11 == 0x1401) {
        iVar11 = 1;
      }
      else {
        iVar11 = (uint)(iVar11 == 0x1405) << 2;
      }
      plVar15 = (long *)plVar15[2];
      pvVar16 = (void *)((long)pvVar16 + (long)(*(int *)(pQVar14 + 0x10) * iVar11));
      uVar5 = 1;
    } while (plVar15 != (long *)0x0);
  }
  return;
}

