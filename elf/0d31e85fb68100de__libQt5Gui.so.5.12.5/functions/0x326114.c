// 功能：功能未能确认；可见对 QPen::joinStyle、QStroker::joinModeForJoin 的调用。
// rea decompile_all
// name: QPaintEngineEx::stroke
// address: 0x326114
// body: available
// range: 0x326114-0x32694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::stroke(QVectorPath const&, QPen const&) */

void QPaintEngineEx::stroke(QVectorPath *param_1,QPen *param_2)

{
  QPointF *pQVar1;
  QTransform *pQVar2;
  QPainterPath *pQVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  void *pvVar9;
  long lVar10;
  long *plVar11;
  QRectF *this;
  QPen *in_x2;
  code *pcVar12;
  long lVar13;
  long lVar14;
  QPointF *pQVar15;
  QPointF *pQVar16;
  int *piVar17;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 in_d1;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  undefined8 in_d2;
  undefined8 in_d3;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  uint uStack_134;
  undefined8 local_108 [11];
  double local_b0 [11];
  double local_58;
  undefined8 uStack_50;
  int local_48;
  uint uStack_44;
  undefined8 uStack_40;
  
  if (*(long *)(param_2 + 8) == 0) {
    return;
  }
  lVar13 = *(long *)(param_1 + 0x18);
  if (*(long *)(lVar13 + 0x1d8) == 0) {
    iVar6 = *(int *)(param_2 + 0x10);
    puVar8 = operator_new(0x20);
    uVar7 = iVar6 + 4;
    *puVar8 = uVar7;
    if (uVar7 == 0) {
      puVar8[2] = 0;
      puVar8[3] = 0;
    }
    else {
      pvVar9 = malloc(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
      *(void **)(puVar8 + 2) = pvVar9;
    }
    puVar8[1] = 0;
    puVar8[4] = uVar7;
    if (uVar7 == 0) {
      puVar8[6] = 0;
      puVar8[7] = 0;
    }
    else {
      pvVar9 = malloc(-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
      *(void **)(puVar8 + 6) = pvVar9;
    }
    puVar8[5] = 0;
    *(code **)(lVar13 + 0xf8) = FUN_003260d0;
    *(code **)(lVar13 + 0x100) = FUN_00326088;
    *(code **)(lVar13 + 0x108) = FUN_00325fd4;
    *(uint **)(lVar13 + 0x1d8) = puVar8;
  }
  if (*(long *)(lVar13 + 0x1e8) != *(long *)in_x2) {
    QPen::operator=((QPen *)(lVar13 + 0x1e8),in_x2);
    QPen::joinStyle(in_x2);
    uVar5 = QStroker::joinModeForJoin();
    *(undefined4 *)(lVar13 + 0x124) = uVar5;
    QPen::capStyle(in_x2);
    uVar5 = QStroker::joinModeForCap();
    *(undefined4 *)(lVar13 + 0x120) = uVar5;
    uVar18 = QPen::miterLimit(in_x2);
    *(undefined8 *)(lVar13 + 0x118) = uVar18;
    dVar19 = (double)QPen::widthF(in_x2);
    if (dVar19 == 0.0) {
      dVar19 = 1.0;
    }
    FUN_00326a44(dVar19,lVar13 + 0xa8);
    iVar6 = QPen::style(in_x2);
    if (iVar6 == 1) {
      *(long *)(lVar13 + 0x1e0) = lVar13 + 0xa8;
    }
    else if (iVar6 == 0) {
      *(undefined8 *)(lVar13 + 0x1e0) = 0;
    }
    else {
      QPen::dashPattern();
      if (local_b0[0] != *(double *)(lVar13 + 0x1b8)) {
        FUN_00326ab8(&local_58,local_b0);
        dVar19 = *(double *)(lVar13 + 0x1b8);
        *(double *)(lVar13 + 0x1b8) = local_58;
        local_58 = dVar19;
        FUN_00326b94(&local_58);
      }
      FUN_00326b94(local_b0);
      uVar18 = QPen::dashOffset(in_x2);
      *(undefined8 *)(lVar13 + 0x1c0) = uVar18;
      *(long *)(lVar13 + 0x1e0) = lVar13 + 0x148;
    }
  }
  if (*(long *)(lVar13 + 0x1e0) == 0) {
    return;
  }
  this = (QRectF *)&local_58;
  iVar6 = QPen::style(in_x2);
  if (1 < iVar6) {
    if (*(long *)(param_1 + 8) == 0) goto LAB_00326938;
    cVar4 = FUN_00326a7c();
    if (cVar4 == '\0') {
      lVar14 = *(long *)(param_1 + 8) + -8;
      if (*(long *)(param_1 + 8) == 0) {
        lVar14 = 0;
      }
      QTransform::inverted((bool *)(lVar14 + 0xd0));
      FUN_0024c478(local_b0,lVar13 + 0x1f0);
      local_108[0] = QTransform::mapRect(this);
      lVar14 = *(long *)(lVar13 + 0x1e0);
      *(undefined8 *)(lVar14 + 0x18) = local_108[0];
      *(undefined8 *)(lVar14 + 0x20) = in_d1;
      *(undefined8 *)(lVar14 + 0x28) = in_d2;
      *(undefined8 *)(lVar14 + 0x30) = in_d3;
    }
    else {
      lVar14 = *(long *)(lVar13 + 0x1e0);
      FUN_0024c478(this,lVar13 + 0x1f0);
      *(double *)(lVar14 + 0x18) = local_58;
      *(undefined8 *)(lVar14 + 0x20) = uStack_50;
      *(ulong *)(lVar14 + 0x28) = CONCAT44(uStack_44,local_48);
      *(undefined8 *)(lVar14 + 0x30) = uStack_40;
    }
  }
  lVar14 = *(long *)(lVar13 + 0x1d8);
  iVar6 = *(int *)(param_2 + 0x10);
  piVar17 = *(int **)param_2;
  pQVar15 = *(QPointF **)(param_2 + 8);
  *(undefined4 *)(lVar14 + 4) = 0;
  *(undefined4 *)(lVar14 + 0x14) = 0;
  pQVar1 = pQVar15 + (long)(iVar6 << 1) * 8;
  uVar7 = 0x2002;
  if (*(int *)(param_2 + 0x10) < 3) {
    uVar7 = 0x2000;
  }
  iVar6 = QStroker::capForJoinMode(*(undefined4 *)(lVar13 + 0x120));
  if ((iVar6 == 0x20) ||
     (iVar6 = QStroker::joinForJoinMode(*(undefined4 *)(lVar13 + 0x124)), iVar6 == 0x80)) {
    uVar7 = uVar7 | 4;
  }
  if (*(long *)(param_1 + 8) == 0) {
LAB_00326938:
    FUN_00326a7c();
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1000,0x32694c);
    (*pcVar12)();
  }
  cVar4 = FUN_00326a7c();
  lVar14 = *(long *)(param_1 + 8);
  if (cVar4 != '\0') {
    lVar10 = lVar14 + -8;
    if (lVar14 == 0) {
      lVar10 = 0;
    }
    iVar6 = QTransform::type((QTransform *)(lVar10 + 0xd0));
    if (iVar6 < 0x10) {
      lVar14 = *(long *)(lVar13 + 0x1e0);
      QTransform::QTransform((QTransform *)this);
      qt_scaleForTransform((QTransform *)this,local_b0);
      dVar19 = 0.5;
      if (local_b0[0] != 0.0) {
        dVar19 = 0.5 / local_b0[0];
      }
      plVar11 = *(long **)(lVar13 + 0x1e0);
      lVar10 = *plVar11;
      *(double *)(lVar14 + 0x40) = dVar19;
      (**(code **)(lVar10 + 0x10))(plVar11,*(undefined8 *)(lVar13 + 0x1d8));
      dVar19 = local_b0[0];
      if (piVar17 == (int *)0x0) {
        lVar14 = *(long *)(param_1 + 8) + -8;
        if (*(long *)(param_1 + 8) == 0) {
          lVar14 = 0;
        }
        uVar18 = QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15);
        FUN_00326cd0(*(undefined8 *)(lVar13 + 0x1e0));
        while (pQVar15 = pQVar15 + 0x10, pQVar15 < pQVar1) {
          lVar14 = *(long *)(param_1 + 8) + -8;
          if (*(long *)(param_1 + 8) == 0) {
            lVar14 = 0;
          }
          QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15);
          FUN_00326d2c(*(undefined8 *)(lVar13 + 0x1e0));
        }
        if ((*(uint *)(param_2 + 0x14) >> 0xe & 1) != 0) goto LAB_003268a8;
      }
      else {
LAB_00326778:
        if (pQVar15 < pQVar1) {
          iVar6 = *piVar17;
          if (iVar6 == 1) {
            lVar14 = *(long *)(param_1 + 8) + -8;
            if (*(long *)(param_1 + 8) == 0) {
              lVar14 = 0;
            }
            QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15);
            FUN_00326d2c(*(undefined8 *)(lVar13 + 0x1e0));
          }
          else {
            if (iVar6 != 0) {
              if (iVar6 == 2) {
                piVar17 = piVar17 + 3;
                uVar7 = uVar7 | 4;
                lVar14 = *(long *)(param_1 + 8) + -8;
                if (*(long *)(param_1 + 8) == 0) {
                  lVar14 = 0;
                }
                uVar18 = QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15);
                lVar14 = *(long *)(param_1 + 8) + -8;
                if (*(long *)(param_1 + 8) == 0) {
                  lVar14 = 0;
                }
                dVar22 = dVar19;
                uVar20 = QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15 + 0x10);
                lVar14 = *(long *)(param_1 + 8) + -8;
                if (*(long *)(param_1 + 8) == 0) {
                  lVar14 = 0;
                }
                pQVar16 = pQVar15 + 0x20;
                pQVar15 = pQVar15 + 0x30;
                dVar23 = dVar22;
                uVar21 = QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar16);
                FUN_00326c68(uVar18,dVar19,uVar20,dVar22,uVar21,dVar23,
                             *(undefined8 *)(lVar13 + 0x1e0));
              }
              goto LAB_00326778;
            }
            lVar14 = *(long *)(param_1 + 8) + -8;
            if (*(long *)(param_1 + 8) == 0) {
              lVar14 = 0;
            }
            QTransform::map((QTransform *)(lVar14 + 0xd0),pQVar15);
            FUN_00326cd0(*(undefined8 *)(lVar13 + 0x1e0));
          }
          pQVar15 = pQVar15 + 0x10;
          piVar17 = piVar17 + 1;
          goto LAB_00326778;
        }
        if ((*(uint *)(param_2 + 0x14) >> 0xe & 1) != 0) {
          lVar14 = *(long *)(param_1 + 8) + -8;
          if (*(long *)(param_1 + 8) == 0) {
            lVar14 = 0;
          }
          uVar18 = QTransform::map((QTransform *)(lVar14 + 0xd0),*(QPointF **)(param_2 + 8));
LAB_003268a8:
          FUN_00326d2c(uVar18,*(undefined8 *)(lVar13 + 0x1e0));
        }
      }
      (**(code **)(**(long **)(lVar13 + 0x1e0) + 0x18))();
    }
    else {
      lVar14 = *(long *)(param_1 + 8) + -8;
      if (*(long *)(param_1 + 8) == 0) {
        lVar14 = 0;
      }
      FUN_0031d770(this,param_2);
      QTransform::map((QPainterPath *)(lVar14 + 0xd0));
      QPainterPath::~QPainterPath((QPainterPath *)this);
      pQVar2 = *(QTransform **)(lVar13 + 0x1d8);
      pQVar3 = *(QPainterPath **)(lVar13 + 0x1e0);
      QTransform::QTransform((QTransform *)this);
      QStrokerOps::strokePath(pQVar3,(QPainterPath *)local_b0,pQVar2);
      QPainterPath::~QPainterPath((QPainterPath *)local_b0);
    }
    lVar13 = *(long *)(lVar13 + 0x1d8);
    uStack_140 = *(undefined8 *)(lVar13 + 8);
    local_138 = *(undefined4 *)(lVar13 + 0x14);
    local_148 = *(undefined8 *)(lVar13 + 0x18);
    lVar13 = *(long *)(param_1 + 8) + -8;
    if (*(long *)(param_1 + 8) == 0) {
      lVar13 = 0;
    }
    uStack_134 = uVar7;
    memcpy((QTransform *)local_108,(void *)(lVar13 + 0xd0),0x58);
    QTransform::QTransform((QTransform *)this);
    memcpy((void *)(lVar13 + 0xd0),this,0x58);
    (**(code **)(*(long *)param_1 + 0x128))(param_1);
    QPen::brush();
    if (*(int *)(local_150 + 4) != 1) {
      memcpy((QPainterPath *)local_b0,(void *)(local_150 + 0x18),0x58);
      QTransform::operator*((QTransform *)local_b0,(QTransform *)local_108);
      QBrush::setTransform((QBrush *)&local_150,(QTransform *)this);
    }
    this = (QRectF *)&local_148;
    (**(code **)(*(long *)param_1 + 0xc0))(param_1,this,(QBrush *)&local_150);
    lVar13 = *(long *)(param_1 + 8) + -8;
    if (*(long *)(param_1 + 8) == 0) {
      lVar13 = 0;
    }
    QTransform::operator=((QTransform *)(lVar13 + 0xd0),(QTransform *)local_108);
    (**(code **)(*(long *)param_1 + 0x128))(param_1);
    QBrush::~QBrush((QBrush *)&local_150);
    goto LAB_00326538;
  }
  lVar10 = lVar14 + -8;
  if (lVar14 == 0) {
    lVar10 = 0;
  }
  lVar14 = *(long *)(lVar13 + 0x1e0);
  qt_scaleForTransform((QTransform *)(lVar10 + 0xd0),(double *)this);
  dVar19 = 0.5;
  if (local_58 != 0.0) {
    dVar19 = 0.5 / local_58;
  }
  plVar11 = *(long **)(lVar13 + 0x1e0);
  pcVar12 = *(code **)(*plVar11 + 0x10);
  uVar18 = *(undefined8 *)(lVar13 + 0x1d8);
  *(double *)(lVar14 + 0x40) = dVar19;
  (*pcVar12)(plVar11,uVar18);
  if (piVar17 == (int *)0x0) {
    FUN_00326cd0(*(undefined8 *)pQVar15,*(undefined8 *)(pQVar15 + 8),*(undefined8 *)(lVar13 + 0x1e0)
                );
    while( true ) {
      pQVar16 = pQVar15 + 0x10;
      uVar18 = *(undefined8 *)(lVar13 + 0x1e0);
      if (pQVar1 <= pQVar16) break;
      FUN_00326d2c(*(undefined8 *)pQVar16,*(undefined8 *)(pQVar15 + 0x18),uVar18);
      pQVar15 = pQVar16;
    }
    if ((*(uint *)(param_2 + 0x14) >> 0xe & 1) != 0) {
      uVar20 = **(undefined8 **)(param_2 + 8);
      uVar21 = (*(undefined8 **)(param_2 + 8))[1];
      goto LAB_003264d0;
    }
  }
  else {
LAB_00326358:
    if (pQVar15 < pQVar1) {
      iVar6 = *piVar17;
      if (iVar6 == 1) {
        FUN_00326d2c(*(undefined8 *)pQVar15,*(undefined8 *)(pQVar15 + 8),
                     *(undefined8 *)(lVar13 + 0x1e0));
      }
      else {
        if (iVar6 != 0) {
          if (iVar6 == 2) {
            piVar17 = piVar17 + 3;
            uVar7 = uVar7 | 4;
            FUN_00326c68(*(undefined8 *)pQVar15,*(undefined8 *)(pQVar15 + 8),
                         *(undefined8 *)(pQVar15 + 0x10),*(undefined8 *)(pQVar15 + 0x18),
                         *(undefined8 *)(pQVar15 + 0x20),*(undefined8 *)(pQVar15 + 0x28),
                         *(undefined8 *)(lVar13 + 0x1e0));
            pQVar15 = pQVar15 + 0x30;
          }
          goto LAB_00326358;
        }
        FUN_00326cd0(*(undefined8 *)pQVar15,*(undefined8 *)(pQVar15 + 8),
                     *(undefined8 *)(lVar13 + 0x1e0));
      }
      pQVar15 = pQVar15 + 0x10;
      piVar17 = piVar17 + 1;
      goto LAB_00326358;
    }
    if ((*(uint *)(param_2 + 0x14) >> 0xe & 1) != 0) {
      uVar20 = **(undefined8 **)(param_2 + 8);
      uVar21 = (*(undefined8 **)(param_2 + 8))[1];
      uVar18 = *(undefined8 *)(lVar13 + 0x1e0);
LAB_003264d0:
      FUN_00326d2c(uVar20,uVar21,uVar18);
    }
  }
  (**(code **)(**(long **)(lVar13 + 0x1e0) + 0x18))();
  lVar13 = *(long *)(lVar13 + 0x1d8);
  local_48 = *(int *)(lVar13 + 0x14);
  if (local_48 == 0) {
    return;
  }
  uStack_50 = *(undefined8 *)(lVar13 + 8);
  local_58 = *(double *)(lVar13 + 0x18);
  pcVar12 = *(code **)(*(long *)param_1 + 0xc0);
  uStack_44 = uVar7;
  QPen::brush();
  (*pcVar12)(param_1,this,(QBrush *)local_b0);
  QBrush::~QBrush((QBrush *)local_b0);
LAB_00326538:
  QVectorPath::~QVectorPath((QVectorPath *)this);
  return;
}

