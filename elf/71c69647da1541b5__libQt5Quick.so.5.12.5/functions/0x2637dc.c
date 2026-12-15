// 功能：Renderer：更新 StencilClip。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::updateStencilClip
// address: 0x2637dc
// body: available
// range: 0x2637dc-0x263e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::updateStencilClip(QSGClipNode const*) */

uint __thiscall QSGBatchRenderer::Renderer::updateStencilClip(Renderer *this,QSGClipNode *param_1)

{
  bool bVar1;
  bool bVar2;
  QOpenGLFunctions *this_00;
  QOpenGLShaderProgram *pQVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  uint uVar15;
  QSGGeometry *this_01;
  long lVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  int local_94;
  uint local_84;
  undefined *local_80;
  undefined8 local_78;
  int local_70;
  int iStack_6c;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_18;
  float local_14;
  float local_c;
  undefined4 local_8;
  
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  if (param_1 == (QSGClipNode *)0x0) {
    QOpenGLFunctions::glDisable(this_00,0xb90);
    QOpenGLFunctions::glDisable(this_00,0xc11);
    uVar15 = 0;
  }
  else {
    local_84 = 0;
    QOpenGLContext::format();
    iVar9 = QSurfaceFormat::profile();
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_48);
    cVar7 = QOpenGLContext::isOpenGLES();
    QOpenGLFunctions::glDisable(this_00,0xc11);
    *(undefined8 *)(this + 0x1e8) = 0;
    *(undefined8 *)(this + 0x1f0) = 0xffffffffffffffff;
    uVar15 = 0;
    *(undefined4 *)(this + 0x1f8) = 0;
    local_94 = 0;
    do {
      memcpy((QSurfaceFormat *)&local_48,this + 0x10,0x44);
      if (*(long *)(param_1 + 0x60) != 0) {
        FUN_0026b908((QSurfaceFormat *)&local_48);
      }
      if (((byte)param_1[0x70] & 1) == 0) {
LAB_00263b98:
        bVar1 = false;
      }
      else {
        fVar17 = local_3c;
        if (local_3c < 0.0) {
          fVar17 = -local_3c;
        }
        if (1e-05 < fVar17) goto LAB_00263b98;
        fVar17 = local_2c;
        if (local_2c < 0.0) {
          fVar17 = -local_2c;
        }
        bVar1 = fVar17 <= 1e-05;
      }
      local_8 = 0x1f;
      fVar17 = -local_38;
      if (0.0 <= local_38) {
        fVar17 = local_38;
      }
      if (1e-05 < fVar17) {
        bVar2 = false;
      }
      else {
        fVar17 = local_44;
        if (local_44 < 0.0) {
          fVar17 = -local_44;
        }
        bVar2 = fVar17 <= 1e-05;
      }
      fVar17 = -local_48;
      if (0.0 <= local_48) {
        fVar17 = local_48;
      }
      if (1e-05 < fVar17) {
LAB_002639a8:
        if ((bVar1) && (bVar2)) goto LAB_002639b0;
LAB_00263cb0:
        pQVar3 = (QOpenGLShaderProgram *)(this + 0x200);
        if (uVar15 >> 1 == 0) {
          cVar8 = QOpenGLShaderProgram::isLinked();
          if (cVar8 == '\0') {
            local_80 = &DAT_003cb988;
            local_78 = &DAT_003cba10;
            QSGShaderSourceBuilder::initializeProgramFromFiles
                      (pQVar3,(QString *)&local_80,(QString *)&local_78);
            FUN_0021a56c((QString *)&local_78);
            FUN_0021a56c((QString *)&local_80);
            QOpenGLShaderProgram::bindAttributeLocation((char *)pQVar3,0x3cbf6f);
            QOpenGLShaderProgram::link();
            uVar10 = QOpenGLShaderProgram::uniformLocation((char *)pQVar3);
            *(undefined4 *)(this + 0x210) = uVar10;
          }
          uVar15 = uVar15 | 2;
          (**(code **)(*(long *)this_00 + 0x28))(0);
          (**(code **)(*(long *)this_00 + 0x10))(0x400);
          QOpenGLFunctions::glEnable(this_00,0xb90);
          (**(code **)(*(long *)this_00 + 0x30))(0,0,0,0);
          QOpenGLFunctions::glDepthMask(this_00,'\0');
          QOpenGLShaderProgram::bind();
          QOpenGLShaderProgram::enableAttributeArray((int)pQVar3);
        }
        (**(code **)(*(long *)this_00 + 0x128))(0x202,*(undefined4 *)(this + 0x1f8),0xff);
        (**(code **)(*(long *)this_00 + 0x138))(0x1e00,0x1e00,0x1e02);
        this_01 = *(QSGGeometry **)(param_1 + 0x50);
        lVar16 = *(long *)(*(long *)(this_01 + 0x18) + 8);
        if (cVar7 == '\0' && iVar9 == 1) {
          if (local_84 == 0) {
            (**(code **)(*(long *)this_00 + 600))(1,&local_84);
          }
          QOpenGLFunctions::glBindBuffer(this_00,0x8892,local_84);
          iVar12 = *(int *)(*(long *)(this_01 + 0x18) + 4) * *(int *)(this_01 + 0xc);
          if (local_94 < iVar12) {
            (**(code **)(*(long *)this_00 + 0x1c8))
                      (0x8892,(long)iVar12,*(undefined8 *)(this_01 + 0x20),0x88e4);
            local_94 = iVar12;
          }
          else {
            (**(code **)(*(long *)this_00 + 0x1d0))
                      (0x8892,0,(long)iVar12,*(undefined8 *)(this_01 + 0x20));
          }
          pvVar14 = (void *)0x0;
        }
        else {
          pvVar14 = *(void **)(this_01 + 0x20);
        }
        QOpenGLFunctions::glVertexAttribPointer
                  (this_00,0,*(int *)(lVar16 + 4),*(uint *)(lVar16 + 8),'\0',
                   *(int *)(*(long *)(this_01 + 0x18) + 4),pvVar14);
        QOpenGLShaderProgram::setUniformValue
                  ((int)pQVar3,(QMatrix4x4 *)(ulong)*(uint *)(this + 0x210));
        iVar12 = *(int *)(this_01 + 0x10);
        if (iVar12 == 0) {
          QOpenGLFunctions::glDrawArrays(this_00,*(uint *)(this_01 + 8),0,*(int *)(this_01 + 0xc));
        }
        else {
          uVar4 = *(uint *)(this_01 + 0x14);
          uVar5 = *(uint *)(this_01 + 8);
          pvVar14 = (void *)QSGGeometry::indexData(this_01);
          QOpenGLFunctions::glDrawElements(this_00,uVar5,iVar12,uVar4,pvVar14);
        }
        if (cVar7 == '\0' && iVar9 == 1) {
          QOpenGLFunctions::glBindBuffer(this_00,0x8892,0);
        }
        *(int *)(this + 0x1f8) = *(int *)(this + 0x1f8) + 1;
      }
      else {
        fVar17 = local_34;
        if (local_34 < 0.0) {
          fVar17 = -local_34;
        }
        if (1e-05 < fVar17) goto LAB_002639a8;
        if (!bVar1) goto LAB_00263cb0;
LAB_002639b0:
        local_68 = *(double *)(param_1 + 0x78);
        dStack_60 = *(double *)(param_1 + 0x80);
        local_58 = *(double *)(param_1 + 0x88);
        dStack_50 = *(double *)(param_1 + 0x90);
        dVar18 = (double)(1.0 / local_c);
        if (bVar2) {
          dVar22 = local_68 * (double)local_48;
          dVar19 = (local_58 + local_68) * (double)local_48;
          dVar20 = (dStack_60 + dStack_50) * (double)local_34;
          dVar6 = dStack_60 * (double)local_34;
        }
        else {
          dVar22 = (dStack_60 + dStack_50) * (double)local_38;
          dVar19 = dStack_60 * (double)local_38;
          dVar20 = local_68 * (double)local_44;
          dVar6 = (local_58 + local_68) * (double)local_44;
        }
        dVar21 = ((double)local_18 + dVar22) * dVar18;
        dVar20 = ((double)local_14 + dVar20) * dVar18;
        dVar19 = ((double)local_18 + dVar19) * dVar18;
        dVar18 = ((double)local_14 + dVar6) * dVar18;
        dVar22 = dVar19;
        if (dVar21 <= dVar19) {
          dVar22 = dVar21;
          dVar21 = dVar19;
        }
        dVar19 = dVar18;
        if (dVar20 <= dVar18) {
          dVar19 = dVar20;
          dVar20 = dVar18;
        }
        auVar23 = QSGAbstractRenderer::deviceRect((QSGAbstractRenderer *)this);
        dVar18 = (double)((auVar23._8_4_ - auVar23._0_4_) + 1);
        uVar10 = FUN_00248730((dVar22 + 1.0) * dVar18 * 0.5);
        dVar22 = (double)((auVar23._12_4_ - auVar23._4_4_) + 1);
        uVar11 = FUN_00248730((dVar19 + 1.0) * dVar22 * 0.5);
        iVar12 = FUN_00248730((dVar21 + 1.0) * dVar18 * 0.5);
        iVar13 = FUN_00248730((dVar20 + 1.0) * dVar22 * 0.5);
        if ((uVar15 & 1) == 0) {
          uVar15 = uVar15 | 1;
          *(undefined4 *)(this + 0x1e8) = uVar10;
          *(undefined4 *)(this + 0x1ec) = uVar11;
          *(int *)(this + 0x1f0) = iVar12 + -1;
          *(int *)(this + 500) = iVar13 + -1;
          QOpenGLFunctions::glEnable(this_00,0xc11);
        }
        else {
          local_78 = (undefined *)CONCAT44(uVar11,uVar10);
          local_70 = iVar12 + -1;
          iStack_6c = iVar13 + -1;
          auVar23 = QRect::operator&((QRect *)(this + 0x1e8),(QRect *)&local_78);
          *(undefined1 (*) [16])(this + 0x1e8) = auVar23;
        }
        (**(code **)(*(long *)this_00 + 0x120))
                  (*(int *)(this + 0x1e8),*(int *)(this + 0x1ec),
                   (*(int *)(this + 0x1f0) - *(int *)(this + 0x1e8)) + 1,
                   (*(int *)(this + 500) - *(int *)(this + 0x1ec)) + 1);
      }
      param_1 = *(QSGClipNode **)(param_1 + 0x68);
    } while (param_1 != (QSGClipNode *)0x0);
    if (local_84 != 0) {
      (**(code **)(*(long *)(this + 0xe0) + 0x208))(1,&local_84);
    }
    if (uVar15 >> 1 == 0) {
      QOpenGLFunctions::glDisable(this_00,0xb90);
    }
    else {
      QOpenGLShaderProgram::disableAttributeArray((int)this + 0x200);
      (**(code **)(*(long *)(this + 0xe0) + 0x128))(0x202,*(undefined4 *)(this + 0x1f8),0xff);
      (**(code **)(*(long *)(this + 0xe0) + 0x138))(0x1e00,0x1e00);
      (**(code **)(**(long **)(this + 0xd0) + 0x20))();
    }
  }
  return uVar15;
}

