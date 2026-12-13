// 功能：调用 QQuickOpenGLShaderEffectNode::logAndStatusChanged 处理状态变化。
// rea decompile_all
// name: FUN_003838b8
// address: 0x3838b8
// body: available
// range: 0x3838b8-0x3842af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003838b8(undefined1 param_1 [16],double param_2,double param_3,undefined1 param_4 [16],
                 long param_5,RenderState *param_6,long param_7,long param_8)

{
  bool *pbVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  float *pfVar13;
  double *pdVar14;
  QTransform *__src;
  uint *puVar15;
  uint uVar16;
  code *pcVar17;
  long lVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  long *local_e0;
  long *local_d0;
  undefined8 local_b8;
  float local_b0;
  float local_ac;
  uint uStack_a8;
  undefined2 local_a4;
  float local_58;
  float fStack_54;
  uint local_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  double local_48;
  undefined8 uStack_40;
  
  uVar24 = param_4._4_4_;
  fVar23 = param_4._0_4_;
  if ((*(char *)(param_7 + 0x60) == '\0') &&
     (*(QQuickOpenGLShaderEffectNode **)(param_7 + 0x58) != (QQuickOpenGLShaderEffectNode *)0x0)) {
    *(undefined1 *)(param_7 + 0x60) = 1;
    QQuickOpenGLShaderEffectNode::logAndStatusChanged
              (*(QQuickOpenGLShaderEffectNode **)(param_7 + 0x58),(QString *)(param_5 + 0x40),
               (uint)(*(char *)(param_5 + 0x48) == '\0') << 1);
  }
  local_d0 = (long *)(param_7 + 0x20);
  local_e0 = (long *)(param_5 + 0x50);
  if ((*(byte *)(param_5 + 0x60) & 1) == 0) {
    plVar10 = local_e0;
    plVar11 = local_d0;
    do {
      if ((int)(*(uint *)(*plVar10 + 8) & 0x7fffffff) < *(int *)(*plVar11 + 4)) {
        FUN_0029b7e0(plVar10,*(undefined4 *)(*plVar10 + 4),*(int *)(*plVar11 + 4),0);
      }
      cVar2 = FUN_00229bf8(*plVar10);
      if ((cVar2 == '\0') &&
         (lVar18 = *plVar10, lVar8 = QArrayData::allocate(4,8,0,2), lVar18 != lVar8)) {
        *(byte *)(*plVar10 + 0xb) = *(byte *)(*plVar10 + 0xb) | 0x80;
      }
      for (lVar8 = 0; lVar18 = *plVar11, (int)lVar8 < *(int *)(lVar18 + 4); lVar8 = lVar8 + 1) {
        lVar9 = *(long *)(lVar18 + 0x10) + lVar8 * 0x20;
        local_b8 = *(undefined8 *)(lVar18 + lVar9);
        FUN_0021a4f0();
        if (*(int *)(lVar18 + lVar9 + 0x1c) - 1U < 2) {
          QOpenGLShaderProgram::setUniformValue
                    ((char *)(param_5 + 8),
                     (int)*(long *)(lVar18 + lVar9) +
                     (int)*(undefined8 *)(*(long *)(lVar18 + lVar9) + 0x10));
          local_58 = 5.855382e-39;
          fStack_54 = 0.0;
          local_50 = (uint)&local_b8;
          local_4c = (undefined2)((ulong)&local_b8 >> 0x20);
          uStack_4a = (undefined2)((ulong)&local_b8 >> 0x30);
          FUN_00385018(&local_b0,&local_58);
          uVar12 = CONCAT44(local_ac,local_b0);
          local_b0 = (float)local_b8;
          local_ac = (float)((ulong)local_b8 >> 0x20);
          local_b8 = uVar12;
          FUN_0021778c(&local_b0);
        }
        uVar3 = QOpenGLShaderProgram::uniformLocation((char *)(param_5 + 8));
        uVar16 = *(int *)(*plVar10 + 4) + 1;
        uVar5 = *(uint *)(*plVar10 + 8) & 0x7fffffff;
        cVar2 = FUN_00229bf8();
        if (cVar2 == '\0') {
          if (uVar5 < uVar16) {
            lVar18 = 8;
            goto LAB_00383afc;
          }
        }
        else {
          lVar18 = (ulong)(uVar5 < uVar16) << 3;
LAB_00383afc:
          iVar19 = *(int *)(*plVar10 + 4);
          if (uVar5 < uVar16) {
            uVar16 = iVar19 + 1;
          }
          else {
            uVar16 = *(uint *)(*plVar10 + 8) & 0x7fffffff;
          }
          FUN_0029b7e0(plVar10,iVar19,uVar16,lVar18);
        }
        lVar9 = *plVar10;
        lVar18 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 4;
        if (lVar9 + lVar18 != 0) {
          *(undefined4 *)(lVar9 + lVar18) = uVar3;
        }
        *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
        FUN_0021778c(&local_b8);
      }
      plVar10 = plVar10 + 1;
      plVar11 = plVar11 + 1;
    } while ((long *)(param_5 + 0x60) != plVar10);
    *(byte *)(param_5 + 0x60) = *(byte *)(param_5 + 0x60) | 1;
  }
  iVar19 = 0;
  QSGMaterialShader::RenderState::context(param_6);
  plVar10 = (long *)QOpenGLContext::functions();
  do {
    iVar4 = (int)param_5 + 8;
    for (lVar8 = 0; lVar18 = *local_d0, (int)lVar8 < *(int *)(lVar18 + 4); lVar8 = lVar8 + 1) {
      lVar18 = lVar18 + *(long *)(lVar18 + 0x10) + lVar8 * 0x20;
      uVar16 = *(uint *)(*local_e0 + lVar8 * 4 + *(long *)(*local_e0 + 0x10));
      iVar6 = *(int *)(lVar18 + 0x1c);
      if (iVar6 - 1U < 2) {
        (**(code **)(*plVar10 + 0x178))(iVar19 + 0x84c0);
        lVar9 = *(long *)(param_7 + 0x30);
        plVar11 = *(long **)(lVar9 + *(long *)(lVar9 + 0x10) + (long)iVar19 * 8);
        if ((plVar11 == (long *)0x0) ||
           (plVar11 = (long *)(**(code **)(*plVar11 + 0x60))(), plVar11 == (long *)0x0)) {
          if (*(int *)(lVar18 + 0x1c) == 1) {
            pcVar17 = *(code **)*plVar10;
            uVar12 = 0xde1;
          }
          else {
            if (*(int *)(lVar18 + 0x1c) != 2) goto LAB_00383c54;
            pcVar17 = *(code **)*plVar10;
            uVar12 = 0x8d65;
          }
          (*pcVar17)(uVar12,0);
        }
        else {
          if ((int)uVar16 < 0) {
            cVar2 = (**(code **)(*plVar11 + 0x88))();
            if ((cVar2 != '\0') && (*(char *)(param_7 + 0x3c) == '\0')) {
              plVar11 = (long *)(**(code **)(*plVar11 + 0x90))(plVar11);
            }
          }
          else {
            dVar20 = (double)(**(code **)(*plVar11 + 0x80))();
            local_58 = SUB84(dVar20,0);
            fStack_54 = (float)((ulong)dVar20 >> 0x20);
            local_50 = SUB84(param_2,0);
            local_4c = (undefined2)((ulong)param_2 >> 0x20);
            uStack_4a = (undefined2)((ulong)param_2 >> 0x30);
            fVar22 = (float)param_2;
            param_2 = (double)(ulong)(uint)fVar22;
            uStack_40 = CONCAT44(uVar24,fVar23);
            fVar23 = (float)(double)CONCAT44(uVar24,fVar23);
            uVar24 = 0;
            dVar21 = (double)(ulong)(uint)(float)param_3;
            local_48 = param_3;
            QOpenGLShaderProgram::setUniformValue(iVar4,(float)dVar20,fVar22,(float)param_3,fVar23);
            param_3 = dVar21;
          }
          (**(code **)(*plVar11 + 0x98))(plVar11);
        }
LAB_00383c54:
        iVar19 = iVar19 + 1;
      }
      else if (iVar6 == 4) {
        fVar22 = (float)QSGMaterialShader::RenderState::opacity(param_6);
LAB_00383cdc:
        QOpenGLShaderProgram::setUniformValue(iVar4,fVar22);
      }
      else if (iVar6 == 5) {
        if ((*(uint *)param_6 & 1) != 0) {
          QSGMaterialShader::RenderState::combinedMatrix(param_6);
LAB_00383d0c:
          QOpenGLShaderProgram::setUniformValue(iVar4,(QMatrix4x4 *)(ulong)uVar16);
        }
      }
      else if (iVar6 == 0) {
        pbVar1 = (bool *)(lVar18 + 8);
        uVar5 = QVariant::type();
        iVar6 = (int)pbVar1;
        if (uVar5 < 0x1b) {
          if (uVar5 < 0x19) {
            if (uVar5 < 0x15) {
              if (uVar5 < 0x13) {
                if (uVar5 == 2) {
                  QVariant::toInt(pbVar1);
                }
                else {
                  if (uVar5 == 6) {
                    iVar7 = QVariant::userType();
                    if (iVar7 == 6) {
                      pdVar14 = (double *)QVariant::constData();
                      dVar20 = *pdVar14;
                    }
                    else {
                      cVar2 = QVariant::convert(iVar6,&DAT_00000006);
                      param_2 = 0.0;
                      dVar20 = (double)CONCAT44(fStack_54,local_58);
                      if (cVar2 == '\0') {
                        dVar20 = 0.0;
                      }
                    }
                    fVar22 = (float)dVar20;
                    goto LAB_00383cdc;
                  }
                  if (uVar5 != 1) goto LAB_00383d84;
                  QVariant::toBool();
                }
                QOpenGLShaderProgram::setUniformValue(iVar4,uVar16);
              }
              else {
                dVar21 = (double)QVariant::toRectF();
                local_58 = SUB84(dVar21,0);
                fStack_54 = (float)((ulong)dVar21 >> 0x20);
                local_50 = SUB84(param_2,0);
                local_4c = (undefined2)((ulong)param_2 >> 0x20);
                uStack_4a = (undefined2)((ulong)param_2 >> 0x30);
                param_2 = (double)(ulong)(uint)(float)param_2;
                uStack_40 = CONCAT44(uVar24,fVar23);
                dVar20 = (double)(ulong)(uint)(float)param_3;
                fVar23 = (float)(double)CONCAT44(uVar24,fVar23);
                fVar22 = (float)dVar21;
                local_48 = param_3;
LAB_00384018:
                uVar24 = 0;
                QOpenGLShaderProgram::setUniformValue
                          (iVar4,fVar22,SUB84(param_2,0),SUB84(dVar20,0),fVar23);
                param_3 = dVar20;
              }
            }
            else if (uVar5 < 0x17) {
              uVar12 = QVariant::toSizeF();
              local_58 = (float)uVar12;
              fStack_54 = (float)((ulong)uVar12 >> 0x20);
              local_50 = SUB84(param_2,0);
              local_4c = (undefined2)((ulong)param_2 >> 0x20);
              uStack_4a = (undefined2)((ulong)param_2 >> 0x30);
              QOpenGLShaderProgram::setUniformValue(iVar4,(QSizeF *)(ulong)uVar16);
            }
          }
          else {
            uVar12 = QVariant::toPointF();
            local_58 = (float)uVar12;
            fStack_54 = (float)((ulong)uVar12 >> 0x20);
            local_50 = SUB84(param_2,0);
            local_4c = (undefined2)((ulong)param_2 >> 0x20);
            uStack_4a = (undefined2)((ulong)param_2 >> 0x30);
            QOpenGLShaderProgram::setUniformValue(iVar4,(QPointF *)(ulong)uVar16);
          }
        }
        else {
          if (uVar5 == 0x51) {
            FUN_0024ef98((QTransform *)&local_58,pbVar1);
            goto LAB_00383d0c;
          }
          if (uVar5 < 0x52) {
            if (uVar5 == 0x43) {
              iVar7 = QVariant::userType();
              if (iVar7 == 0x43) {
                pfVar13 = (float *)QVariant::constData();
                local_b0 = *pfVar13;
                local_ac = (float)*(undefined8 *)(pfVar13 + 1);
                uStack_a8 = (uint)((ulong)*(undefined8 *)(pfVar13 + 1) >> 0x20);
                local_a4 = *(undefined2 *)(pfVar13 + 3);
              }
              else {
                QColor::invalidate();
                cVar2 = QVariant::convert(iVar6,(void *)0x43);
                if (cVar2 == '\0') {
                  QColor::invalidate();
                }
                else {
                  local_b0 = local_58;
                  local_ac = fStack_54;
                  uStack_a8 = local_50;
                  local_a4 = local_4c;
                }
              }
              FUN_003848b8((QTransform *)&local_58,(QTransform *)&local_b0);
              QOpenGLShaderProgram::setUniformValue(iVar4,(QColor *)(ulong)uVar16);
            }
            else if (uVar5 == 0x50) {
              iVar7 = QVariant::userType();
              if (iVar7 == 0x50) {
                __src = (QTransform *)QVariant::constData();
LAB_00383f44:
                memcpy((QTransform *)&local_b0,__src,0x58);
              }
              else {
                QTransform::QTransform((QTransform *)&local_58);
                cVar2 = QVariant::convert(iVar6,(void *)0x50);
                if (cVar2 != '\0') {
                  __src = (QTransform *)&local_58;
                  goto LAB_00383f44;
                }
                QTransform::QTransform((QTransform *)&local_b0);
              }
              QOpenGLShaderProgram::setUniformValue(iVar4,(QTransform *)(ulong)uVar16);
            }
            else if (uVar5 == 0x26) {
              iVar7 = QVariant::userType();
              if (iVar7 == 0x26) {
                pfVar13 = (float *)QVariant::constData();
                fVar22 = *pfVar13;
              }
              else {
                cVar2 = QVariant::convert(iVar6,(void *)0x26);
                fVar22 = local_58;
                if (cVar2 == '\0') {
                  fVar22 = 0.0;
                }
              }
              goto LAB_00383cdc;
            }
          }
          else if (uVar5 == 0x53) {
            iVar7 = QVariant::userType();
            if (iVar7 == 0x53) {
              puVar15 = (uint *)QVariant::constData();
              param_3 = (double)(ulong)*puVar15;
              param_2 = (double)(ulong)puVar15[1];
              local_50 = puVar15[2];
            }
            else {
              local_58 = 0.0;
              fStack_54 = 0.0;
              local_50 = 0;
              cVar2 = QVariant::convert(iVar6,(void *)0x53);
              if (cVar2 == '\0') {
                local_50 = 0;
                param_2 = 0.0;
                param_3 = 0.0;
              }
              else {
                param_3 = (double)(ulong)(uint)local_58;
                param_2 = (double)(ulong)(uint)fStack_54;
              }
            }
            local_58 = SUB84(param_3,0);
            fStack_54 = SUB84(param_2,0);
            QOpenGLShaderProgram::setUniformValue(iVar4,(QVector3D *)(ulong)uVar16);
          }
          else if (uVar5 < 0x53) {
            iVar7 = QVariant::userType();
            if (iVar7 == 0x52) {
              puVar15 = (uint *)QVariant::constData();
              param_2 = (double)(ulong)*puVar15;
              fStack_54 = (float)puVar15[1];
            }
            else {
              local_58 = 0.0;
              fStack_54 = 0.0;
              cVar2 = QVariant::convert(iVar6,(void *)0x52);
              if (cVar2 == '\0') {
                fStack_54 = 0.0;
                param_2 = 0.0;
              }
              else {
                param_2 = (double)(ulong)(uint)local_58;
              }
            }
            local_58 = SUB84(param_2,0);
            QOpenGLShaderProgram::setUniformValue(iVar4,(QVector2D *)(ulong)uVar16);
          }
          else if (uVar5 == 0x54) {
            iVar7 = QVariant::userType();
            if (iVar7 == 0x54) {
              pfVar13 = (float *)QVariant::constData();
              param_3 = (double)(ulong)(uint)pfVar13[1];
              param_2 = (double)(ulong)(uint)pfVar13[2];
              fVar22 = pfVar13[3];
              fVar23 = *pfVar13;
            }
            else {
              local_58 = 0.0;
              fStack_54 = 0.0;
              local_50 = 0;
              local_4c = 0;
              uStack_4a = 0;
              cVar2 = QVariant::convert(iVar6,(void *)0x54);
              if (cVar2 == '\0') {
                fVar22 = 0.0;
                param_2 = 0.0;
                param_3 = 0.0;
                fVar23 = 0.0;
              }
              else {
                param_3 = (double)(ulong)(uint)fStack_54;
                param_2 = (double)(ulong)local_50;
                fVar22 = (float)CONCAT22(uStack_4a,local_4c);
                fVar23 = local_58;
              }
            }
            uVar24 = 0;
            fStack_54 = SUB84(param_3,0);
            local_50 = SUB84(param_2,0);
            local_4c = SUB42(fVar22,0);
            uStack_4a = (undefined2)((uint)fVar22 >> 0x10);
            local_58 = fVar23;
            QOpenGLShaderProgram::setUniformValue(iVar4,(QVector4D *)(ulong)uVar16);
          }
          else if (uVar5 == 0x55) {
            iVar7 = QVariant::userType();
            if (iVar7 == 0x55) {
              pfVar13 = (float *)QVariant::constData();
              param_2 = (double)(ulong)(uint)pfVar13[2];
              dVar20 = (double)(ulong)(uint)pfVar13[3];
              fVar23 = *pfVar13;
              fVar22 = pfVar13[1];
            }
            else {
              local_58 = 1.0;
              fStack_54 = 0.0;
              local_50 = 0;
              local_4c = 0;
              uStack_4a = 0;
              cVar2 = QVariant::convert(iVar6,(void *)0x55);
              if (cVar2 == '\0') {
                dVar20 = 0.0;
                fVar23 = 1.0;
                param_2 = 0.0;
                fVar22 = 0.0;
              }
              else {
                param_2 = (double)(ulong)local_50;
                dVar20 = (double)(ulong)CONCAT22(uStack_4a,local_4c);
                fVar23 = local_58;
                fVar22 = fStack_54;
              }
            }
            goto LAB_00384018;
          }
        }
      }
LAB_00383d84:
    }
    local_d0 = local_d0 + 1;
    local_e0 = local_e0 + 1;
    if ((long *)(param_7 + 0x30) == local_d0) {
      (**(code **)(*plVar10 + 0x178))(0x84c0);
      iVar19 = *(int *)(param_7 + 0x38);
      if ((param_8 == 0) || (iVar19 != *(int *)(param_8 + 0x38))) {
        lVar8 = *plVar10;
        if (iVar19 == 1) {
          (**(code **)(lVar8 + 0x88))(0xb44);
          pcVar17 = *(code **)(*plVar10 + 0x48);
          uVar12 = 0x405;
        }
        else if (iVar19 == 2) {
          (**(code **)(lVar8 + 0x88))(0xb44);
          pcVar17 = *(code **)(*plVar10 + 0x48);
          uVar12 = 0x404;
        }
        else {
          pcVar17 = *(code **)(lVar8 + 0x70);
          uVar12 = 0xb44;
        }
        (*pcVar17)(uVar12);
      }
      return;
    }
  } while( true );
}

