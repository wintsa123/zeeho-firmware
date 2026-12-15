// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: QPathClipper::intersect
// address: 0x34af64
// body: available
// range: 0x34af64-0x34c40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QPathClipper::intersect(QPainterPath const&, QRectF const&) */

void QPathClipper::intersect(QPainterPath *param_1,QRectF *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  QPainterPath *in_x8;
  long lVar10;
  double dVar11;
  double in_d1;
  double dVar12;
  double in_d2;
  double in_d3;
  double dVar13;
  double dVar14;
  double dVar15;
  QPointF *local_328;
  undefined8 *local_320;
  QPainterPath aQStack_318 [8];
  undefined8 local_310;
  undefined8 uStack_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  undefined8 uStack_2a8;
  int local_2a0;
  int local_288;
  int local_270;
  int local_258;
  double local_250;
  double local_248;
  double local_238;
  double local_230;
  double local_220;
  double local_218;
  double local_208;
  double local_200;
  int local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8 [4];
  double local_198;
  undefined8 uStack_190;
  double local_168;
  double dStack_160;
  double local_158;
  undefined8 local_150;
  double local_128;
  double local_120;
  double local_118;
  undefined8 local_110;
  double local_d8 [8];
  double local_98;
  undefined8 local_90;
  double local_58;
  double local_50;
  double local_48;
  double dStack_40;
  
  local_320 = &QArrayData::shared_null;
  cVar2 = QPainterPath::isEmpty(param_1);
  if (cVar2 == '\0') {
    QPainterPath::QPainterPath((QPainterPath *)&local_198);
    for (iVar4 = 0; iVar3 = QPainterPath::elementCount(param_1), iVar4 < iVar3; iVar4 = iVar4 + 1) {
      QPainterPath::elementAt(param_1,iVar4);
      uVar1 = uStack_2a8;
      dVar13 = local_2b0;
      if (local_2a0 == 1) {
        local_58 = local_2b0;
        local_50 = (double)uStack_2a8;
        QPainterPath::lineTo((QPainterPath *)&local_198,(QPointF *)&local_58);
      }
      else if (local_2a0 == 0) {
        iVar3 = QPainterPath::elementCount((QPainterPath *)&local_198);
        if (1 < iVar3) {
          FUN_0034e2dc(&local_320,(QPainterPath *)&local_198);
        }
        QPainterPath::QPainterPath((QPainterPath *)&local_58);
        dVar12 = local_198;
        local_198 = local_58;
        local_58 = dVar12;
        QPainterPath::~QPainterPath((QPainterPath *)&local_58);
        local_58 = dVar13;
        local_50 = (double)uVar1;
        QPainterPath::moveTo((QPainterPath *)&local_198,(QPointF *)&local_58);
      }
      else if (local_2a0 == 2) {
        local_d8[0] = local_2b0;
        local_d8[1] = (double)uStack_2a8;
        QPainterPath::elementAt(param_1,iVar4 + 1);
        iVar4 = iVar4 + 2;
        local_118 = local_58;
        local_110 = local_50;
        QPainterPath::elementAt(param_1,iVar4);
        local_158 = local_98;
        local_150 = local_90;
        QPainterPath::cubicTo
                  ((QPainterPath *)&local_198,(QPointF *)local_d8,(QPointF *)&local_118,
                   (QPointF *)&local_158);
      }
    }
    iVar4 = QPainterPath::elementCount((QPainterPath *)&local_198);
    if (1 < iVar4) {
      FUN_0034e2dc(&local_320,(QPainterPath *)&local_198);
    }
    QPainterPath::~QPainterPath((QPainterPath *)&local_198);
  }
  QPainterPath::QPainterPath(aQStack_318);
  lVar10 = 0;
  uVar5 = QPainterPath::fillRule(param_1);
  QPainterPath::setFillRule(aQStack_318,uVar5);
  do {
    if (*(int *)((long)local_320 + 4) <= (int)lVar10) {
      local_58 = (double)QPainterPath::boundingRect(aQStack_318);
      local_50 = in_d1;
      local_48 = in_d2;
      dStack_40 = in_d3;
      if ((in_d2 <= 0.0) || (in_d3 <= 0.0)) {
        QPainterPath::QPainterPath(in_x8);
      }
      else {
        QPainterPath::QPainterPath(in_x8,aQStack_318);
      }
      QPainterPath::~QPainterPath(aQStack_318);
      cVar2 = FUN_001f3758(local_320);
      if (cVar2 == '\0') {
        FUN_00347e44(local_320);
      }
      return;
    }
    QPainterPath::QPainterPath
              ((QPainterPath *)&local_310,
               (QPainterPath *)((long)local_320 + local_320[2] + lVar10 * 8));
    local_1d8 = (double)QPainterPath::boundingRect((QPainterPath *)&local_310);
    local_1d0 = in_d1;
    local_1c8 = in_d2;
    local_1c0 = in_d3;
    cVar2 = QRectF::intersects((QRectF *)&local_1d8);
    if (cVar2 != '\0') {
      dVar13 = *(double *)param_2;
      if (local_1d8 < dVar13) {
        QPainterPath::QPainterPath((QPainterPath *)&uStack_308);
        for (iVar4 = 1; iVar3 = QPainterPath::elementCount((QPainterPath *)&local_310),
            iVar4 < iVar3; iVar4 = iVar4 + 1) {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
          if (local_288 == 1) {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_d8[0] = local_58;
            local_d8[1] = local_50;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_118 = local_98;
            local_110 = local_90;
            FUN_00347f1c(dVar13,local_d8,&local_118,(QPainterPath *)&uStack_308);
          }
          else {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_2c0 = local_208;
            local_2b8 = local_200;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            iVar3 = iVar4 + 1;
            iVar4 = iVar4 + 2;
            local_2d0 = local_220;
            local_2c8 = local_218;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar3);
            local_2e0 = local_238;
            local_2d8 = local_230;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_328 = (QPointF *)&local_198;
            local_2f0 = local_250;
            local_2e8 = local_248;
            QBezier::fromPoints((QBezier *)&local_2c0,(QPointF *)&local_2d0,(QPointF *)&local_2e0,
                                (QPointF *)&local_2f0,local_328);
            cVar2 = local_2c0 < dVar13;
            if (local_2d0 < dVar13) {
              cVar2 = cVar2 + '\x01';
            }
            if (local_2e0 < dVar13) {
              cVar2 = cVar2 + '\x01';
            }
            if (local_2f0 < dVar13) {
              cVar2 = cVar2 + '\x01';
            }
            if (cVar2 != '\x04') {
              if (cVar2 != '\0') {
                in_d2 = 1.0;
                dVar12 = 1.0;
                in_d3 = 0.0;
                QTransform::QTransform((QTransform *)&local_58,0.0,1.0,1.0,0.0,0.0,0.0);
                local_158 = local_198;
                local_150 = uStack_190;
                local_128 = local_168;
                local_120 = dStack_160;
                QBezier::mapBy((QTransform *)local_328);
                local_300 = 0.0;
                local_2f8 = 1.0;
                iVar3 = QBezier::stationaryYPoints((QBezier *)&local_118,&local_300,&local_2f8);
                local_1b8[0] = 0.0;
                local_d8[2] = 0.0;
                local_d8[3] = 0.0;
                local_d8[4] = 0.0;
                local_d8[5] = 0.0;
                local_d8[6] = 0.0;
                local_d8[7] = 0.0;
                local_d8[0] = local_158;
                local_d8[1] = (double)local_150;
                if (iVar3 < 1) {
                  iVar7 = 0;
                }
                else {
                  local_1b8[1] = local_300;
                  local_d8[2] = (double)FUN_002e6630(&local_158);
                  local_d8[3] = dVar12;
                  iVar7 = 1;
                  if (iVar3 != 1) {
                    local_1b8[2] = local_2f8;
                    local_d8[4] = (double)FUN_002e6630(&local_158);
                    iVar7 = 2;
                    local_d8[5] = dVar12;
                  }
                }
                pdVar9 = local_1b8;
                lVar6 = (long)(iVar7 + 1);
                local_1b8[lVar6] = 1.0;
                local_d8[lVar6 * 2] = local_128;
                local_328 = (QPointF *)&local_98;
                local_d8[lVar6 * 2 + 1] = local_120;
                pdVar8 = local_d8 + 2;
                dVar12 = 0.0;
                do {
                  pdVar9 = pdVar9 + 1;
                  dVar14 = *pdVar8;
                  dVar11 = dVar12;
                  if (pdVar8[-2] < dVar13 != dVar14 < dVar13) {
                    in_d2 = dVar13;
                    dVar11 = (double)QBezier::tForY((QBezier *)&local_118,pdVar9[-1],*pdVar9,dVar13)
                    ;
                    if (dVar14 < dVar13) {
                      QBezier::getSubRange(dVar12,dVar11);
                      FUN_0034780c((QPainterPath *)&uStack_308,local_328);
                    }
                  }
                  pdVar8 = pdVar8 + 2;
                  dVar12 = dVar11;
                } while (pdVar8 != local_d8 + (long)iVar7 * 2 + 4);
                if (dVar14 < dVar13) goto LAB_0034b230;
                QBezier::getSubRange(dVar11,1.0);
              }
              FUN_0034780c((QPainterPath *)&uStack_308,local_328);
            }
          }
LAB_0034b230:
        }
        iVar4 = QPainterPath::elementCount((QPainterPath *)&local_310);
        QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
        local_d8[0] = local_58;
        local_d8[1] = local_50;
        QPainterPath::elementAt((QPainterPath *)&local_310,0);
        local_118 = local_98;
        local_110 = local_90;
        cVar2 = FUN_003329c8(local_d8,&local_118);
        if (cVar2 == '\0') {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
          local_d8[0] = local_58;
          local_d8[1] = local_50;
          QPainterPath::elementAt((QPainterPath *)&local_310,0);
          local_118 = local_98;
          local_110 = local_90;
          FUN_00347f1c(dVar13,local_d8,&local_118,(QPainterPath *)&uStack_308);
        }
        uVar1 = local_310;
        local_310 = uStack_308;
        uStack_308 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_308);
      }
      dVar12 = *(double *)param_2 + *(double *)(param_2 + 0x10);
      dVar13 = local_1c8;
      if (dVar12 < local_1d8 + local_1c8) {
        QPainterPath::QPainterPath((QPainterPath *)&uStack_308);
        for (iVar4 = 1; iVar3 = QPainterPath::elementCount((QPainterPath *)&local_310),
            iVar4 < iVar3; iVar4 = iVar4 + 1) {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
          if (local_270 == 1) {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_d8[0] = local_58;
            local_d8[1] = local_50;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_118 = local_98;
            local_110 = local_90;
            FUN_00347dc8(dVar12,local_d8,&local_118,(QPainterPath *)&uStack_308);
          }
          else {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_2c0 = local_208;
            local_2b8 = local_200;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            iVar3 = iVar4 + 1;
            iVar4 = iVar4 + 2;
            local_2d0 = local_220;
            local_2c8 = local_218;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar3);
            local_2e0 = local_238;
            local_2d8 = local_230;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_328 = (QPointF *)&local_198;
            local_2f0 = local_250;
            local_2e8 = local_248;
            QBezier::fromPoints((QBezier *)&local_2c0,(QPointF *)&local_2d0,(QPointF *)&local_2e0,
                                (QPointF *)&local_2f0,local_328);
            cVar2 = dVar12 < local_2c0;
            if (dVar12 < local_2d0) {
              cVar2 = cVar2 + '\x01';
            }
            if (dVar12 < local_2e0) {
              cVar2 = cVar2 + '\x01';
            }
            if (dVar12 < local_2f0) {
              cVar2 = cVar2 + '\x01';
            }
            if (cVar2 != '\x04') {
              if (cVar2 != '\0') {
                in_d2 = 1.0;
                dVar13 = 1.0;
                in_d3 = 0.0;
                QTransform::QTransform((QTransform *)&local_58,0.0,1.0,1.0,0.0,0.0,0.0);
                local_158 = local_198;
                local_150 = uStack_190;
                local_128 = local_168;
                local_120 = dStack_160;
                QBezier::mapBy((QTransform *)local_328);
                local_300 = 0.0;
                local_2f8 = 1.0;
                iVar3 = QBezier::stationaryYPoints((QBezier *)&local_118,&local_300,&local_2f8);
                local_1b8[0] = 0.0;
                local_d8[2] = 0.0;
                local_d8[3] = 0.0;
                local_d8[4] = 0.0;
                local_d8[5] = 0.0;
                local_d8[6] = 0.0;
                local_d8[7] = 0.0;
                local_d8[0] = local_158;
                local_d8[1] = (double)local_150;
                if (iVar3 < 1) {
                  iVar7 = 0;
                }
                else {
                  local_1b8[1] = local_300;
                  local_d8[2] = (double)FUN_002e6630(&local_158);
                  local_d8[3] = dVar13;
                  iVar7 = 1;
                  if (iVar3 != 1) {
                    local_1b8[2] = local_2f8;
                    local_d8[4] = (double)FUN_002e6630(&local_158);
                    iVar7 = 2;
                    local_d8[5] = dVar13;
                  }
                }
                pdVar9 = local_1b8;
                lVar6 = (long)(iVar7 + 1);
                local_1b8[lVar6] = 1.0;
                local_d8[lVar6 * 2] = local_128;
                local_328 = (QPointF *)&local_98;
                local_d8[lVar6 * 2 + 1] = local_120;
                pdVar8 = local_d8 + 2;
                dVar11 = 0.0;
                do {
                  pdVar9 = pdVar9 + 1;
                  dVar15 = *pdVar8;
                  dVar14 = dVar11;
                  if (dVar12 < pdVar8[-2] != dVar12 < dVar15) {
                    dVar13 = *pdVar9;
                    in_d2 = dVar12;
                    dVar14 = (double)QBezier::tForY((QBezier *)&local_118,pdVar9[-1],dVar13,dVar12);
                    if (dVar12 < dVar15) {
                      dVar13 = dVar14;
                      QBezier::getSubRange(dVar11,dVar14);
                      FUN_0034780c((QPainterPath *)&uStack_308,local_328);
                    }
                  }
                  pdVar8 = pdVar8 + 2;
                  dVar11 = dVar14;
                } while (pdVar8 != local_d8 + (long)iVar7 * 2 + 4);
                if (dVar12 < dVar15) goto LAB_0034b6b8;
                dVar13 = 1.0;
                QBezier::getSubRange(dVar14,1.0);
              }
              FUN_0034780c((QPainterPath *)&uStack_308,local_328);
            }
          }
LAB_0034b6b8:
        }
        iVar4 = QPainterPath::elementCount((QPainterPath *)&local_310);
        QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
        local_d8[0] = local_58;
        local_d8[1] = local_50;
        QPainterPath::elementAt((QPainterPath *)&local_310,0);
        local_118 = local_98;
        local_110 = local_90;
        cVar2 = FUN_003329c8(local_d8,&local_118);
        if (cVar2 == '\0') {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
          local_d8[0] = local_58;
          local_d8[1] = local_50;
          QPainterPath::elementAt((QPainterPath *)&local_310,0);
          local_118 = local_98;
          local_110 = local_90;
          FUN_00347dc8(dVar12,local_d8,&local_118,(QPainterPath *)&uStack_308);
        }
        uVar1 = local_310;
        local_310 = uStack_308;
        uStack_308 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_308);
      }
      local_1d8 = (double)QPainterPath::boundingRect((QPainterPath *)&local_310);
      dVar12 = *(double *)(param_2 + 8);
      local_1d0 = dVar13;
      local_1c8 = in_d2;
      local_1c0 = in_d3;
      if (dVar13 < dVar12) {
        QPainterPath::QPainterPath((QPainterPath *)&uStack_308);
        for (iVar4 = 1; iVar3 = QPainterPath::elementCount((QPainterPath *)&local_310),
            iVar4 < iVar3; iVar4 = iVar4 + 1) {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
          if (local_258 == 1) {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_d8[0] = local_58;
            local_d8[1] = local_50;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_118 = local_98;
            local_110 = local_90;
            FUN_0034788c(dVar12,local_d8,&local_118,(QPainterPath *)&uStack_308);
          }
          else {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_2c0 = local_208;
            local_2b8 = local_200;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            iVar3 = iVar4 + 1;
            iVar4 = iVar4 + 2;
            local_2d0 = local_220;
            local_2c8 = local_218;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar3);
            local_2e0 = local_238;
            local_2d8 = local_230;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_328 = (QPointF *)&local_198;
            local_2f0 = local_250;
            local_2e8 = local_248;
            QBezier::fromPoints((QBezier *)&local_2c0,(QPointF *)&local_2d0,(QPointF *)&local_2e0,
                                (QPointF *)&local_2f0,local_328);
            cVar2 = local_2b8 < dVar12;
            if (local_2c8 < dVar12) {
              cVar2 = cVar2 + '\x01';
            }
            if (local_2d8 < dVar12) {
              cVar2 = cVar2 + '\x01';
            }
            if (local_2e8 < dVar12) {
              cVar2 = cVar2 + '\x01';
            }
            if (cVar2 != '\x04') {
              if (cVar2 != '\0') {
                QTransform::QTransform((QTransform *)&local_58);
                local_158 = local_198;
                local_150 = uStack_190;
                local_128 = local_168;
                local_120 = dStack_160;
                QBezier::mapBy((QTransform *)local_328);
                local_300 = 0.0;
                local_2f8 = 1.0;
                iVar3 = QBezier::stationaryYPoints((QBezier *)&local_118,&local_300,&local_2f8);
                local_1b8[0] = 0.0;
                local_d8[2] = 0.0;
                local_d8[3] = 0.0;
                local_d8[4] = 0.0;
                local_d8[5] = 0.0;
                local_d8[6] = 0.0;
                local_d8[7] = 0.0;
                local_d8[0] = local_158;
                local_d8[1] = (double)local_150;
                if (iVar3 < 1) {
                  iVar7 = 0;
                }
                else {
                  local_1b8[1] = local_300;
                  local_d8[2] = (double)FUN_002e6630(&local_158);
                  local_d8[3] = dVar13;
                  iVar7 = 1;
                  if (iVar3 != 1) {
                    local_1b8[2] = local_2f8;
                    local_d8[4] = (double)FUN_002e6630(&local_158);
                    iVar7 = 2;
                    local_d8[5] = dVar13;
                  }
                }
                pdVar9 = local_1b8;
                lVar6 = (long)(iVar7 + 1);
                local_1b8[lVar6] = 1.0;
                local_d8[lVar6 * 2] = local_128;
                local_328 = (QPointF *)&local_98;
                local_d8[lVar6 * 2 + 1] = local_120;
                pdVar8 = local_d8 + 1;
                dVar11 = 0.0;
                do {
                  pdVar9 = pdVar9 + 1;
                  dVar15 = pdVar8[2];
                  dVar14 = dVar11;
                  if (*pdVar8 < dVar12 != dVar15 < dVar12) {
                    dVar13 = *pdVar9;
                    in_d2 = dVar12;
                    dVar14 = (double)QBezier::tForY((QBezier *)&local_118,pdVar9[-1],dVar13,dVar12);
                    if (dVar15 < dVar12) {
                      dVar13 = dVar14;
                      QBezier::getSubRange(dVar11,dVar14);
                      FUN_0034780c((QPainterPath *)&uStack_308,local_328);
                    }
                  }
                  pdVar8 = pdVar8 + 2;
                  dVar11 = dVar14;
                } while (local_d8 + (long)iVar7 * 2 + 3 != pdVar8);
                if (dVar15 < dVar12) goto LAB_0034bb3c;
                dVar13 = 1.0;
                QBezier::getSubRange(dVar14,1.0);
              }
              FUN_0034780c((QPainterPath *)&uStack_308,local_328);
            }
          }
LAB_0034bb3c:
        }
        iVar4 = QPainterPath::elementCount((QPainterPath *)&local_310);
        QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
        local_d8[0] = local_58;
        local_d8[1] = local_50;
        QPainterPath::elementAt((QPainterPath *)&local_310,0);
        local_118 = local_98;
        local_110 = local_90;
        cVar2 = FUN_003329c8(local_d8,&local_118);
        if (cVar2 == '\0') {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
          local_d8[0] = local_58;
          local_d8[1] = local_50;
          QPainterPath::elementAt((QPainterPath *)&local_310,0);
          local_118 = local_98;
          local_110 = local_90;
          FUN_0034788c(dVar12,local_d8,&local_118,(QPainterPath *)&uStack_308);
        }
        uVar1 = local_310;
        local_310 = uStack_308;
        uStack_308 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_308);
      }
      dVar13 = *(double *)(param_2 + 8) + *(double *)(param_2 + 0x18);
      in_d1 = local_1c0;
      if (dVar13 < local_1d0 + local_1c0) {
        QPainterPath::QPainterPath((QPainterPath *)&uStack_308);
        for (iVar4 = 1; iVar3 = QPainterPath::elementCount((QPainterPath *)&local_310),
            iVar4 < iVar3; iVar4 = iVar4 + 1) {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
          if (local_1e0 == 1) {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_d8[0] = local_58;
            local_d8[1] = local_50;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_118 = local_98;
            local_110 = local_90;
            FUN_00347ea0(dVar13,local_d8,&local_118,(QPainterPath *)&uStack_308);
          }
          else {
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
            local_2c0 = local_208;
            local_2b8 = local_200;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            iVar3 = iVar4 + 1;
            iVar4 = iVar4 + 2;
            local_2d0 = local_220;
            local_2c8 = local_218;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar3);
            local_2e0 = local_238;
            local_2d8 = local_230;
            QPainterPath::elementAt((QPainterPath *)&local_310,iVar4);
            local_328 = (QPointF *)&local_198;
            local_2f0 = local_250;
            local_2e8 = local_248;
            QBezier::fromPoints((QBezier *)&local_2c0,(QPointF *)&local_2d0,(QPointF *)&local_2e0,
                                (QPointF *)&local_2f0,local_328);
            cVar2 = dVar13 < local_2b8;
            if (dVar13 < local_2c8) {
              cVar2 = cVar2 + '\x01';
            }
            if (dVar13 < local_2d8) {
              cVar2 = cVar2 + '\x01';
            }
            if (dVar13 < local_2e8) {
              cVar2 = cVar2 + '\x01';
            }
            if (cVar2 != '\x04') {
              if (cVar2 != '\0') {
                QTransform::QTransform((QTransform *)&local_58);
                local_158 = local_198;
                local_150 = uStack_190;
                local_128 = local_168;
                local_120 = dStack_160;
                QBezier::mapBy((QTransform *)local_328);
                local_300 = 0.0;
                local_2f8 = 1.0;
                iVar3 = QBezier::stationaryYPoints((QBezier *)&local_118,&local_300,&local_2f8);
                local_1b8[0] = 0.0;
                local_d8[2] = 0.0;
                local_d8[3] = 0.0;
                local_d8[4] = 0.0;
                local_d8[5] = 0.0;
                local_d8[6] = 0.0;
                local_d8[7] = 0.0;
                local_d8[0] = local_158;
                local_d8[1] = (double)local_150;
                if (iVar3 < 1) {
                  iVar7 = 0;
                }
                else {
                  local_1b8[1] = local_300;
                  local_d8[2] = (double)FUN_002e6630(&local_158);
                  local_d8[3] = in_d1;
                  iVar7 = 1;
                  if (iVar3 != 1) {
                    local_1b8[2] = local_2f8;
                    local_d8[4] = (double)FUN_002e6630(&local_158);
                    iVar7 = 2;
                    local_d8[5] = in_d1;
                  }
                }
                pdVar9 = local_1b8;
                lVar6 = (long)(iVar7 + 1);
                local_1b8[lVar6] = 1.0;
                local_d8[lVar6 * 2] = local_128;
                local_328 = (QPointF *)&local_98;
                local_d8[lVar6 * 2 + 1] = local_120;
                pdVar8 = local_d8 + 1;
                dVar12 = 0.0;
                do {
                  pdVar9 = pdVar9 + 1;
                  dVar14 = pdVar8[2];
                  dVar11 = dVar12;
                  if (dVar13 < *pdVar8 != dVar13 < dVar14) {
                    in_d1 = *pdVar9;
                    in_d2 = dVar13;
                    dVar11 = (double)QBezier::tForY((QBezier *)&local_118,pdVar9[-1],in_d1,dVar13);
                    if (dVar13 < dVar14) {
                      in_d1 = dVar11;
                      QBezier::getSubRange(dVar12,dVar11);
                      FUN_0034780c((QPainterPath *)&uStack_308,local_328);
                    }
                  }
                  pdVar8 = pdVar8 + 2;
                  dVar12 = dVar11;
                } while (local_d8 + (long)iVar7 * 2 + 3 != pdVar8);
                if (dVar13 < dVar14) goto LAB_0034bfa8;
                in_d1 = 1.0;
                QBezier::getSubRange(dVar11,1.0);
              }
              FUN_0034780c((QPainterPath *)&uStack_308,local_328);
            }
          }
LAB_0034bfa8:
        }
        iVar4 = QPainterPath::elementCount((QPainterPath *)&local_310);
        QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
        local_d8[0] = local_58;
        local_d8[1] = local_50;
        QPainterPath::elementAt((QPainterPath *)&local_310,0);
        local_118 = local_98;
        local_110 = local_90;
        cVar2 = FUN_003329c8(local_d8,&local_118);
        if (cVar2 == '\0') {
          QPainterPath::elementAt((QPainterPath *)&local_310,iVar4 + -1);
          local_d8[0] = local_58;
          local_d8[1] = local_50;
          QPainterPath::elementAt((QPainterPath *)&local_310,0);
          local_118 = local_98;
          local_110 = local_90;
          FUN_00347ea0(dVar13,local_d8,&local_118,(QPainterPath *)&uStack_308);
        }
        uVar1 = local_310;
        local_310 = uStack_308;
        uStack_308 = uVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_308);
      }
      iVar4 = QPainterPath::elementCount((QPainterPath *)&local_310);
      if (1 < iVar4) {
        QPainterPath::addPath(aQStack_318,(QPainterPath *)&local_310);
      }
    }
    lVar10 = lVar10 + 1;
    QPainterPath::~QPainterPath((QPainterPath *)&local_310);
  } while( true );
}

