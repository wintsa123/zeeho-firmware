// 功能：功能未能确认；可见对 SUB84、__issignaling 的调用。
// rea decompile_all
// name: FUN_0013161c
// address: 0x13161c
// body: available
// range: 0x13161c-0x13161f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013161c(double param_1,double param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int extraout_w8;
  int iVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  
  do {
    uVar14 = (uint)((ulong)param_1 >> 0x20);
    iVar13 = SUB84(param_2,0);
    iVar9 = SUB84(param_1,0);
    if (iVar13 == 0) {
      if ((uVar14 & 0x7fffffff) == 0x7ff00000) {
        if (iVar9 != 0) goto LAB_00131664;
      }
      else if (0x7ff00000 < (uVar14 & 0x7fffffff)) {
LAB_00131664:
        if ((param_2 != 0.0) || (iVar8 = __issignaling(param_1), iVar8 != 0)) {
          auVar17._8_8_ = 0;
          auVar17._0_8_ = param_1 + param_1;
          return auVar17;
        }
      }
      if (param_2 == 1.0) goto LAB_00131a50;
      if (param_2 == 2.0) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = param_1 * param_1;
        return auVar7;
      }
      if (param_2 == -1.0) goto LAB_00131ab8;
      if (param_2 == 0.0) {
        return ZEXT816(0x3ff0000000000000);
      }
    }
    uVar12 = (uint)((ulong)param_2 >> 0x20);
    uVar11 = uVar12 & 0x7fffffff;
    if (0x7feffffe < uVar14 - 1) {
      if (uVar14 != 0) goto LAB_00131990;
      if (iVar9 != 0) goto LAB_001316c8;
      if (param_1 != 0.0) {
        uVar14 = 0;
        if (0x7fefffff < uVar11) goto LAB_00131a10;
        goto LAB_00131954;
      }
LAB_00131998:
      if (uVar11 == 0x7ff00000) {
        if (iVar13 != 0) goto LAB_001319ac;
      }
      else if (0x7ff00000 < uVar11) {
LAB_001319ac:
        auVar18._0_8_ = param_2 + param_2;
        auVar18._8_8_ = 0;
        return auVar18;
      }
      if (1e+20 < ABS(param_2)) {
        if (0.0 < param_2) {
          return ZEXT816(0);
        }
      }
      else {
        iVar9 = FUN_00131548(param_2);
        if (iVar9 == -1) {
          if (0.0 <= param_2) {
LAB_00131a50:
            auVar19._8_8_ = 0;
            auVar19._0_8_ = param_1;
            return auVar19;
          }
          goto LAB_00131ab8;
        }
        if (0.0 <= param_2) {
LAB_00131a98:
          return ZEXT816(0);
        }
      }
      param_1 = 0.0;
LAB_00131ab8:
      auVar2._8_8_ = 0;
      auVar2._0_8_ = 1.0 / param_1;
      return auVar2;
    }
LAB_001316c8:
    if (uVar11 < 0x4ff00000) {
      uVar1 = fpcr;
      if ((uVar1 & 0xc00000) != 0) {
        fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
      }
      dVar27 = ABS(param_2);
      if (dVar27 < 5.421010862427522e-20) {
        if (param_2 < 0.0) {
          dVar28 = 0.0;
          dVar26 = -5.421010862427522e-20;
          dVar27 = 5.421010862427522e-20;
          param_2 = -5.421010862427522e-20;
        }
        else {
          dVar26 = 5.421010862427522e-20;
          dVar28 = 0.0;
          dVar27 = 5.421010862427522e-20;
          param_2 = 5.421010862427522e-20;
        }
      }
      else {
        dVar26 = param_2 * 134217729.0 - (param_2 * 134217729.0 - param_2);
        dVar28 = param_2 - dVar26;
      }
      if ((int)uVar14 < 0x100000) {
        dVar25 = -52.0;
        dVar16 = param_1 * 4503599627370496.0;
        uVar11 = (uint)((ulong)(param_1 * 4503599627370496.0) >> 0x20);
      }
      else {
        dVar25 = 0.0;
        dVar16 = param_1;
        uVar11 = uVar14;
      }
      uVar12 = uVar11 & 0xfffff;
      uVar11 = (int)uVar11 >> 0x14;
      if (uVar12 < 0x6a09e) {
        dVar15 = (double)((ulong)dVar16 & 0xffffffff | (ulong)(uVar12 | 0x3ff00000) << 0x20);
      }
      else {
        uVar11 = uVar11 + 1;
        dVar15 = (double)((ulong)dVar16 & 0xffffffff | (ulong)(uVar12 | 0x3fe00000) << 0x20);
      }
      dVar21 = (dVar15 + 6597069766655.293) - 6597069766655.293;
      uVar12 = (SUB84(dVar15 + 6597069766655.293,0) & 0x3ff) * 4;
      if (uVar11 == 0x3ff) {
        if (uVar12 - 0x4a9 < 0xf) {
          dVar16 = dVar16 - 1.0;
          dVar15 = (dVar16 + 5000000.0) - 5000000.0;
          dVar20 = ABS(dVar16) * 1e-21;
          dVar21 = dVar16 - dVar15 * 0.5 * dVar15;
          dVar16 = (((((dVar16 * -0.12500044999997437 + 0.14285751785711437) * dVar16 -
                      0.1666666666660655) * dVar16 + 0.1999999999996836) * dVar16 - 0.25) * dVar16 +
                   0.3333333333333333) * dVar16 * dVar16 * dVar16 -
                   (dVar16 - dVar15) * 0.5 * (dVar16 + dVar15);
          dVar15 = dVar21 + dVar16;
          dVar16 = (dVar21 - dVar15) + dVar16;
        }
        else {
          dVar22 = *(double *)(&DAT_001846d8 + (ulong)uVar12 * 8) +
                   *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 1) * 8);
          dVar20 = 1e-24;
          dVar16 = dVar15 * dVar22 + 12884901887.00069;
          uVar11 = (SUB84(dVar16,0) & 0x7ffff) * 3;
          dVar15 = dVar15 - (dVar16 - 12884901887.00069) * dVar21;
          dVar16 = *(double *)(&DAT_001846d8 + (ulong)uVar12 * 8) * dVar15;
          dVar15 = (dVar22 * *(double *)(&DAT_001802e0 + (ulong)uVar11 * 8) +
                   *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 1) * 8)) * dVar15;
          dVar22 = dVar16 + dVar15;
          dVar21 = dVar22 + *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 2) * 8) +
                            *(double *)(&DAT_001802e0 + (ulong)(uVar11 + 1) * 8);
          dVar16 = *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 3) * 8) +
                   *(double *)(&DAT_001802e0 + (ulong)(uVar11 + 2) * 8) +
                   ((*(double *)(&DAT_001846d8 + (ulong)(uVar12 + 2) * 8) +
                    *(double *)(&DAT_001802e0 + (ulong)(uVar11 + 1) * 8)) - dVar21) + dVar22 +
                   (dVar16 - dVar22) + dVar15 +
                   ((dVar22 * -0.25 + 0.3333333333333333) * dVar22 - 0.5) * dVar22 * dVar22;
          dVar15 = dVar21 + dVar16;
          dVar16 = (dVar21 - dVar15) + dVar16;
        }
      }
      else {
        dVar15 = dVar15 - dVar21;
        dVar22 = dVar15 * *(double *)(&DAT_001846d8 + (ulong)uVar12 * 8);
        dVar15 = dVar15 * *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 1) * 8);
        dVar24 = dVar22 + dVar15;
        dVar16 = ((double)((ulong)uVar11 | 0x4330000000000000) - 4503599627371519.0) + dVar25;
        dVar20 = 1e-21;
        dVar21 = dVar16 * 0.6931471805598903 + *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 2) * 8);
        dVar23 = dVar24 + dVar21;
        dVar16 = (dVar21 - dVar23) + dVar24 + dVar16 * 5.497923018708371e-14 +
                 *(double *)(&DAT_001846d8 + (ulong)(uVar12 + 3) * 8) + (dVar22 - dVar24) + dVar15 +
                 ((((dVar24 * -0.16666678916688005 + 0.2000001050000446) * dVar24 -
                   0.24999999999996436) * dVar24 + 0.33333333333331405) * dVar24 - 0.5) *
                 dVar24 * dVar24;
        dVar15 = dVar23 + dVar16;
        dVar16 = (dVar23 - dVar15) + dVar16;
      }
      dVar21 = dVar15 * 134217729.0 - (dVar15 * 134217729.0 - dVar15);
      dVar15 = ((dVar15 - dVar21) + dVar16) * param_2 + dVar21 * dVar28;
      dVar16 = dVar15 + dVar21 * dVar26;
      auVar17 = FUN_0012e048(dVar16,(dVar21 * dVar26 - dVar16) + dVar15,dVar20 * dVar27 * 1.9e+16);
      if (auVar17._0_8_ <= 0.0) {
        dVar16 = param_1;
        if ((int)uVar14 < 0x100000) {
          dVar16 = param_1 * 4503599627370496.0;
          uVar14 = (uint)((ulong)dVar16 >> 0x20);
        }
        uVar11 = uVar14 & 0xfffff;
        uVar14 = (int)uVar14 >> 0x14;
        if (uVar11 < 0x6a09e) {
          dVar15 = (double)((ulong)dVar16 & 0xffffffff | (ulong)(uVar11 | 0x3ff00000) << 0x20);
        }
        else {
          uVar14 = uVar14 + 1;
          dVar15 = (double)((ulong)dVar16 & 0xffffffff | (ulong)(uVar11 | 0x3fe00000) << 0x20);
        }
        dVar21 = (dVar15 + 6597069766655.293) - 6597069766655.293;
        uVar12 = SUB84(dVar15 + 6597069766655.293,0) & 0x3ff;
        uVar11 = uVar12 * 4;
        if (uVar14 == 0x3ff && uVar12 == 300) {
          dVar16 = dVar16 - 1.0;
          dVar15 = dVar16 * 0.333251953125;
          dVar21 = dVar16 * 0.333251953125 - dVar15;
          dVar25 = dVar15 - 0.5;
          if (0.5 <= ABS(dVar15)) {
            dVar21 = ((dVar15 - dVar25) - 0.5) + 0.0 + dVar21;
          }
          else {
            dVar21 = (-0.5 - dVar25) + dVar15 + dVar21 + 0.0;
          }
          dVar20 = dVar25 + dVar21;
          dVar15 = dVar16 * dVar20;
          dVar22 = ABS(dVar16) * 1e-25;
          dVar25 = ((dVar25 - dVar20) + dVar21) * dVar16 + dVar20 * 0.0 + (dVar16 * dVar20 - dVar15)
          ;
          dVar20 = dVar15 + dVar25;
          dVar21 = dVar16 * dVar20;
          dVar15 = (dVar16 * dVar20 - dVar21) + ((dVar15 - dVar20) + dVar25) * dVar16 + dVar20 * 0.0
          ;
          dVar20 = dVar21 + dVar15;
          dVar25 = dVar16 + dVar20;
          dVar16 = (((((dVar16 * -0.1250000500000149 + 0.14285718452381946) * dVar16 -
                      0.16666666666665925) * dVar16 + 0.1999999999999961) * dVar16 - 0.25) * dVar16
                   + 8.138020833333333e-05) * dVar16 * dVar16 * dVar16 +
                   (dVar21 - dVar20) + dVar15 + (dVar16 - dVar25) + dVar20;
          dVar15 = dVar25 + dVar16;
          dVar16 = (dVar25 - dVar15) + dVar16;
        }
        else {
          dVar22 = 1e-27;
          dVar25 = ((double)((ulong)uVar14 | 0x4330000000000000) - 4503599627371519.0) + dVar25;
          dVar16 = dVar15 * (*(double *)(&DAT_001846d8 + (ulong)(uVar11 + 1) * 8) +
                            *(double *)(&DAT_001846d8 + (ulong)uVar11 * 8)) + 12884901887.00069;
          dVar29 = dVar16 - 12884901887.00069;
          uVar14 = (SUB84(dVar16,0) & 0x7ffff) * 3;
          dVar15 = dVar15 - dVar21 * dVar29;
          dVar16 = dVar25 * 0.6931471805598903 +
                   *(double *)(&DAT_001846d8 + (ulong)(uVar11 + 2) * 8) +
                   *(double *)(&DAT_001802e0 + (ulong)(uVar14 + 1) * 8);
          dVar24 = (*(double *)(&DAT_001802e0 + (ulong)uVar14 * 8) + 1.0) *
                   (*(double *)(&DAT_001846d8 + (ulong)(uVar11 + 1) * 8) +
                   *(double *)(&DAT_001846d8 + (ulong)uVar11 * 8));
          dVar20 = (dVar24 + 10000000000.0) - 10000000000.0;
          dVar23 = dVar15 * dVar20;
          dVar15 = (1.0 - dVar21 * dVar20 * dVar29) * dVar24 * dVar15;
          dVar20 = dVar23 + dVar15;
          dVar21 = dVar20 + dVar16;
          dVar16 = *(double *)(&DAT_001846d8 + (ulong)(uVar11 + 3) * 8) +
                   *(double *)(&DAT_001802e0 + (ulong)(uVar14 + 2) * 8) +
                   dVar25 * 5.497923018708371e-14 + (dVar23 - dVar20) + dVar15 +
                   (dVar16 - dVar21) + dVar20 +
                   ((dVar20 * -0.25 + 0.3333333333333333) * dVar20 - 0.5) * dVar20 * dVar20;
          dVar15 = dVar21 + dVar16;
          dVar16 = (dVar21 - dVar15) + dVar16;
        }
        dVar21 = param_2 * dVar15;
        dVar25 = dVar15 * 134217729.0 - (dVar15 * 134217729.0 - dVar15);
        dVar28 = (dVar25 * dVar26 - dVar21) + (dVar15 - dVar25) * dVar26 + dVar25 * dVar28 +
                 (dVar15 - dVar25) * dVar28 + param_2 * dVar16;
        dVar26 = dVar21 + dVar28;
        auVar17 = FUN_0012e048(dVar26,(dVar21 - dVar26) + dVar28,dVar22 * dVar27 * 1.9e+16);
        if (auVar17._0_8_ < 0.0) {
          auVar17 = FUN_001527f0(param_1,param_2,dVar15);
        }
      }
      if ((uVar1 & 0xc00000) != 0) {
        fpcr = uVar1;
      }
      if (1.79769313486232e+308 < ABS(auVar17._0_8_)) goto LAB_00131b38;
      if (auVar17._0_8_ != 0.0) {
        return auVar17;
      }
      goto LAB_00131c34;
    }
LAB_00131990:
    if (param_1 == 0.0) goto LAB_00131998;
    uVar14 = uVar14 & 0x7fffffff;
    if ((0x7fefffff < uVar14) && ((uVar14 != 0x7ff00000 || (iVar9 != 0)))) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_2 + param_1;
      return auVar6;
    }
    if (0x7fefffff < uVar11) {
LAB_00131a10:
      if (iVar13 != 0 || uVar11 != 0x7ff00000) {
        if ((param_1 == 1.0) && (iVar9 = __issignaling(param_2), iVar9 == 0)) {
          return ZEXT816(0x3ff0000000000000);
        }
        goto LAB_001319ac;
      }
    }
    if (-1 < (long)param_1) {
      if (uVar14 == 0x7ff00000) {
        if (param_2 <= 0.0) {
          param_1 = 0.0;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = param_1;
        return auVar3;
      }
LAB_00131954:
      if (uVar11 + 0xba0fffff < 0x39ffffff) {
        if (param_1 == 1.0) {
          return ZEXT816(0x3ff0000000000000);
        }
        if (0.0 < param_2) {
          if (1.0 < param_1) {
LAB_00131b38:
            return ZEXT816(0x7ff0000000000000);
          }
LAB_00131c34:
          return ZEXT816(0);
        }
        if (param_2 < 0.0) {
          if (param_1 < 1.0) goto LAB_00131b38;
          goto LAB_00131c34;
        }
      }
      else if (param_1 == 1.0) {
        return ZEXT816(0x3ff0000000000000);
      }
      if (0.0 < param_2) {
        if (1.0 < param_1) goto LAB_00132004;
        goto LAB_00131a98;
      }
      if (0.0 <= param_2) goto LAB_00131a98;
      if (1.0 <= param_1) {
        return ZEXT816(0);
      }
      goto LAB_00132004;
    }
    iVar9 = FUN_00131548(param_2);
    if (iVar9 == 0) {
      if (uVar11 == 0x7ff00000) {
        if (param_1 == -1.0) {
          return ZEXT816(0x3ff0000000000000);
        }
        if (param_1 <= -1.0) {
          if ((int)uVar12 < 0) {
            return ZEXT816(0);
          }
        }
        else if (-1 < (int)uVar12) {
          return ZEXT816(0);
        }
        goto LAB_00132004;
      }
      if (extraout_w8 != 0x7ff00000) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (param_1 - param_1) / (param_1 - param_1);
        return auVar4;
      }
LAB_00132078:
      if (param_2 < 0.0) {
        return ZEXT816(0);
      }
LAB_00132004:
      return ZEXT816(0x7ff0000000000000);
    }
    if (extraout_w8 == 0x7ff00000) {
      if (iVar9 < 0) {
        if (param_2 < 0.0) {
          return ZEXT816(0x8000000000000000);
        }
        return ZEXT816(0xfff0000000000000);
      }
      goto LAB_00132078;
    }
    param_1 = -param_1;
    if (iVar9 != 1) {
      uVar1 = fpcr;
      uVar14 = (uint)uVar1 & 0xc00000;
      if ((uVar1 & 0xc00000) == 0) {
        dVar27 = (double)__pow_finite(param_1,param_2,uVar14);
      }
      else {
        uVar10 = (ulong)(uVar14 ^ (uint)uVar1);
        fpcr = uVar10;
        dVar27 = (double)__pow_finite(param_1,param_2,uVar10);
        fpcr = uVar1;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = -dVar27;
      if (1.79769313486232e+308 < ABS(dVar27)) {
        auVar5 = ZEXT816(0xfff0000000000000);
      }
      else if (dVar27 == 0.0) {
        auVar5 = ZEXT816(0x8000000000000000);
      }
      return auVar5;
    }
  } while( true );
}

