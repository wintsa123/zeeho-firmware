// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: __atan2_finite
// address: 0x12bb00
// body: available
// range: 0x12bb00-0x12da33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __atan2_finite(double param_1,double param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar7;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar2 = (uint)((ulong)param_2 >> 0x20);
  iVar4 = SUB84(param_2,0);
  if (((uVar2 & 0x7ff00000) == 0x7ff00000) &&
     (((ulong)param_2 & 0xfffff00000000) != 0 || iVar4 != 0)) {
    auVar8._0_8_ = param_2 + param_1;
    auVar8._8_8_ = 0;
    return auVar8;
  }
  uVar1 = (uint)((ulong)param_1 >> 0x20);
  iVar3 = SUB84(param_1,0);
  if ((uVar1 & 0x7ff00000) == 0x7ff00000) {
    if (((ulong)param_1 & 0xfffff00000000) != 0 || iVar3 != 0) {
      auVar10._0_8_ = param_1 + param_1;
      auVar10._8_8_ = 0;
      return auVar10;
    }
LAB_0012bb58:
    if (iVar3 == 0 && uVar1 == 0x80000000) {
      uVar7 = 0x8000000000000000;
      if (-1 < (long)param_2) {
LAB_0012bc34:
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar7;
        return auVar9;
      }
      goto LAB_0012c000;
    }
    if (param_2 == 0.0) {
      if (-1 < (long)param_1) goto LAB_0012bb40;
      goto LAB_0012bb74;
    }
  }
  else {
    if (uVar1 != 0) goto LAB_0012bb58;
    if (iVar3 == 0) {
      uVar7 = 0;
      if (-1 < (long)param_2) goto LAB_0012bc34;
      goto LAB_0012bc80;
    }
    if (param_2 == 0.0) goto LAB_0012bb40;
  }
  if (uVar2 == 0x7ff00000) {
    if (iVar4 != 0) goto LAB_0012bb9c;
    if (uVar1 == 0x7ff00000) {
      if (iVar3 == 0) {
        return ZEXT816(0x3fe921fb54442d18);
      }
    }
    else {
      if (uVar1 != 0xfff00000) {
        uVar7 = 0x8000000000000000;
        if (-1 < (long)param_1) {
          uVar7 = 0;
        }
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar7;
        return auVar11;
      }
      if (iVar3 == 0) {
        return ZEXT816(0xbfe921fb54442d18);
      }
    }
  }
  else if (iVar4 == 0 && uVar2 == 0xfff00000) {
    if (uVar1 == 0x7ff00000) {
      if (iVar3 == 0) {
        return ZEXT816(0x4002d97c7f3321d2);
      }
    }
    else {
      if (uVar1 != 0xfff00000) {
        if (-1 < (long)param_1) {
LAB_0012bc80:
          return ZEXT816(0x400921fb54442d18);
        }
LAB_0012c000:
        return ZEXT816(0xc00921fb54442d18);
      }
      if (iVar3 == 0) {
        return ZEXT816(0xc002d97c7f3321d2);
      }
    }
  }
  else {
LAB_0012bb9c:
    if (uVar1 == 0x7ff00000) {
      if (iVar3 == 0) {
LAB_0012bb40:
        return ZEXT816(0x3ff921fb54442d18);
      }
    }
    else if (iVar3 == 0 && uVar1 == 0xfff00000) {
LAB_0012bb74:
      return ZEXT816(0xbff921fb54442d18);
    }
  }
  uVar7 = fpcr;
  if ((uVar7 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar7 & 0xc00000 ^ (uint)uVar7);
  }
  iVar4 = (uVar1 & 0x7ff00000) - (uVar2 & 0x7ff00000);
  dVar15 = -param_2;
  if (0.0 <= param_2) {
    dVar15 = param_2;
  }
  dVar16 = -param_1;
  if (0.0 <= param_1) {
    dVar16 = param_1;
  }
  if (0x38fffff < iVar4) {
    if (param_1 <= 0.0) {
      auVar12 = ZEXT816(0xbff921fb54442d18);
    }
    else {
      auVar12 = ZEXT816(0x3ff921fb54442d18);
    }
    goto LAB_0012bc08;
  }
  if (iVar4 < -0x38fffff) {
    if (param_2 <= 0.0) {
      if (param_1 <= 0.0) {
        auVar12 = ZEXT816(0xc00921fb54442d18);
      }
      else {
        auVar12 = ZEXT816(0x400921fb54442d18);
      }
    }
    else {
      dVar13 = dVar16 / dVar15;
      if (dVar13 < 2.2250738585072014e-308) {
        auVar12 = FUN_0012ba18(dVar15,dVar16,param_1);
      }
      else {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (ulong)dVar13 ^ ((ulong)dVar13 ^ (ulong)param_1) & 0x8000000000000000;
      }
    }
    goto LAB_0012bc08;
  }
  if ((dVar15 < 3.054936363499605e-151) || (dVar16 < 3.054936363499605e-151)) {
    dVar15 = dVar15 * 3.273390607896142e+150;
    dVar16 = dVar16 * 3.273390607896142e+150;
  }
  if ((3.273390607896142e+150 < dVar15) || (3.273390607896142e+150 < dVar16)) {
    dVar15 = dVar15 * 3.054936363499605e-151;
    dVar16 = dVar16 * 3.054936363499605e-151;
  }
  if (dVar15 <= dVar16) {
    dVar14 = dVar15 / dVar16;
    dVar13 = ((dVar15 - dVar16 * dVar14) - (dVar16 * dVar14 - dVar16 * dVar14)) / dVar16;
    if (param_2 <= 0.0) goto LAB_0012c414;
    dVar15 = 6.123233995736766e-17;
    dVar16 = 1.5707963267948966;
    if (0.0625 <= dVar14) {
      iVar4 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar5 = (long)iVar4;
      lVar6 = lVar5 * 0x38;
      dVar18 = (dVar14 - *(double *)(&DAT_00175800 + lVar6)) + dVar13;
      dVar18 = 6.123233995736766e-17 -
               dVar18 * (*(double *)(&DAT_00175810 + lVar6) +
                        dVar18 * (*(double *)(&DAT_00175818 + lVar6) +
                                 dVar18 * (*(double *)(&DAT_00175820 + lVar6) +
                                          dVar18 * (*(double *)(&DAT_00175828 + lVar6) +
                                                   dVar18 * *(double *)(&DAT_00175830 + lVar6)))));
      if (iVar4 < 0x70) {
        dVar19 = 1.4160000326121623e-18;
      }
      else {
        dVar19 = 1.0810001563343117e-18;
      }
      dVar17 = (dVar18 - dVar19) + (1.5707963267948966 - *(double *)(&DAT_00175808 + lVar6));
      if (dVar19 + dVar18 + (1.5707963267948966 - *(double *)(&DAT_00175808 + lVar6)) == dVar17)
      goto LAB_0012c3c4;
      dVar14 = dVar14 - *(double *)(&DAT_0016df80 + lVar5 * 0x80);
      dVar18 = dVar13 + dVar14;
      if (ABS(dVar14) <= ABS(dVar13)) {
        dVar13 = (dVar13 - dVar18) + dVar14;
      }
      else {
        dVar13 = (dVar14 - dVar18) + dVar13;
      }
      lVar6 = lVar5 * 0x80;
      dVar17 = *(double *)(&DAT_0016dfc8 + lVar6);
      dVar14 = (*(double *)(&DAT_0016dfd8 + lVar6) +
               dVar18 * (*(double *)(&DAT_0016dfe0 + lVar6) +
                        dVar18 * (*(double *)(&DAT_0016dfe8 + lVar6) +
                                 dVar18 * (*(double *)(&DAT_0016dff0 + lVar6) +
                                          dVar18 * *(double *)(&DAT_0016dff8 + lVar6))))) * dVar18;
      dVar19 = dVar17 + dVar14;
      if (ABS(dVar17) <= ABS(dVar14)) {
        dVar14 = (dVar14 - dVar19) + dVar17 + *(double *)(&DAT_0016dfd0 + lVar6) + 0.0;
      }
      else {
        dVar14 = (dVar17 - dVar19) + dVar14 + 0.0 + *(double *)(&DAT_0016dfd0 + lVar6);
      }
      dVar17 = dVar14 + dVar19;
      dVar20 = dVar18 * dVar17;
      dVar21 = *(double *)(&DAT_0016dfb8 + lVar5 * 0x80);
      dVar19 = dVar13 * dVar17 + ((dVar19 - dVar17) + dVar14) * dVar18 + (dVar18 * dVar17 - dVar20);
      dVar17 = dVar20 + dVar19;
      dVar14 = dVar21 + dVar17;
      dVar19 = (dVar20 - dVar17) + dVar19;
      if (ABS(dVar21) <= ABS(dVar17)) {
        dVar19 = (dVar17 - dVar14) + dVar21 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80) + dVar19;
      }
      else {
        dVar19 = (dVar21 - dVar14) + dVar17 + dVar19 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80);
      }
      dVar20 = dVar19 + dVar14;
      dVar17 = dVar18 * dVar20;
      dVar21 = *(double *)(&DAT_0016dfa8 + lVar5 * 0x80);
      dVar19 = dVar13 * dVar20 + ((dVar14 - dVar20) + dVar19) * dVar18 + (dVar18 * dVar20 - dVar17);
      dVar20 = dVar17 + dVar19;
      dVar14 = dVar21 + dVar20;
      dVar19 = (dVar17 - dVar20) + dVar19;
      if (ABS(dVar21) <= ABS(dVar20)) {
        dVar19 = (dVar20 - dVar14) + dVar21 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80) + dVar19;
      }
      else {
        dVar19 = (dVar21 - dVar14) + dVar20 + dVar19 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80);
      }
      dVar20 = dVar19 + dVar14;
      dVar17 = dVar18 * dVar20;
      dVar21 = *(double *)(&DAT_0016df98 + lVar5 * 0x80);
      dVar14 = dVar13 * dVar20 + ((dVar14 - dVar20) + dVar19) * dVar18 + (dVar18 * dVar20 - dVar17);
      dVar19 = dVar17 + dVar14;
      dVar20 = dVar21 + dVar19;
      dVar14 = (dVar17 - dVar19) + dVar14;
      if (ABS(dVar21) <= ABS(dVar19)) {
        dVar14 = (dVar19 - dVar20) + dVar21 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar21 - dVar20) + dVar19 + dVar14 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80);
      }
      dVar17 = dVar14 + dVar20;
      dVar19 = dVar18 * dVar17;
      dVar21 = *(double *)(&DAT_0016df88 + lVar5 * 0x80);
      dVar13 = dVar13 * dVar17 + ((dVar20 - dVar17) + dVar14) * dVar18 + (dVar18 * dVar17 - dVar19);
      dVar14 = dVar19 + dVar13;
      dVar18 = dVar21 + dVar14;
      dVar13 = (dVar19 - dVar14) + dVar13;
      if (ABS(dVar21) <= ABS(dVar14)) {
        dVar13 = (dVar14 - dVar18) + dVar21 + *(double *)(&DAT_0016df90 + lVar5 * 0x80) + dVar13;
      }
      else {
        dVar13 = (dVar21 - dVar18) + dVar14 + dVar13 + *(double *)(&DAT_0016df90 + lVar5 * 0x80);
      }
LAB_0012cdf4:
      dVar19 = dVar13 + dVar18;
      dVar14 = dVar16 - dVar19;
      dVar13 = (dVar18 - dVar19) + dVar13;
      if (ABS(dVar16) <= ABS(dVar19)) {
        dVar15 = ((dVar16 - (dVar19 + dVar14)) + dVar15) - dVar13;
      }
      else {
        dVar15 = (((dVar16 - dVar14) - dVar19) - dVar13) + dVar15;
      }
      dVar13 = dVar15 + dVar14;
      dVar15 = (dVar14 - dVar13) + dVar15;
      dVar16 = (dVar15 - 1.5720001036888425e-26) + dVar13;
      if (dVar15 + 1.5720001036888425e-26 + dVar13 != dVar16) {
LAB_0012c3b8:
        auVar12 = entry(param_2,param_1);
        goto LAB_0012bc08;
      }
    }
    else {
      dVar15 = dVar14 * dVar14;
      dVar16 = 1.5707963267948966 - dVar14;
      if (1.5707963267948966 <= ABS(dVar14)) {
        dVar18 = 1.5707963267948966 - (dVar14 + dVar16);
      }
      else {
        dVar18 = (1.5707963267948966 - dVar16) - dVar14;
      }
      dVar18 = ((dVar18 + 6.123233995736766e-17) - dVar13) -
               (dVar15 * (dVar15 * (dVar15 * (dVar15 * (dVar15 * 0.07601836584380736 +
                                                       -0.09090424391727987) + 0.11111109821886427)
                                   + -0.14285714283953163) + 0.19999999999998855) +
               -0.3333333333333333) * dVar14 * dVar15;
      dVar17 = (dVar18 - 8.584004768223103e-20) + dVar16;
      if (dVar18 + 8.584004768223103e-20 + dVar16 == dVar17) goto LAB_0012c3c4;
      dVar18 = (dVar14 * dVar14 - dVar15) + dVar14 * dVar13 * 2.0;
      dVar16 = dVar15 + dVar18;
      dVar18 = (dVar15 - dVar16) + dVar18;
      dVar15 = (dVar16 * (dVar16 * (dVar16 * (dVar16 * -0.05263157894736842 + 0.058823529411764705)
                                   + -0.06666666666666667) + 0.07692307692307693) +
               -0.09090909090909091) * dVar16;
      dVar19 = dVar15 + 0.1111111111111111;
      if (0.1111111111111111 <= ABS(dVar15)) {
        dVar15 = (dVar15 - dVar19) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
      }
      else {
        dVar15 = (0.1111111111111111 - dVar19) + dVar15 + 0.0 + 6.1679056923619804e-18;
      }
      dVar17 = dVar15 + dVar19;
      dVar20 = dVar16 * dVar17;
      dVar19 = dVar18 * dVar17 + ((dVar19 - dVar17) + dVar15) * dVar16 + (dVar16 * dVar17 - dVar20);
      dVar17 = dVar20 + dVar19;
      dVar15 = dVar17 + -0.14285714285714285;
      dVar19 = (dVar20 - dVar17) + dVar19;
      if (0.14285714285714285 <= ABS(dVar17)) {
        dVar19 = (dVar17 - dVar15) + -0.14285714285714285 + -7.93016446160826e-18 + dVar19;
      }
      else {
        dVar19 = (-0.14285714285714285 - dVar15) + dVar17 + dVar19 + -7.93016446160826e-18;
      }
      dVar20 = dVar19 + dVar15;
      dVar17 = dVar16 * dVar20;
      dVar19 = dVar18 * dVar20 + ((dVar15 - dVar20) + dVar19) * dVar16 + (dVar16 * dVar20 - dVar17);
      dVar20 = dVar17 + dVar19;
      dVar15 = dVar20 + 0.2;
      dVar19 = (dVar17 - dVar20) + dVar19;
      if (0.2 <= ABS(dVar20)) {
        dVar19 = (dVar20 - dVar15) + 0.2 + -1.1102230246251566e-17 + dVar19;
      }
      else {
        dVar19 = (0.2 - dVar15) + dVar20 + dVar19 + -1.1102230246251566e-17;
      }
      dVar20 = dVar19 + dVar15;
      dVar17 = dVar16 * dVar20;
      dVar15 = dVar18 * dVar20 + ((dVar15 - dVar20) + dVar19) * dVar16 + (dVar16 * dVar20 - dVar17);
      dVar19 = dVar17 + dVar15;
      dVar20 = dVar19 + -0.3333333333333333;
      dVar15 = (dVar17 - dVar19) + dVar15;
      if (0.3333333333333333 <= ABS(dVar19)) {
        dVar15 = (dVar19 - dVar20) + -0.3333333333333333 + -1.850371707708594e-17 + dVar15;
      }
      else {
        dVar15 = (-0.3333333333333333 - dVar20) + dVar19 + dVar15 + -1.850371707708594e-17;
      }
      dVar17 = dVar15 + dVar20;
      dVar19 = dVar16 * dVar17;
      dVar15 = dVar18 * dVar17 + ((dVar20 - dVar17) + dVar15) * dVar16 + (dVar16 * dVar17 - dVar19);
      dVar16 = dVar19 + dVar15;
      dVar17 = dVar14 * dVar16;
      dVar15 = dVar13 * dVar16 + ((dVar19 - dVar16) + dVar15) * dVar14 + (dVar14 * dVar16 - dVar17);
      dVar16 = dVar17 + dVar15;
      dVar18 = dVar14 + dVar16;
      dVar15 = (dVar17 - dVar16) + dVar15;
      if (ABS(dVar14) <= ABS(dVar16)) {
        dVar13 = (dVar16 - dVar18) + dVar14 + dVar13 + dVar15;
      }
      else {
        dVar13 = (dVar14 - dVar18) + dVar16 + dVar15 + dVar13;
      }
      dVar15 = dVar13 + dVar18;
      dVar16 = 1.5707963267948966 - dVar15;
      dVar13 = (dVar18 - dVar15) + dVar13;
      if (1.5707963267948966 <= ABS(dVar15)) {
        dVar13 = ((1.5707963267948966 - (dVar15 + dVar16)) + 6.123233995736766e-17) - dVar13;
      }
      else {
        dVar13 = (((1.5707963267948966 - dVar16) - dVar15) - dVar13) + 6.123233995736766e-17;
      }
      dVar15 = dVar13 + dVar16;
LAB_0012c398:
      dVar13 = (dVar16 - dVar15) + dVar13;
      dVar16 = (dVar13 - 3.1220002325857517e-27) + dVar15;
      if (dVar13 + 3.1220002325857517e-27 + dVar15 != dVar16) goto LAB_0012c3b8;
    }
LAB_0012bfe0:
    auVar12._8_8_ = 0;
    auVar12._0_8_ = (ulong)dVar16 ^ ((ulong)dVar16 ^ (ulong)param_1) & 0x8000000000000000;
  }
  else {
    dVar14 = dVar16 / dVar15;
    dVar13 = ((dVar16 - dVar15 * dVar14) - (dVar15 * dVar14 - dVar15 * dVar14)) / dVar15;
    if (0.0 < param_2) {
      if (dVar14 < 0.0625) {
        dVar16 = dVar14 * dVar14;
        dVar15 = dVar13 + (dVar16 * (dVar16 * (dVar16 * (dVar16 * (dVar16 * 0.07601836584380736 +
                                                                  -0.09090424391727987) +
                                                        0.11111109821886427) + -0.14285714283953163)
                                    + 0.19999999999998855) + -0.3333333333333333) * dVar14 * dVar16;
        dVar17 = (dVar15 - dVar14 * 9.377002141962377e-19) + dVar14;
        if (dVar15 + dVar14 * 9.377002141962377e-19 + dVar14 == dVar17) goto LAB_0012c3c4;
        dVar18 = (dVar14 * dVar14 - dVar16) + dVar14 * dVar13 * 2.0;
        dVar15 = dVar16 + dVar18;
        dVar18 = (dVar16 - dVar15) + dVar18;
        dVar16 = (dVar15 * (dVar15 * (dVar15 * (dVar15 * -0.05263157894736842 + 0.058823529411764705
                                               ) + -0.06666666666666667) + 0.07692307692307693) +
                 -0.09090909090909091) * dVar15;
        dVar19 = dVar16 + 0.1111111111111111;
        if (0.1111111111111111 <= ABS(dVar16)) {
          dVar16 = (dVar16 - dVar19) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar16 = (0.1111111111111111 - dVar19) + dVar16 + 0.0 + 6.1679056923619804e-18;
        }
        dVar17 = dVar16 + dVar19;
        dVar20 = dVar15 * dVar17;
        dVar19 = dVar18 * dVar17 + ((dVar19 - dVar17) + dVar16) * dVar15 +
                 (dVar15 * dVar17 - dVar20);
        dVar17 = dVar20 + dVar19;
        dVar16 = dVar17 + -0.14285714285714285;
        dVar19 = (dVar20 - dVar17) + dVar19;
        if (0.14285714285714285 <= ABS(dVar17)) {
          dVar19 = (dVar17 - dVar16) + -0.14285714285714285 + -7.93016446160826e-18 + dVar19;
        }
        else {
          dVar19 = (-0.14285714285714285 - dVar16) + dVar17 + dVar19 + -7.93016446160826e-18;
        }
        dVar20 = dVar19 + dVar16;
        dVar17 = dVar15 * dVar20;
        dVar19 = dVar18 * dVar20 + ((dVar16 - dVar20) + dVar19) * dVar15 +
                 (dVar15 * dVar20 - dVar17);
        dVar20 = dVar17 + dVar19;
        dVar16 = dVar20 + 0.2;
        dVar19 = (dVar17 - dVar20) + dVar19;
        if (0.2 <= ABS(dVar20)) {
          dVar19 = (dVar20 - dVar16) + 0.2 + -1.1102230246251566e-17 + dVar19;
        }
        else {
          dVar19 = (0.2 - dVar16) + dVar20 + dVar19 + -1.1102230246251566e-17;
        }
        dVar20 = dVar19 + dVar16;
        dVar17 = dVar15 * dVar20;
        dVar16 = dVar18 * dVar20 + ((dVar16 - dVar20) + dVar19) * dVar15 +
                 (dVar15 * dVar20 - dVar17);
        dVar19 = dVar17 + dVar16;
        dVar20 = dVar19 + -0.3333333333333333;
        dVar16 = (dVar17 - dVar19) + dVar16;
        if (0.3333333333333333 <= ABS(dVar19)) {
          dVar16 = (dVar19 - dVar20) + -0.3333333333333333 + -1.850371707708594e-17 + dVar16;
        }
        else {
          dVar16 = (-0.3333333333333333 - dVar20) + dVar19 + dVar16 + -1.850371707708594e-17;
        }
        dVar17 = dVar16 + dVar20;
        dVar19 = dVar15 * dVar17;
        dVar15 = dVar18 * dVar17 + ((dVar20 - dVar17) + dVar16) * dVar15 +
                 (dVar15 * dVar17 - dVar19);
        dVar16 = dVar19 + dVar15;
        dVar17 = dVar14 * dVar16;
        dVar15 = dVar13 * dVar16 + ((dVar19 - dVar16) + dVar15) * dVar14 +
                 (dVar14 * dVar16 - dVar17);
        dVar16 = dVar17 + dVar15;
        dVar18 = dVar14 + dVar16;
        dVar15 = (dVar17 - dVar16) + dVar15;
        if (ABS(dVar14) <= ABS(dVar16)) {
          dVar13 = (dVar16 - dVar18) + dVar14 + dVar13 + dVar15;
        }
        else {
          dVar13 = (dVar14 - dVar18) + dVar16 + dVar15 + dVar13;
        }
        dVar15 = dVar13 + dVar18;
        dVar13 = (dVar18 - dVar15) + dVar13;
        dVar16 = (dVar13 - dVar15 * 5.000000097707407e-26) + dVar15;
        if (dVar13 + dVar15 * 5.000000097707407e-26 + dVar15 == dVar16) goto LAB_0012bfe0;
        goto LAB_0012c3b8;
      }
      iVar4 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar5 = (long)iVar4;
      dVar16 = dVar14 - *(double *)(&DAT_00175800 + lVar5 * 0x38);
      dVar15 = dVar13 + dVar16;
      if (ABS(dVar16) <= ABS(dVar13)) {
        dVar16 = (dVar13 - dVar15) + dVar16;
      }
      else {
        dVar16 = (dVar16 - dVar15) + dVar13;
      }
      lVar6 = lVar5 * 0x38;
      dVar18 = *(double *)(&DAT_00175808 + lVar6);
      dVar15 = (*(double *)(&DAT_00175818 + lVar6) +
               dVar15 * (*(double *)(&DAT_00175820 + lVar6) +
                        dVar15 * (*(double *)(&DAT_00175828 + lVar6) +
                                 dVar15 * *(double *)(&DAT_00175830 + lVar6)))) * dVar15 * dVar15 +
               *(double *)(&DAT_00175810 + lVar6) * dVar16 +
               *(double *)(&DAT_00175810 + lVar6) * dVar15;
      if (iVar4 < 0x70) {
        if (iVar4 < 0x30) {
          dVar16 = 1.3010002553352426e-17;
        }
        else {
          dVar16 = 4.008001087729739e-18;
        }
      }
      else if (iVar4 < 0xb0) {
        dVar16 = 1.562000719450222e-18;
      }
      else {
        dVar16 = 1.009000701456471e-18;
      }
      dVar19 = (dVar15 - dVar18 * dVar16) + dVar18;
      if (dVar15 + dVar18 * dVar16 + dVar18 == dVar19) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)param_1) & 0x8000000000000000;
        goto LAB_0012bc08;
      }
      dVar14 = dVar14 - *(double *)(&DAT_0016df80 + lVar5 * 0x80);
      dVar15 = dVar13 + dVar14;
      if (ABS(dVar14) <= ABS(dVar13)) {
        dVar13 = (dVar13 - dVar15) + dVar14;
      }
      else {
        dVar13 = (dVar14 - dVar15) + dVar13;
      }
      lVar6 = lVar5 * 0x80;
      dVar18 = *(double *)(&DAT_0016dfc8 + lVar6);
      dVar16 = (*(double *)(&DAT_0016dfd8 + lVar6) +
               dVar15 * (*(double *)(&DAT_0016dfe0 + lVar6) +
                        dVar15 * (*(double *)(&DAT_0016dfe8 + lVar6) +
                                 dVar15 * (*(double *)(&DAT_0016dff0 + lVar6) +
                                          dVar15 * *(double *)(&DAT_0016dff8 + lVar6))))) * dVar15;
      dVar14 = dVar18 + dVar16;
      if (ABS(dVar18) <= ABS(dVar16)) {
        dVar16 = (dVar16 - dVar14) + dVar18 + *(double *)(&DAT_0016dfd0 + lVar6) + 0.0;
      }
      else {
        dVar16 = (dVar18 - dVar14) + dVar16 + 0.0 + *(double *)(&DAT_0016dfd0 + lVar6);
      }
      dVar18 = dVar16 + dVar14;
      dVar19 = dVar15 * dVar18;
      dVar17 = *(double *)(&DAT_0016dfb8 + lVar5 * 0x80);
      dVar14 = dVar13 * dVar18 + ((dVar14 - dVar18) + dVar16) * dVar15 + (dVar15 * dVar18 - dVar19);
      dVar18 = dVar19 + dVar14;
      dVar16 = dVar17 + dVar18;
      dVar14 = (dVar19 - dVar18) + dVar14;
      if (ABS(dVar17) <= ABS(dVar18)) {
        dVar14 = (dVar18 - dVar16) + dVar17 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar17 - dVar16) + dVar18 + dVar14 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80);
      }
      dVar19 = dVar14 + dVar16;
      dVar18 = dVar15 * dVar19;
      dVar17 = *(double *)(&DAT_0016dfa8 + lVar5 * 0x80);
      dVar14 = dVar13 * dVar19 + ((dVar16 - dVar19) + dVar14) * dVar15 + (dVar15 * dVar19 - dVar18);
      dVar19 = dVar18 + dVar14;
      dVar16 = dVar17 + dVar19;
      dVar14 = (dVar18 - dVar19) + dVar14;
      if (ABS(dVar17) <= ABS(dVar19)) {
        dVar14 = (dVar19 - dVar16) + dVar17 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar17 - dVar16) + dVar19 + dVar14 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80);
      }
      dVar19 = dVar14 + dVar16;
      dVar18 = dVar15 * dVar19;
      dVar17 = *(double *)(&DAT_0016df98 + lVar5 * 0x80);
      dVar16 = dVar13 * dVar19 + ((dVar16 - dVar19) + dVar14) * dVar15 + (dVar15 * dVar19 - dVar18);
      dVar14 = dVar18 + dVar16;
      dVar19 = dVar17 + dVar14;
      dVar16 = (dVar18 - dVar14) + dVar16;
      if (ABS(dVar17) <= ABS(dVar14)) {
        dVar16 = (dVar14 - dVar19) + dVar17 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80) + dVar16;
      }
      else {
        dVar16 = (dVar17 - dVar19) + dVar14 + dVar16 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80);
      }
      dVar18 = dVar16 + dVar19;
      dVar14 = dVar15 * dVar18;
      dVar17 = *(double *)(&DAT_0016df88 + lVar5 * 0x80);
      dVar15 = dVar13 * dVar18 + ((dVar19 - dVar18) + dVar16) * dVar15 + (dVar15 * dVar18 - dVar14);
      dVar16 = dVar14 + dVar15;
      dVar13 = dVar17 + dVar16;
      dVar15 = (dVar14 - dVar16) + dVar15;
      if (ABS(dVar17) <= ABS(dVar16)) {
        dVar15 = (dVar16 - dVar13) + dVar17 + *(double *)(&DAT_0016df90 + lVar5 * 0x80) + dVar15;
      }
      else {
        dVar15 = (dVar17 - dVar13) + dVar16 + dVar15 + *(double *)(&DAT_0016df90 + lVar5 * 0x80);
      }
      dVar14 = dVar15 + dVar13;
      dVar15 = (dVar13 - dVar14) + dVar15;
      dVar16 = (dVar15 - dVar14 * 2.0010011528754948e-26) + dVar14;
      if (dVar15 + dVar14 * 2.0010011528754948e-26 + dVar14 != dVar16) goto LAB_0012c3b8;
      goto LAB_0012bfe0;
    }
LAB_0012c414:
    if (dVar16 <= dVar15) {
      dVar15 = 1.2246467991473532e-16;
      dVar16 = 3.141592653589793;
      if (0.0625 <= dVar14) {
        iVar4 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
        lVar5 = (long)iVar4;
        lVar6 = lVar5 * 0x38;
        dVar18 = (dVar14 - *(double *)(&DAT_00175800 + lVar6)) + dVar13;
        dVar18 = 1.2246467991473532e-16 -
                 dVar18 * (*(double *)(&DAT_00175810 + lVar6) +
                          dVar18 * (*(double *)(&DAT_00175818 + lVar6) +
                                   dVar18 * (*(double *)(&DAT_00175820 + lVar6) +
                                            dVar18 * (*(double *)(&DAT_00175828 + lVar6) +
                                                     dVar18 * *(double *)(&DAT_00175830 + lVar6)))))
        ;
        if (iVar4 < 0x70) {
          dVar19 = 1.4160000326121623e-18;
        }
        else {
          dVar19 = 1.0810001563343117e-18;
        }
        dVar17 = (dVar18 - dVar19) + (3.141592653589793 - *(double *)(&DAT_00175808 + lVar6));
        if (dVar19 + dVar18 + (3.141592653589793 - *(double *)(&DAT_00175808 + lVar6)) != dVar17) {
          dVar14 = dVar14 - *(double *)(&DAT_0016df80 + lVar5 * 0x80);
          dVar18 = dVar14 + dVar13;
          if (ABS(dVar14) <= ABS(dVar13)) {
            dVar13 = (dVar13 - dVar18) + dVar14;
          }
          else {
            dVar13 = (dVar14 - dVar18) + dVar13;
          }
          lVar6 = lVar5 * 0x80;
          dVar17 = *(double *)(&DAT_0016dfc8 + lVar6);
          dVar14 = (*(double *)(&DAT_0016dfd8 + lVar6) +
                   dVar18 * (*(double *)(&DAT_0016dfe0 + lVar6) +
                            dVar18 * (*(double *)(&DAT_0016dfe8 + lVar6) +
                                     dVar18 * (*(double *)(&DAT_0016dff0 + lVar6) +
                                              dVar18 * *(double *)(&DAT_0016dff8 + lVar6))))) *
                   dVar18;
          dVar19 = dVar17 + dVar14;
          if (ABS(dVar17) <= ABS(dVar14)) {
            dVar14 = (dVar14 - dVar19) + dVar17 + *(double *)(&DAT_0016dfd0 + lVar6) + 0.0;
          }
          else {
            dVar14 = (dVar17 - dVar19) + dVar14 + 0.0 + *(double *)(&DAT_0016dfd0 + lVar6);
          }
          dVar20 = dVar14 + dVar19;
          dVar17 = dVar18 * dVar20;
          dVar21 = *(double *)(&DAT_0016dfb8 + lVar5 * 0x80);
          dVar19 = dVar13 * dVar20 + ((dVar19 - dVar20) + dVar14) * dVar18 +
                   (dVar18 * dVar20 - dVar17);
          dVar14 = dVar17 + dVar19;
          dVar20 = dVar21 + dVar14;
          dVar19 = (dVar17 - dVar14) + dVar19;
          if (ABS(dVar21) <= ABS(dVar14)) {
            dVar19 = (dVar14 - dVar20) + dVar21 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80) + dVar19
            ;
          }
          else {
            dVar19 = (dVar21 - dVar20) + dVar14 + dVar19 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80)
            ;
          }
          dVar14 = dVar19 + dVar20;
          dVar17 = dVar18 * dVar14;
          dVar21 = *(double *)(&DAT_0016dfa8 + lVar5 * 0x80);
          dVar19 = dVar13 * dVar14 + ((dVar20 - dVar14) + dVar19) * dVar18 +
                   (dVar18 * dVar14 - dVar17);
          dVar14 = dVar17 + dVar19;
          dVar20 = dVar21 + dVar14;
          dVar19 = (dVar17 - dVar14) + dVar19;
          if (ABS(dVar21) <= ABS(dVar14)) {
            dVar19 = (dVar14 - dVar20) + dVar21 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80) + dVar19
            ;
          }
          else {
            dVar19 = (dVar21 - dVar20) + dVar14 + dVar19 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80)
            ;
          }
          dVar14 = dVar19 + dVar20;
          dVar21 = dVar18 * dVar14;
          dVar17 = *(double *)(&DAT_0016df98 + lVar5 * 0x80);
          dVar19 = dVar13 * dVar14 + ((dVar20 - dVar14) + dVar19) * dVar18 +
                   (dVar18 * dVar14 - dVar21);
          dVar14 = dVar21 + dVar19;
          dVar20 = dVar17 + dVar14;
          dVar19 = (dVar21 - dVar14) + dVar19;
          if (ABS(dVar17) <= ABS(dVar14)) {
            dVar19 = (dVar14 - dVar20) + dVar17 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80) + dVar19
            ;
          }
          else {
            dVar19 = (dVar17 - dVar20) + dVar14 + dVar19 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80)
            ;
          }
          dVar14 = dVar19 + dVar20;
          dVar21 = dVar18 * dVar14;
          dVar17 = *(double *)(&DAT_0016df88 + lVar5 * 0x80);
          dVar13 = dVar13 * dVar14 + ((dVar20 - dVar14) + dVar19) * dVar18 +
                   (dVar18 * dVar14 - dVar21);
          dVar14 = dVar21 + dVar13;
          dVar18 = dVar17 + dVar14;
          dVar13 = (dVar21 - dVar14) + dVar13;
          if (ABS(dVar17) <= ABS(dVar14)) {
            dVar13 = (dVar14 - dVar18) + dVar17 + *(double *)(&DAT_0016df90 + lVar5 * 0x80) + dVar13
            ;
          }
          else {
            dVar13 = (dVar17 - dVar18) + dVar14 + dVar13 + *(double *)(&DAT_0016df90 + lVar5 * 0x80)
            ;
          }
          goto LAB_0012cdf4;
        }
      }
      else {
        dVar15 = dVar14 * dVar14;
        dVar16 = 3.141592653589793 - dVar14;
        if (3.141592653589793 <= ABS(dVar14)) {
          dVar18 = 3.141592653589793 - (dVar16 + dVar14);
        }
        else {
          dVar18 = (3.141592653589793 - dVar16) - dVar14;
        }
        dVar18 = ((dVar18 + 1.2246467991473532e-16) - dVar13) -
                 (dVar15 * (dVar15 * (dVar15 * (dVar15 * (dVar15 * 0.07601836584380736 +
                                                         -0.09090424391727987) + 0.11111109821886427
                                               ) + -0.14285714283953163) + 0.19999999999998855) +
                 -0.3333333333333333) * dVar15 * dVar14;
        dVar17 = (dVar18 - 8.584004768223103e-20) + dVar16;
        if (dVar18 + 8.584004768223103e-20 + dVar16 != dVar17) {
          dVar16 = (dVar14 * dVar14 - dVar15) + dVar13 * dVar14 * 2.0;
          dVar19 = dVar15 + dVar16;
          dVar16 = (dVar15 - dVar19) + dVar16;
          dVar15 = (dVar19 * (dVar19 * (dVar19 * (dVar19 * -0.05263157894736842 +
                                                 0.058823529411764705) + -0.06666666666666667) +
                             0.07692307692307693) + -0.09090909090909091) * dVar19;
          dVar18 = dVar15 + 0.1111111111111111;
          if (0.1111111111111111 <= ABS(dVar15)) {
            dVar15 = (dVar15 - dVar18) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
          }
          else {
            dVar15 = (0.1111111111111111 - dVar18) + dVar15 + 0.0 + 6.1679056923619804e-18;
          }
          dVar20 = dVar15 + dVar18;
          dVar17 = dVar19 * dVar20;
          dVar18 = dVar16 * dVar20 + ((dVar18 - dVar20) + dVar15) * dVar19 +
                   (dVar19 * dVar20 - dVar17);
          dVar15 = dVar17 + dVar18;
          dVar20 = dVar15 + -0.14285714285714285;
          dVar18 = (dVar17 - dVar15) + dVar18;
          if (0.14285714285714285 <= ABS(dVar15)) {
            dVar18 = (dVar15 - dVar20) + -0.14285714285714285 + -7.93016446160826e-18 + dVar18;
          }
          else {
            dVar18 = (-0.14285714285714285 - dVar20) + dVar15 + dVar18 + -7.93016446160826e-18;
          }
          dVar15 = dVar18 + dVar20;
          dVar17 = dVar19 * dVar15;
          dVar18 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                   (dVar19 * dVar15 - dVar17);
          dVar15 = dVar17 + dVar18;
          dVar20 = dVar15 + 0.2;
          dVar18 = (dVar17 - dVar15) + dVar18;
          if (0.2 <= ABS(dVar15)) {
            dVar18 = (dVar15 - dVar20) + 0.2 + -1.1102230246251566e-17 + dVar18;
          }
          else {
            dVar18 = (0.2 - dVar20) + dVar15 + dVar18 + -1.1102230246251566e-17;
          }
          dVar15 = dVar18 + dVar20;
          dVar17 = dVar19 * dVar15;
          dVar18 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                   (dVar19 * dVar15 - dVar17);
          dVar15 = dVar17 + dVar18;
          dVar20 = dVar15 + -0.3333333333333333;
          dVar18 = (dVar17 - dVar15) + dVar18;
          if (0.3333333333333333 <= ABS(dVar15)) {
            dVar18 = (dVar15 - dVar20) + -0.3333333333333333 + -1.850371707708594e-17 + dVar18;
          }
          else {
            dVar18 = (-0.3333333333333333 - dVar20) + dVar15 + dVar18 + -1.850371707708594e-17;
          }
          dVar15 = dVar18 + dVar20;
          dVar17 = dVar19 * dVar15;
          dVar15 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                   (dVar19 * dVar15 - dVar17);
          dVar16 = dVar17 + dVar15;
          dVar18 = dVar16 * dVar14;
          dVar16 = dVar16 * dVar13 + dVar14 * ((dVar17 - dVar16) + dVar15) +
                   (dVar16 * dVar14 - dVar18);
          dVar15 = dVar18 + dVar16;
          dVar19 = dVar15 + dVar14;
          dVar16 = (dVar18 - dVar15) + dVar16;
          if (ABS(dVar14) <= ABS(dVar15)) {
            dVar13 = (dVar15 - dVar19) + dVar14 + dVar13 + dVar16;
          }
          else {
            dVar13 = (dVar14 - dVar19) + dVar15 + dVar16 + dVar13;
          }
          dVar15 = dVar13 + dVar19;
          dVar16 = 3.141592653589793 - dVar15;
          dVar13 = (dVar19 - dVar15) + dVar13;
          if (3.141592653589793 <= ABS(dVar15)) {
            dVar13 = ((3.141592653589793 - (dVar15 + dVar16)) + 1.2246467991473532e-16) - dVar13;
          }
          else {
            dVar13 = (((3.141592653589793 - dVar16) - dVar15) - dVar13) + 1.2246467991473532e-16;
          }
          dVar15 = dVar13 + dVar16;
          goto LAB_0012c398;
        }
      }
    }
    else if (0.0625 <= dVar14) {
      iVar4 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar5 = (long)iVar4;
      lVar6 = lVar5 * 0x38;
      dVar15 = (dVar14 - *(double *)(&DAT_00175800 + lVar6)) + dVar13;
      dVar15 = dVar15 * (*(double *)(&DAT_00175810 + lVar6) +
                        dVar15 * (*(double *)(&DAT_00175818 + lVar6) +
                                 dVar15 * (*(double *)(&DAT_00175820 + lVar6) +
                                          dVar15 * (*(double *)(&DAT_00175828 + lVar6) +
                                                   dVar15 * *(double *)(&DAT_00175830 + lVar6))))) +
               6.123233995736766e-17;
      if (iVar4 < 0x70) {
        dVar16 = 1.4160000326121623e-18;
      }
      else {
        dVar16 = 1.0810001563343117e-18;
      }
      dVar17 = (dVar15 - dVar16) + *(double *)(&DAT_00175808 + lVar6) + 1.5707963267948966;
      if (dVar16 + dVar15 + *(double *)(&DAT_00175808 + lVar6) + 1.5707963267948966 != dVar17) {
        dVar14 = dVar14 - *(double *)(&DAT_0016df80 + lVar5 * 0x80);
        dVar15 = dVar14 + dVar13;
        if (ABS(dVar14) <= ABS(dVar13)) {
          dVar13 = (dVar13 - dVar15) + dVar14;
        }
        else {
          dVar13 = (dVar14 - dVar15) + dVar13;
        }
        lVar6 = lVar5 * 0x80;
        dVar18 = *(double *)(&DAT_0016dfc8 + lVar6);
        dVar16 = (*(double *)(&DAT_0016dfd8 + lVar6) +
                 dVar15 * (*(double *)(&DAT_0016dfe0 + lVar6) +
                          dVar15 * (*(double *)(&DAT_0016dfe8 + lVar6) +
                                   dVar15 * (*(double *)(&DAT_0016dff0 + lVar6) +
                                            dVar15 * *(double *)(&DAT_0016dff8 + lVar6))))) * dVar15
        ;
        dVar14 = dVar18 + dVar16;
        if (ABS(dVar18) <= ABS(dVar16)) {
          dVar16 = (dVar16 - dVar14) + dVar18 + *(double *)(&DAT_0016dfd0 + lVar6) + 0.0;
        }
        else {
          dVar16 = (dVar18 - dVar14) + dVar16 + 0.0 + *(double *)(&DAT_0016dfd0 + lVar6);
        }
        dVar19 = dVar16 + dVar14;
        dVar18 = dVar15 * dVar19;
        dVar17 = *(double *)(&DAT_0016dfb8 + lVar5 * 0x80);
        dVar14 = dVar13 * dVar19 + ((dVar14 - dVar19) + dVar16) * dVar15 +
                 (dVar15 * dVar19 - dVar18);
        dVar16 = dVar18 + dVar14;
        dVar19 = dVar17 + dVar16;
        dVar14 = (dVar18 - dVar16) + dVar14;
        if (ABS(dVar17) <= ABS(dVar16)) {
          dVar14 = (dVar16 - dVar19) + dVar17 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80) + dVar14;
        }
        else {
          dVar14 = (dVar17 - dVar19) + dVar16 + dVar14 + *(double *)(&DAT_0016dfc0 + lVar5 * 0x80);
        }
        dVar16 = dVar14 + dVar19;
        dVar18 = dVar15 * dVar16;
        dVar17 = *(double *)(&DAT_0016dfa8 + lVar5 * 0x80);
        dVar14 = dVar13 * dVar16 + ((dVar19 - dVar16) + dVar14) * dVar15 +
                 (dVar15 * dVar16 - dVar18);
        dVar16 = dVar18 + dVar14;
        dVar19 = dVar17 + dVar16;
        dVar14 = (dVar18 - dVar16) + dVar14;
        if (ABS(dVar17) <= ABS(dVar16)) {
          dVar14 = (dVar16 - dVar19) + dVar17 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80) + dVar14;
        }
        else {
          dVar14 = (dVar17 - dVar19) + dVar16 + dVar14 + *(double *)(&DAT_0016dfb0 + lVar5 * 0x80);
        }
        dVar16 = dVar14 + dVar19;
        dVar17 = dVar15 * dVar16;
        dVar18 = *(double *)(&DAT_0016df98 + lVar5 * 0x80);
        dVar14 = dVar13 * dVar16 + ((dVar19 - dVar16) + dVar14) * dVar15 +
                 (dVar15 * dVar16 - dVar17);
        dVar16 = dVar17 + dVar14;
        dVar19 = dVar18 + dVar16;
        dVar14 = (dVar17 - dVar16) + dVar14;
        if (ABS(dVar18) <= ABS(dVar16)) {
          dVar14 = (dVar16 - dVar19) + dVar18 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80) + dVar14;
        }
        else {
          dVar14 = (dVar18 - dVar19) + dVar16 + dVar14 + *(double *)(&DAT_0016dfa0 + lVar5 * 0x80);
        }
        dVar16 = dVar14 + dVar19;
        dVar17 = dVar15 * dVar16;
        dVar18 = *(double *)(&DAT_0016df88 + lVar5 * 0x80);
        dVar13 = dVar13 * dVar16 + ((dVar19 - dVar16) + dVar14) * dVar15 +
                 (dVar15 * dVar16 - dVar17);
        dVar15 = dVar17 + dVar13;
        dVar16 = dVar18 + dVar15;
        dVar13 = (dVar17 - dVar15) + dVar13;
        if (ABS(dVar18) <= ABS(dVar15)) {
          dVar13 = (dVar15 - dVar16) + dVar18 + *(double *)(&DAT_0016df90 + lVar5 * 0x80) + dVar13;
        }
        else {
          dVar13 = (dVar18 - dVar16) + dVar15 + dVar13 + *(double *)(&DAT_0016df90 + lVar5 * 0x80);
        }
        dVar15 = dVar13 + dVar16;
        dVar14 = dVar15 + 1.5707963267948966;
        dVar13 = (dVar16 - dVar15) + dVar13;
        if (1.5707963267948966 <= ABS(dVar15)) {
          dVar13 = (dVar15 - dVar14) + 1.5707963267948966 + 6.123233995736766e-17 + dVar13;
        }
        else {
          dVar13 = (1.5707963267948966 - dVar14) + dVar15 + dVar13 + 6.123233995736766e-17;
        }
        dVar18 = dVar13 + dVar14;
        dVar15 = 1.5720001036888425e-26;
        goto LAB_0012c724;
      }
    }
    else {
      dVar15 = dVar14 * dVar14;
      dVar16 = dVar14 + 1.5707963267948966;
      if (1.5707963267948966 <= ABS(dVar14)) {
        dVar18 = (dVar14 - dVar16) + 1.5707963267948966;
      }
      else {
        dVar18 = (1.5707963267948966 - dVar16) + dVar14;
      }
      dVar18 = dVar18 + 6.123233995736766e-17 + dVar13 +
               (dVar15 * (dVar15 * (dVar15 * (dVar15 * (dVar15 * 0.07601836584380736 +
                                                       -0.09090424391727987) + 0.11111109821886427)
                                   + -0.14285714283953163) + 0.19999999999998855) +
               -0.3333333333333333) * dVar15 * dVar14;
      dVar17 = (dVar18 - 8.584004768223103e-20) + dVar16;
      if (dVar18 + 8.584004768223103e-20 + dVar16 != dVar17) {
        dVar16 = (dVar14 * dVar14 - dVar15) + dVar13 * dVar14 * 2.0;
        dVar19 = dVar15 + dVar16;
        dVar16 = (dVar15 - dVar19) + dVar16;
        dVar15 = (dVar19 * (dVar19 * (dVar19 * (dVar19 * -0.05263157894736842 + 0.058823529411764705
                                               ) + -0.06666666666666667) + 0.07692307692307693) +
                 -0.09090909090909091) * dVar19;
        dVar18 = dVar15 + 0.1111111111111111;
        if (0.1111111111111111 <= ABS(dVar15)) {
          dVar15 = (dVar15 - dVar18) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar15 = (0.1111111111111111 - dVar18) + dVar15 + 0.0 + 6.1679056923619804e-18;
        }
        dVar20 = dVar15 + dVar18;
        dVar17 = dVar19 * dVar20;
        dVar18 = dVar16 * dVar20 + ((dVar18 - dVar20) + dVar15) * dVar19 +
                 (dVar19 * dVar20 - dVar17);
        dVar15 = dVar17 + dVar18;
        dVar20 = dVar15 + -0.14285714285714285;
        dVar18 = (dVar17 - dVar15) + dVar18;
        if (0.14285714285714285 <= ABS(dVar15)) {
          dVar18 = (dVar15 - dVar20) + -0.14285714285714285 + -7.93016446160826e-18 + dVar18;
        }
        else {
          dVar18 = (-0.14285714285714285 - dVar20) + dVar15 + dVar18 + -7.93016446160826e-18;
        }
        dVar15 = dVar18 + dVar20;
        dVar17 = dVar19 * dVar15;
        dVar18 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                 (dVar19 * dVar15 - dVar17);
        dVar15 = dVar17 + dVar18;
        dVar20 = dVar15 + 0.2;
        dVar18 = (dVar17 - dVar15) + dVar18;
        if (0.2 <= ABS(dVar15)) {
          dVar18 = (dVar15 - dVar20) + 0.2 + -1.1102230246251566e-17 + dVar18;
        }
        else {
          dVar18 = (0.2 - dVar20) + dVar15 + dVar18 + -1.1102230246251566e-17;
        }
        dVar15 = dVar18 + dVar20;
        dVar17 = dVar19 * dVar15;
        dVar18 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                 (dVar19 * dVar15 - dVar17);
        dVar15 = dVar17 + dVar18;
        dVar20 = dVar15 + -0.3333333333333333;
        dVar18 = (dVar17 - dVar15) + dVar18;
        if (0.3333333333333333 <= ABS(dVar15)) {
          dVar18 = (dVar15 - dVar20) + -0.3333333333333333 + -1.850371707708594e-17 + dVar18;
        }
        else {
          dVar18 = (-0.3333333333333333 - dVar20) + dVar15 + dVar18 + -1.850371707708594e-17;
        }
        dVar15 = dVar18 + dVar20;
        dVar17 = dVar19 * dVar15;
        dVar15 = dVar16 * dVar15 + ((dVar20 - dVar15) + dVar18) * dVar19 +
                 (dVar19 * dVar15 - dVar17);
        dVar16 = dVar17 + dVar15;
        dVar18 = dVar16 * dVar14;
        dVar16 = dVar16 * dVar13 + dVar14 * ((dVar17 - dVar16) + dVar15) +
                 (dVar16 * dVar14 - dVar18);
        dVar15 = dVar18 + dVar16;
        dVar19 = dVar15 + dVar14;
        dVar16 = (dVar18 - dVar15) + dVar16;
        if (ABS(dVar14) <= ABS(dVar15)) {
          dVar13 = (dVar15 - dVar19) + dVar14 + dVar13 + dVar16;
        }
        else {
          dVar13 = (dVar14 - dVar19) + dVar15 + dVar16 + dVar13;
        }
        dVar15 = dVar13 + dVar19;
        dVar14 = dVar15 + 1.5707963267948966;
        dVar13 = (dVar19 - dVar15) + dVar13;
        if (1.5707963267948966 <= ABS(dVar15)) {
          dVar13 = (dVar15 - dVar14) + 1.5707963267948966 + 6.123233995736766e-17 + dVar13;
        }
        else {
          dVar13 = (1.5707963267948966 - dVar14) + dVar15 + dVar13 + 6.123233995736766e-17;
        }
        dVar18 = dVar13 + dVar14;
        dVar15 = 3.1220002325857517e-27;
LAB_0012c724:
        dVar13 = (dVar14 - dVar18) + dVar13;
        dVar16 = (dVar13 - dVar15) + dVar18;
        if (dVar15 + dVar13 + dVar18 != dVar16) goto LAB_0012c3b8;
        goto LAB_0012bfe0;
      }
    }
LAB_0012c3c4:
    auVar12._8_8_ = 0;
    auVar12._0_8_ = (ulong)dVar17 ^ ((ulong)dVar17 ^ (ulong)param_1) & 0x8000000000000000;
  }
LAB_0012bc08:
  if ((uVar7 & 0xc00000) != 0) {
    fpcr = uVar7;
  }
  return auVar12;
}

