// 功能：功能未能确认；可见对 QQuickPath::startX、QQuickPath::startY 的调用。
// rea decompile_all
// name: FUN_0011dbb0
// address: 0x11dbb0
// body: available
// range: 0x11dbb0-0x11e42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011dbb0(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  double dVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  double *pdVar10;
  undefined1 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  char *local_8;
  
  local_30 = *(double *)(param_3 + 8);
  *(undefined8 **)(param_3 + 8) = &QArrayData::shared_null;
  local_20 = &QArrayData::shared_null;
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  FUN_0011f710((QString *)&local_30);
  local_30 = *(double *)(param_3 + 0x10);
  *(undefined8 **)(param_3 + 0x10) = local_18;
  local_18 = &QArrayData::shared_null;
  FUN_0011f754((QString *)&local_30);
  dVar6 = *(double *)(param_3 + 0x18);
  *(undefined8 **)(param_3 + 0x18) = local_10;
  local_10 = (undefined8 *)dVar6;
  FUN_0011f798((QRectF *)&local_20);
  if (param_2 == 0) {
    return;
  }
  lVar12 = *(long *)(param_2 + 8);
  lVar7 = *(long *)(lVar12 + 0x78);
  if (*(int *)(lVar7 + 0xc) == *(int *)(lVar7 + 8)) {
    return;
  }
  dVar15 = (double)QQuickPath::startX();
  lVar7 = param_3 + 8;
  lVar1 = param_3 + 0x10;
  dVar16 = (double)QQuickPath::startY();
  dVar6 = -dVar15;
  if (0.0 <= dVar15) {
    dVar6 = dVar15;
  }
  local_50 = dVar15;
  local_48 = dVar16;
  if (dVar6 <= 1e-12) {
    dVar6 = -dVar16;
    if (0.0 <= dVar16) {
      dVar6 = dVar16;
    }
    if (dVar6 <= 1e-12) goto LAB_0011dcf8;
  }
  local_20 = (undefined8 *)CONCAT71(local_20._1_7_,2);
  FUN_0011fa10(lVar7,(QRectF *)&local_20);
  local_20._0_4_ = (float)local_50;
  FUN_0011fd5c(lVar1,(QRectF *)&local_20);
  local_20 = (undefined8 *)CONCAT44(local_20._4_4_,(float)local_48);
  FUN_0011fd5c(lVar1,(QRectF *)&local_20);
LAB_0011dcf8:
  lVar12 = *(long *)(lVar12 + 0x78);
  iVar2 = *(int *)(lVar12 + 0xc);
  puVar14 = (undefined8 *)(lVar12 + 0x10 + (long)*(int *)(lVar12 + 8) * 8);
  do {
    if (puVar14 == (undefined8 *)(lVar12 + 0x10 + (long)iVar2 * 8)) {
      if ((local_50 == 0.0) || (dVar15 == 0.0)) {
        dVar15 = local_50 - dVar15;
        if (dVar15 < 0.0) {
          dVar15 = -dVar15;
        }
        if (1e-12 < dVar15) {
          return;
        }
      }
      else {
        cVar3 = FUN_0011c664(local_50,dVar15);
        if (cVar3 == '\0') {
          return;
        }
      }
      if ((local_48 == 0.0) || (dVar16 == 0.0)) {
        dVar16 = local_48 - dVar16;
        if (dVar16 < 0.0) {
          dVar16 = -dVar16;
        }
        if (1e-12 < dVar16) {
          return;
        }
      }
      else {
        cVar3 = FUN_0011c664(local_48,dVar16);
        if (cVar3 == '\0') {
          return;
        }
      }
      local_20 = (undefined8 *)((ulong)local_20 & 0xffffffffffffff00);
      FUN_0011fa10(lVar7,(QRectF *)&local_20);
      return;
    }
    uVar13 = *puVar14;
    lVar8 = QMetaObject::cast((QObject *)&QQuickPathMove::staticMetaObject);
    if (lVar8 == 0) {
      lVar8 = QMetaObject::cast((QObject *)&QQuickPathLine::staticMetaObject);
      if (lVar8 == 0) {
        lVar8 = QMetaObject::cast((QObject *)&QQuickPathQuad::staticMetaObject);
        if (lVar8 == 0) {
          lVar8 = QMetaObject::cast((QObject *)&QQuickPathCubic::staticMetaObject);
          if (lVar8 != 0) {
            local_20 = (undefined8 *)CONCAT71(local_20._1_7_,0xc);
            FUN_0011fa10(lVar7,(QRectF *)&local_20);
            cVar3 = QQuickPathCubic::hasRelativeControl1X();
            dVar6 = local_50;
            if (cVar3 == '\0') {
              dVar6 = (double)QQuickPathCubic::control1X();
            }
            else {
              dVar17 = (double)QQuickPathCubic::relativeControl1X();
              dVar6 = dVar6 + dVar17;
            }
            cVar3 = QQuickPathCubic::hasRelativeControl1Y();
            dVar17 = local_48;
            if (cVar3 == '\0') {
              dVar17 = (double)QQuickPathCubic::control1Y();
            }
            else {
              dVar18 = (double)QQuickPathCubic::relativeControl1Y();
              dVar17 = dVar17 + dVar18;
            }
            local_20._0_4_ = (float)dVar6;
            FUN_0011fd5c(lVar1,(QRectF *)&local_20);
            local_20 = (undefined8 *)CONCAT44(local_20._4_4_,(float)dVar17);
            FUN_0011fd5c(lVar1,(QRectF *)&local_20);
            cVar3 = QQuickPathCubic::hasRelativeControl2X();
            dVar6 = local_50;
            if (cVar3 == '\0') {
              dVar6 = (double)QQuickPathCubic::control2X();
            }
            else {
              dVar17 = (double)QQuickPathCubic::relativeControl2X();
              dVar6 = dVar6 + dVar17;
            }
            cVar3 = QQuickPathCubic::hasRelativeControl2Y();
            dVar17 = local_48;
            if (cVar3 == '\0') {
              dVar17 = (double)QQuickPathCubic::control2Y();
              goto LAB_0011de48;
            }
            dVar18 = (double)QQuickPathCubic::relativeControl2Y();
            goto LAB_0011de28;
          }
          lVar8 = QMetaObject::cast((QObject *)&QQuickPathArc::staticMetaObject);
          if (lVar8 == 0) {
            lVar8 = QMetaObject::cast((QObject *)&QQuickPathSvg::staticMetaObject);
            if (lVar8 == 0) {
              lVar8 = QMetaObject::cast((QObject *)&QQuickPathAngleArc::staticMetaObject);
              if (lVar8 == 0) {
                local_20 = (undefined8 *)0x2;
                local_18 = (undefined8 *)0x0;
                local_8 = "default";
                local_10 = (undefined8 *)0x0;
                QMessageLogger::warning();
                pdVar10 = (double *)
                          FUN_0011f354((QDebug *)&local_58,"Shape/NVPR: unsupported Path element");
                local_40 = *pdVar10;
                *(int *)((long)local_40 + 0x18) = *(int *)((long)local_40 + 0x18) + 1;
                operator<<((QString *)&local_30,(QPointF *)&local_40,uVar13);
                QDebug::~QDebug((QDebug *)&local_30);
                QDebug::~QDebug((QDebug *)&local_40);
                QDebug::~QDebug((QDebug *)&local_58);
              }
              else {
                dVar6 = (double)QQuickPathAngleArc::centerX();
                dVar17 = (double)QQuickPathAngleArc::radiusX();
                dVar18 = (double)QQuickPathAngleArc::centerY();
                dVar19 = (double)QQuickPathAngleArc::radiusY();
                dVar20 = (double)QQuickPathAngleArc::radiusX();
                dVar21 = (double)QQuickPathAngleArc::radiusY();
                local_10 = (undefined8 *)(dVar20 + dVar20);
                local_8 = (char *)(dVar21 + dVar21);
                local_40 = 0.0;
                local_38 = 0.0;
                local_30 = 0.0;
                local_28 = 0.0;
                local_20 = (undefined8 *)(dVar6 - dVar17);
                local_18 = (undefined8 *)(dVar18 - dVar19);
                dVar6 = (double)QQuickPathAngleArc::startAngle();
                dVar17 = (double)QQuickPathAngleArc::sweepAngle();
                qt_find_ellipse_coords
                          ((QRectF *)&local_20,dVar6,-dVar17,(QPointF *)&local_40,
                           (QPointF *)&local_30);
                cVar3 = QQuickPathAngleArc::moveToStart();
                if (cVar3 == '\0') {
                  uVar4 = 4;
                }
                else {
                  uVar4 = 2;
                }
                local_58 = (undefined *)CONCAT71(local_58._1_7_,uVar4);
                FUN_0011fa10(lVar7,(QDebug *)&local_58);
                local_58._0_4_ = (float)local_40;
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                local_58 = (undefined *)CONCAT44(local_58._4_4_,(float)local_38);
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                dVar6 = (double)QQuickPathAngleArc::sweepAngle();
                dVar17 = (double)QQuickPathAngleArc::sweepAngle();
                if (dVar17 < 0.0) {
                  dVar17 = -dVar17;
                }
                if (dVar17 <= 180.0) {
                  uVar4 = 0x12;
                  uVar11 = 0x14;
                }
                else {
                  uVar4 = 0x16;
                  uVar11 = 0x18;
                }
                if (dVar6 <= 0.0) {
                  uVar4 = uVar11;
                }
                local_58 = (undefined *)CONCAT71(local_58._1_7_,uVar4);
                FUN_0011fa10(lVar7,(QDebug *)&local_58);
                dVar6 = (double)QQuickPathAngleArc::radiusX();
                local_58._0_4_ = (float)dVar6;
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                dVar6 = (double)QQuickPathAngleArc::radiusY();
                local_58._0_4_ = (float)dVar6;
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                local_58 = (undefined *)((ulong)local_58._4_4_ << 0x20);
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                local_58._0_4_ = (float)local_30;
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                local_58 = (undefined *)CONCAT44(local_58._4_4_,(float)local_28);
                FUN_0011fd5c(lVar1,(QDebug *)&local_58);
                local_50 = local_30;
                local_48 = local_28;
              }
            }
            else {
              if (*(int *)(*(long *)(param_3 + 0x18) + 4) == 0) {
                local_58 = &DAT_00123790;
                QString::arg(&local_40,local_50,(QDebug *)&local_58,0,0x67,0xffffffff,0x20);
                QString::arg((QString *)&local_30,local_48,&local_40,0,0x67,0xffffffff,0x20);
                QString::toUtf8_helper((QString *)&local_30);
                puVar9 = *(undefined8 **)(param_3 + 0x18);
                *(undefined8 **)(param_3 + 0x18) = local_20;
                local_20 = puVar9;
                FUN_0011604c((QRectF *)&local_20);
                FUN_00116108((QString *)&local_30);
                FUN_00116108(&local_40);
                FUN_00116108((QDebug *)&local_58);
              }
              QQuickPathSvg::path();
              QString::toUtf8_helper((QString *)&local_30);
              QByteArray::append((QByteArray *)(param_3 + 0x18));
              FUN_0011604c((QRectF *)&local_20);
              FUN_00116108((QString *)&local_30);
            }
            goto LAB_0011dd78;
          }
          iVar5 = QQuickPathArc::direction();
          cVar3 = QQuickPathArc::useLargeArc();
          if (cVar3 == '\0') {
            uVar4 = 0x12;
            uVar11 = 0x14;
          }
          else {
            uVar4 = 0x16;
            uVar11 = 0x18;
          }
          if (iVar5 != 0) {
            uVar4 = uVar11;
          }
          local_20 = (undefined8 *)CONCAT71(local_20._1_7_,uVar4);
          FUN_0011fa10(lVar7,(QRectF *)&local_20);
          dVar6 = (double)QQuickPathArc::radiusX();
          local_20._0_4_ = (float)dVar6;
          FUN_0011fd5c(lVar1,(QRectF *)&local_20);
          dVar6 = (double)QQuickPathArc::radiusY();
          local_20._0_4_ = (float)dVar6;
          FUN_0011fd5c(lVar1,(QRectF *)&local_20);
          dVar6 = (double)QQuickPathArc::xAxisRotation();
          local_20 = (undefined8 *)CONCAT44(local_20._4_4_,(float)dVar6);
        }
        else {
          local_20 = (undefined8 *)CONCAT71(local_20._1_7_,10);
          FUN_0011fa10(lVar7,(QRectF *)&local_20);
          cVar3 = QQuickPathQuad::hasRelativeControlX();
          dVar6 = local_50;
          if (cVar3 == '\0') {
            dVar6 = (double)QQuickPathQuad::controlX();
          }
          else {
            dVar17 = (double)QQuickPathQuad::relativeControlX();
            dVar6 = dVar6 + dVar17;
          }
          cVar3 = QQuickPathQuad::hasRelativeControlY();
          dVar17 = local_48;
          if (cVar3 == '\0') {
            dVar17 = (double)QQuickPathQuad::controlY();
LAB_0011de48:
          }
          else {
            dVar18 = (double)QQuickPathQuad::relativeControlY();
LAB_0011de28:
            dVar17 = dVar17 + dVar18;
          }
          local_20._0_4_ = (float)dVar6;
          FUN_0011fd5c(lVar1,(QRectF *)&local_20);
          local_20 = (undefined8 *)CONCAT44(local_20._4_4_,(float)dVar17);
        }
        FUN_0011fd5c(lVar1,(QRectF *)&local_20);
      }
      else {
        local_20 = (undefined8 *)CONCAT71(local_20._1_7_,4);
        FUN_0011fa10(lVar7,(QRectF *)&local_20);
      }
      FUN_0011daec(lVar1,lVar8,&local_50);
    }
    else {
      local_20 = (undefined8 *)CONCAT71(local_20._1_7_,2);
      FUN_0011fa10(lVar7,(QRectF *)&local_20);
      FUN_0011daec(lVar1,lVar8,&local_50);
      dVar16 = local_48;
      dVar15 = local_50;
    }
LAB_0011dd78:
    puVar14 = puVar14 + 1;
  } while( true );
}

