// 功能：功能未能确认；可见对 NAN、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003652fc
// address: 0x3652fc
// body: available
// range: 0x3652fc-0x36581f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_003652fc(double param_1,double param_2,QRectF *param_3,long param_4,uint *param_5,
            undefined8 param_6,QPointF *param_7)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  QBezier *this;
  double *pdVar7;
  QPointF *pQVar8;
  ulong uVar9;
  QPointF *pQVar10;
  ulong uVar11;
  QBezier *pQVar12;
  double *pdVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  double dVar18;
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  double local_170;
  undefined8 uStack_168;
  double local_160 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  double local_110;
  undefined8 local_108;
  double local_100 [3];
  char *local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50 [10];
  
  local_a0 = *(double *)param_3;
  *param_5 = 0;
  if (((((NAN(local_a0)) || (dStack_78 = *(double *)(param_3 + 8), NAN(dStack_78))) ||
       (local_160[0] = *(double *)(param_3 + 0x10), NAN(local_160[0]))) ||
      ((dStack_c8 = *(double *)(param_3 + 0x18), NAN(dStack_c8) || (NAN(param_1))))) ||
     (NAN(param_2))) {
    local_100[0] = 9.88131291682493e-324;
    local_100[1] = 0.0;
    local_100[2] = 0.0;
    local_e8 = "default";
    QMessageLogger::warning
              ((char *)local_100,
               "QPainterPath::arcTo: Adding arc where a parameter is NaN, results are undefined");
  }
  else if ((local_160[0] != 0.0) || (dStack_c8 != 0.0)) {
    dVar21 = local_160[0] * 0.5;
    dVar20 = dStack_c8 * 0.5;
    local_160[0] = local_a0 + local_160[0];
    dStack_c8 = dStack_78 + dStack_c8;
    local_50[4] = 0.0;
    local_50[5] = 0.0;
    local_50[6] = 0.0;
    local_50[7] = 0.0;
    local_100[1] = dVar20 + dStack_78;
    local_d0 = dVar21 + local_a0;
    local_e8 = (char *)(local_100[1] + dVar20 * 0.5522847498);
    local_e0 = local_d0 + dVar21 * 0.5522847498;
    dStack_88 = local_100[1] - dVar20 * 0.5522847498;
    local_c0 = local_d0 - dVar21 * 0.5522847498;
    local_50[2] = local_160[0];
    local_100[0] = local_160[0];
    dStack_98 = local_100[1];
    local_100[2] = local_160[0];
    dStack_d8 = dStack_c8;
    dStack_b8 = dStack_c8;
    local_b0 = local_a0;
    dStack_a8 = (double)local_e8;
    local_90 = local_a0;
    local_80 = local_c0;
    local_70 = local_d0;
    dStack_68 = dStack_78;
    local_60 = local_e0;
    dStack_58 = dStack_78;
    local_50[0] = local_160[0];
    local_50[1] = dStack_88;
    local_50[3] = local_100[1];
    local_50[8] = 0.0;
    local_50[9] = 0.0;
    dVar20 = 360.0;
    if (360.0 < param_2) {
      if (param_1 == 0.0) {
LAB_00365484:
        pdVar7 = local_100 + 0x16;
        do {
          uVar14 = *param_5;
          *param_5 = uVar14 + 1;
          pdVar1 = (double *)(param_4 + (long)(int)uVar14 * 0x10);
          pdVar13 = pdVar7 + -2;
          dVar20 = pdVar7[1];
          *pdVar1 = *pdVar7;
          pdVar1[1] = dVar20;
          pdVar7 = pdVar13;
        } while (&local_110 != pdVar13);
        goto LAB_0036539c;
      }
    }
    else {
      dVar20 = -360.0;
      if (param_2 < -360.0) {
        if (param_1 == 0.0) {
LAB_003654ec:
          pdVar7 = local_100 + 2;
          do {
            uVar14 = *param_5;
            *param_5 = uVar14 + 1;
            pdVar1 = (double *)(param_4 + (long)(int)uVar14 * 0x10);
            pdVar13 = pdVar7 + 2;
            dVar20 = pdVar7[1];
            *pdVar1 = *pdVar7;
            pdVar1[1] = dVar20;
            pdVar7 = pdVar13;
          } while (local_100 + 0x1a != pdVar13);
          goto LAB_0036539c;
        }
      }
      else {
        dVar20 = param_2;
        if (param_1 == 0.0) {
          if (param_2 == 360.0) goto LAB_00365484;
          if (param_2 == -360.0) goto LAB_003654ec;
        }
      }
    }
    uVar14 = (uint)(param_1 / 90.0);
    dVar21 = (param_1 - (double)(int)(uVar14 * 0x5a)) / 90.0;
    uVar16 = (uint)((param_1 + dVar20) / 90.0);
    dVar22 = ((param_1 + dVar20) - (double)(int)(uVar16 * 0x5a)) / 90.0;
    if (0.0 < dVar20) {
      iVar17 = 1;
    }
    else {
      dVar21 = 1.0 - dVar21;
      dVar22 = 1.0 - dVar22;
      iVar17 = -1;
    }
    cVar5 = FUN_00364e88(dVar21 - 1.0);
    if (cVar5 != '\0') {
      dVar21 = 0.0;
      uVar14 = uVar14 + iVar17;
    }
    cVar5 = FUN_00364e88(dVar22);
    if (cVar5 != '\0') {
      uVar16 = uVar16 - iVar17;
      dVar22 = 1.0;
    }
    dVar21 = (double)FUN_00365198(dVar21 * 90.0);
    dVar22 = (double)FUN_00365198(dVar22 * 90.0);
    cVar5 = FUN_00364e88(dVar21);
    bVar6 = FUN_00364e88(dVar22 - 1.0);
    if (uVar14 == uVar16 + iVar17) {
      uVar16 = uVar14 & 3;
      if (-1 < (int)-uVar14) {
        uVar16 = -(-uVar14 & 3);
      }
      uVar14 = (~uVar16 & 3) * 3;
      if (iVar17 == 1) {
        uVar14 = uVar14 + 3;
      }
      local_160[0] = local_100[(ulong)uVar14 * 2];
    }
    else {
      local_160[0] = 0.0;
      local_160[1] = 0.0;
      local_150 = 0;
      uStack_148 = 0;
      qt_find_ellipse_coords(param_3,param_1,dVar20,(QPointF *)local_160,(QPointF *)&local_150);
      uVar15 = uVar14;
      do {
        uVar2 = uVar15 & 3;
        if (-1 < (int)-uVar15) {
          uVar2 = -(-uVar15 & 3);
        }
        iVar3 = (~uVar2 & 3) * 3;
        uVar11 = (ulong)(iVar3 + 3);
        uVar9 = (ulong)(iVar3 + 2);
        pQVar12 = (QBezier *)(local_100 + uVar11 * 2);
        pQVar10 = (QPointF *)(local_100 + uVar9 * 2);
        if (iVar17 == 1) {
          this = pQVar12;
          pQVar8 = pQVar10;
          pQVar10 = (QPointF *)(local_100 + uVar9 * 2 + -2);
          pQVar12 = (QBezier *)(local_100 + uVar11 * 2 + -6);
        }
        else {
          this = (QBezier *)(local_100 + uVar11 * 2 + -6);
          pQVar8 = (QPointF *)(local_100 + uVar9 * 2 + -2);
        }
        QBezier::fromPoints(this,pQVar8,pQVar10,(QPointF *)pQVar12,param_7);
        local_130 = local_190;
        local_128 = uStack_188;
        local_120 = local_180;
        local_118 = uStack_178;
        local_110 = local_170;
        local_108 = uStack_168;
        dVar20 = dVar22;
        if (uVar14 == uVar16) {
          cVar4 = FUN_00364e40(dVar21,dVar22);
          if (cVar4 != '\0') goto LAB_0036539c;
          if (uVar14 == uVar15) {
            if ((bVar6 ^ 1) == 0) goto LAB_00365634;
LAB_00365660:
            dVar18 = dVar21;
LAB_00365664:
            QBezier::bezierOnInterval(dVar18,dVar20);
            local_130 = local_190;
            local_128 = uStack_188;
            local_120 = local_180;
            local_118 = uStack_178;
            local_110 = local_170;
            local_108 = uStack_168;
          }
        }
        else if (uVar14 == uVar15) {
LAB_00365634:
          if (cVar5 == '\0') {
            dVar20 = 1.0;
            goto LAB_00365660;
          }
        }
        else if ((bVar6 ^ 1) != 0 && uVar16 == uVar15) {
          dVar18 = 0.0;
          goto LAB_00365664;
        }
        uVar2 = *param_5;
        uVar15 = uVar15 + iVar17;
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
        *(undefined8 *)(param_4 + uVar9) = local_130;
        *(undefined8 *)(param_4 + uVar9 + 8) = local_128;
        *(undefined8 *)(param_4 + uVar9 + 0x10) = local_120;
        *(undefined8 *)(param_4 + uVar9 + 0x10 + 8) = local_118;
        *param_5 = uVar2 + 3;
        *(double *)(param_4 + uVar9 + 0x20) = local_110;
        *(undefined8 *)(param_4 + uVar9 + 0x20 + 8) = local_108;
      } while (uVar16 + iVar17 != uVar15);
      param_4 = param_4 + (long)(int)(uVar2 + 3) * 0x10;
      *(undefined8 *)(param_4 + -0x10) = local_150;
      *(undefined8 *)(param_4 + -8) = uStack_148;
    }
    goto LAB_0036539c;
  }
  local_160[0] = 0.0;
LAB_0036539c:
  auVar19._8_8_ = 0;
  auVar19._0_8_ = local_160[0];
  return auVar19;
}

