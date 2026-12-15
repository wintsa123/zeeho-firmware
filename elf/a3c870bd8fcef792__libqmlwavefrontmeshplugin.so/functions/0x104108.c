// 功能：功能未能确认；可见对 QSGGeometry::defaultAttributes_Point2D、QSGGeometry::defaultAttributes_TexturedPoint2D 的调用。
// rea decompile_all
// name: FUN_00104108
// address: 0x104108
// body: available
// range: 0x104108-0x104633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30382f3157ced4a89de4998cfc50b916ad245a09230808ca222e2d6afe82274d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSGGeometry *
FUN_00104108(undefined1 param_1 [16],float param_2,float param_3,long param_4,QSGGeometry *param_5,
            uint param_6,uint param_7,double *param_8,double *param_9)

{
  int iVar1;
  char cVar2;
  AttributeSet *pAVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  uint uVar7;
  ulong uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined8 local_30;
  float local_28;
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined8 local_10;
  float local_8;
  
  lVar14 = *(long *)(param_4 + 8);
  if (param_5 == (QSGGeometry *)0x0) {
    if (param_6 == 1) {
      pAVar3 = (AttributeSet *)QSGGeometry::defaultAttributes_Point2D();
    }
    else {
      pAVar3 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
    }
    iVar1 = *(int *)(*(long *)(lVar14 + 0x70) + 4);
    param_5 = operator_new(0x80);
    QSGGeometry::QSGGeometry(param_5,pAVar3,iVar1,iVar1,0x1403);
    QSGGeometry::setDrawingMode((uint)param_5);
  }
  else {
    QSGGeometry::allocate((int)param_5,*(int *)(*(long *)(lVar14 + 0x70) + 4));
  }
  lVar15 = *(long *)(lVar14 + 0x70);
  if (2 < *(int *)(lVar15 + 4)) {
    local_60 = *(undefined8 *)(lVar14 + 0x94);
    local_58 = *(float *)(lVar14 + 0x9c);
    local_50 = *(undefined8 *)(lVar14 + 0xa0);
    local_48 = *(float *)(lVar14 + 0xa8);
    cVar2 = QVector3D::isNull((QVector3D *)&local_60);
    if ((cVar2 != '\0') || (cVar2 = QVector3D::isNull((QVector3D *)&local_50), cVar2 != '\0')) {
      lVar4 = *(long *)(lVar14 + 0x78);
      lVar13 = *(long *)(lVar4 + 0x10);
      lVar5 = lVar15 + *(long *)(lVar15 + 0x10);
      lVar12 = lVar13 + (ulong)*(ushort *)(lVar15 + *(long *)(lVar15 + 0x10)) * 0xc;
      lVar15 = lVar4 + lVar12;
      param_3 = *(float *)(lVar4 + lVar12);
      param_2 = *(float *)(lVar15 + 4);
      local_8 = *(float *)(lVar15 + 8);
      lVar12 = lVar13 + (ulong)*(ushort *)(lVar5 + 4) * 0xc;
      lVar13 = lVar13 + (ulong)*(ushort *)(lVar5 + 8) * 0xc;
      lVar15 = lVar4 + lVar12;
      lVar5 = lVar4 + lVar13;
      local_58 = *(float *)(lVar15 + 8) - local_8;
      local_60 = CONCAT44(*(float *)(lVar15 + 4) - param_2,*(float *)(lVar4 + lVar12) - param_3);
      param_2 = param_2 - *(float *)(lVar5 + 4);
      local_8 = local_8 - *(float *)(lVar5 + 8);
      param_3 = param_3 - *(float *)(lVar4 + lVar13);
      local_10 = CONCAT44(param_2,param_3);
      uVar16 = QVector3D::normalized();
      local_50 = CONCAT44(param_2,uVar16);
      local_48 = param_3;
    }
    QVector3D::normalize();
    QVector3D::normalize();
    uVar16 = QVector3D::crossProduct((QVector3D *)&local_60,(QVector3D *)&local_50);
    local_10 = CONCAT44(param_2,uVar16);
    local_8 = param_3;
    local_40 = (float)QVector3D::normalized();
    local_3c = param_2;
    local_38 = param_3;
    cVar2 = QVector3D::isNull((QVector3D *)&local_40);
    if (cVar2 == '\0') {
      local_30 = local_60;
      local_28 = local_58;
      uVar16 = QVector3D::crossProduct((QVector3D *)&local_30,(QVector3D *)&local_40);
      local_10 = CONCAT44(param_2,uVar16);
      local_8 = param_3;
      local_20 = QVector3D::normalized();
      local_1c = param_2;
      local_18 = param_3;
      lVar15 = QSGGeometry::indexData();
      pfVar9 = *(float **)(param_5 + 0x20);
      fVar24 = 0.0;
      fVar23 = 0.0;
      fVar25 = 0.0;
      fVar22 = 0.0;
      for (uVar10 = 0; lVar5 = *(long *)(lVar14 + 0x70), uVar10 < *(ushort *)(lVar5 + 4);
          uVar10 = uVar10 + 1 & 0xffff) {
        lVar12 = *(long *)(lVar5 + 0x10);
        lVar13 = (ulong)uVar10 * 4;
        *(short *)(lVar15 + (ulong)uVar10 * 2) = (short)uVar10;
        lVar4 = *(long *)(lVar14 + 0x78);
        lVar5 = *(long *)(lVar4 + 0x10) + (ulong)*(ushort *)(lVar5 + lVar13 + lVar12) * 0xc;
        local_10 = *(undefined8 *)(lVar4 + lVar5);
        local_8 = *(float *)(lVar4 + lVar5 + 8);
        fVar17 = (float)QVector3D::dotProduct((QVector3D *)&local_40,(QVector3D *)&local_10);
        local_10 = CONCAT44(local_10._4_4_ - local_3c * fVar17,(float)local_10 - local_40 * fVar17);
        local_8 = local_8 - local_38 * fVar17;
        fVar18 = (float)QVector3D::dotProduct((QVector3D *)&local_10,(QVector3D *)&local_30);
        fVar17 = (float)QVector3D::dotProduct((QVector3D *)&local_10,(QVector3D *)&local_20);
        uVar7 = uVar10 * param_6 + param_7;
        uVar8 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
        *(float *)((long)pfVar9 + uVar8) = fVar18;
        *(float *)((long)pfVar9 + uVar8 + 4) = fVar17;
        if (uVar10 == 0) {
          fVar25 = fVar18;
          fVar24 = fVar17;
          fVar23 = fVar18;
        }
        else {
          if (fVar18 < fVar25) {
            fVar25 = fVar18;
          }
          if (fVar23 < fVar18) {
            fVar23 = fVar18;
          }
          if (fVar17 < fVar24) {
            fVar24 = fVar17;
          }
          if (fVar17 <= fVar22) {
            fVar17 = fVar22;
          }
        }
        if ((1 < (int)param_6) && (lVar5 = *(long *)(lVar14 + 0x80), *(int *)(lVar5 + 4) != 0)) {
          lVar4 = *(long *)(lVar14 + 0x70);
          uVar7 = (1 - param_7) + uVar10 * param_6;
          uVar8 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
          lVar4 = *(long *)(lVar5 + 0x10) +
                  (ulong)*(ushort *)(lVar4 + lVar13 + *(long *)(lVar4 + 0x10) + 2) * 8;
          uVar16 = *(undefined4 *)(lVar5 + lVar4 + 4);
          *(undefined4 *)((long)pfVar9 + uVar8) = *(undefined4 *)(lVar5 + lVar4);
          *(undefined4 *)((long)pfVar9 + uVar8 + 4) = uVar16;
        }
        fVar22 = fVar17;
      }
      iVar1 = *(int *)(param_5 + 0xc);
      uVar10 = param_6;
      if ((int)param_6 < 0) {
        uVar10 = 0;
      }
      uVar8 = -(ulong)(param_7 >> 0x1f) & 0xfffffff800000000 | (ulong)param_7 << 3;
      for (iVar11 = 0; iVar11 < iVar1; iVar11 = iVar11 + 1) {
        fVar17 = (*(float *)((long)pfVar9 + uVar8) - (fVar25 + (fVar23 - fVar25) * 0.5)) *
                 (1.0 / (fVar23 - fVar25));
        fVar18 = (*(float *)((long)pfVar9 + uVar8 + 4) - (fVar24 + (fVar22 - fVar24) * 0.5)) *
                 (1.0 / (fVar22 - fVar24));
        pfVar6 = pfVar9;
        for (uVar7 = 0; (int)uVar7 < (int)param_6; uVar7 = uVar7 + 1) {
          if (uVar7 == param_7) {
            dVar21 = param_9[1];
            *pfVar6 = (float)*param_9 + fVar17 * (float)param_9[2] + (float)param_9[2] * 0.5;
            fVar19 = (float)dVar21 + fVar18 * (float)param_9[3] + (float)param_9[3] * 0.5;
          }
          else {
            if (*(int *)(*(long *)(lVar14 + 0x80) + 4) == 0) {
              fVar19 = fVar18;
              fVar20 = fVar17;
            }
            else {
              fVar19 = pfVar6[1];
              fVar20 = *pfVar6;
            }
            dVar21 = param_8[3];
            *pfVar6 = (float)*param_8 + fVar20 * (float)param_8[2];
            fVar19 = (float)param_8[1] + fVar19 * (float)dVar21;
          }
          pfVar6[1] = fVar19;
          pfVar6 = pfVar6 + 2;
        }
        pfVar9 = (float *)((long)pfVar9 +
                          (-(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3));
      }
      return param_5;
    }
    FUN_00103ee0(param_4,10);
  }
  QSGGeometry::allocate((int)param_5,0);
  return param_5;
}

