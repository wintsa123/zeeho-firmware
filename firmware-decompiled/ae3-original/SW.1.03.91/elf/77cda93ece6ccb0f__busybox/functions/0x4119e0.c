// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_004119e0
// address: 0x4119e0
// body: available
// range: 0x4119e0-0x411ae3 inclusive
// range: 0x411ae8-0x411d83 inclusive
// range: 0x411d88-0x411d9b inclusive
// range: 0x411da0-0x411dbb inclusive
// range: 0x411dc0-0x411ddb inclusive
// range: 0x411de0-0x412013 inclusive
// range: 0x412018-0x412043 inclusive
// range: 0x412048-0x41205b inclusive
// range: 0x412060-0x41212b inclusive
// range: 0x412130-0x412163 inclusive
// range: 0x412168-0x412193 inclusive
// range: 0x412198-0x4122a3 inclusive
// range: 0x4122a8-0x41231b inclusive
// range: 0x412320-0x412557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004119e0(double param_1,double param_2)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x8;
  uint uVar10;
  long lVar11;
  long extraout_x9;
  undefined8 uVar12;
  undefined8 extraout_x10;
  int iVar13;
  undefined8 uVar14;
  undefined8 extraout_x11;
  int extraout_w12;
  uint uVar15;
  int extraout_w13;
  int extraout_w14;
  ulong unaff_x19;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
  dVar20 = 2.0;
  dVar21 = -1.0;
  dVar18 = 1.0;
  uVar8 = 0x7ff00000;
  uVar9 = 0x7feffffe;
  uVar14 = 0x7fefffff;
  uVar12 = 0x4fefffff;
  lVar11 = (long)param_2 >> 0x20;
  dVar27 = param_2;
LAB_00411a2c:
  uVar15 = (uint)((ulong)param_1 >> 0x20);
  iVar6 = SUB84(dVar27,0);
  uVar7 = (uint)uVar8;
  iVar3 = SUB84(param_1,0);
  if (iVar6 == 0) {
    if ((uVar15 & 0x7fffffff) == uVar7) {
      if (iVar3 == 0) goto LAB_00411a4c;
    }
    else if ((int)(uVar15 & 0x7fffffff) < (int)uVar7) {
LAB_00411a4c:
      if (param_2 != dVar18) {
        if (param_2 == dVar20) {
          dVar16 = param_1 * param_1;
        }
        else if (param_2 == dVar21) {
          dVar16 = dVar18 / param_1;
        }
        else {
          if (param_2 != 0.0) goto LAB_00411a6c;
LAB_00411e10:
          dVar16 = 1.0;
        }
        goto LAB_00411b8c;
      }
    }
LAB_00411b88:
    dVar16 = param_1;
    goto LAB_00411b8c;
  }
LAB_00411a6c:
  uVar10 = (uint)lVar11;
  iVar13 = (int)uVar14;
  dVar16 = param_2;
  if ((uint)uVar9 < uVar15 - 1) {
    if (uVar15 != 0) goto LAB_00411a8c;
    if (iVar3 != 0) goto LAB_00411a78;
    if (param_1 == 0.0) {
      uVar5 = (uint)((ulong)dVar27 >> 0x20) & 0x7fffffff;
      goto LAB_00411a98;
    }
    uVar5 = uVar10 & 0x7fffffff;
    if (iVar13 < (int)uVar5) {
      uVar15 = 0;
      goto LAB_00411b0c;
    }
LAB_00411b2c:
    if (uVar5 + 0xba0fffff < 0x39ffffff) {
      dVar16 = 1.0;
      if (param_1 == 1.0) goto LAB_00411b8c;
      if (param_2 <= 0.0) {
        if (0.0 <= param_2) goto LAB_00412174;
        if (1.0 <= param_1) goto LAB_00411d78;
      }
      else if (param_1 <= 1.0) {
LAB_00411d78:
        dVar16 = 0.0;
        goto LAB_00411b8c;
      }
LAB_00411b64:
      dVar16 = INFINITY;
      goto LAB_00411b8c;
    }
    dVar16 = 1.0;
    if (param_1 == 1.0) goto LAB_00411b8c;
LAB_00412174:
    if (param_2 <= 0.0) {
      if (param_2 < 0.0) {
        if (param_1 < 1.0) goto LAB_00412188;
        dVar16 = 0.0;
        goto LAB_00411b8c;
      }
    }
    else if (1.0 < param_1) goto LAB_00412188;
LAB_00411adc:
    dVar16 = 0.0;
    goto LAB_00411b8c;
  }
LAB_00411a78:
  if ((int)(uVar10 & 0x7fffffff) <= (int)uVar12) {
    uVar1 = fpcr;
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
      unaff_x19 = uVar1 & 0xffffffff;
    }
    if (param_2 <= 0.0) {
      bVar2 = -5.421010862427522e-20 < param_2;
    }
    else {
      bVar2 = param_2 < 5.421010862427522e-20;
    }
    if (bVar2) {
      if (param_2 < 0.0) {
        param_2 = -5.421010862427522e-20;
        dVar18 = 0.0;
        dVar27 = param_2;
      }
      else {
        param_2 = 5.421010862427522e-20;
        dVar18 = 0.0;
        dVar27 = param_2;
      }
    }
    else {
      dVar27 = param_2 * 134217729.0 - (param_2 * 134217729.0 - param_2);
      dVar18 = param_2 - dVar27;
    }
    if ((int)uVar15 < 0x100000) {
      dVar21 = -52.0;
      dVar20 = param_1 * 4503599627370496.0;
      uVar7 = (uint)((ulong)(param_1 * 4503599627370496.0) >> 0x20);
    }
    else {
      dVar21 = 0.0;
      dVar20 = param_1;
      uVar7 = uVar15;
    }
    uVar10 = uVar7 & 0xfffff;
    uVar7 = (int)uVar7 >> 0x14;
    if (uVar10 < 0x6a09e) {
      dVar16 = (double)((ulong)dVar20 & 0xffffffff | (ulong)(uVar10 | 0x3ff00000) << 0x20);
    }
    else {
      uVar7 = uVar7 + 1;
      dVar16 = (double)((ulong)dVar20 & 0xffffffff | (ulong)(uVar10 | 0x3fe00000) << 0x20);
    }
    dVar19 = (dVar16 + 6597069766655.293) - 6597069766655.293;
    iVar3 = (SUB84(dVar16 + 6597069766655.293,0) & 0x3ff) * 4;
    if (uVar7 == 0x3ff) {
      if (iVar3 - 0x4a9U < 0xf) {
        dVar20 = dVar20 - 1.0;
        dVar21 = (dVar20 + 5000000.0) - 5000000.0;
        dVar22 = dVar20 - dVar21 * 0.5 * dVar21;
        dVar16 = dVar20 * dVar20 * dVar20 *
                 (((((dVar20 * -0.12500044999997437 + 0.14285751785711437) * dVar20 +
                    -0.1666666666660655) * dVar20 + 0.1999999999996836) * dVar20 + -0.25) * dVar20 +
                 0.3333333333333333) - (dVar20 - dVar21) * 0.5 * (dVar20 + dVar21);
        dVar21 = dVar22 + dVar16;
        if (dVar20 <= 0.0) {
          dVar20 = -dVar20;
        }
        dVar20 = dVar20 * 1e-21;
      }
      else {
        dVar24 = *(double *)(&DAT_004e17d8 + (long)iVar3 * 8);
        dVar21 = dVar24 + *(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8);
        dVar20 = 1e-24;
        dVar22 = dVar21 * dVar16 + 12884901887.00069;
        dVar16 = dVar16 - (dVar22 - 12884901887.00069) * dVar19;
        iVar6 = (SUB84(dVar22,0) & 0x7ffff) * 3;
        dVar21 = (*(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8) +
                 *(double *)(&DAT_004e7278 + (long)iVar6 * 8) * dVar21) * dVar16;
        dVar19 = dVar21 + dVar16 * dVar24;
        dVar22 = dVar19 + *(double *)(&DAT_004e17d8 + (long)(iVar3 + 2) * 8) +
                          *(double *)(&DAT_004e7278 + (long)(iVar6 + 1) * 8);
        dVar16 = *(double *)(&DAT_004e17d8 + (long)(iVar3 + 3) * 8) +
                 *(double *)(&DAT_004e7278 + (long)(iVar6 + 2) * 8) +
                 ((*(double *)(&DAT_004e17d8 + (long)(iVar3 + 2) * 8) +
                  *(double *)(&DAT_004e7278 + (long)(iVar6 + 1) * 8)) - dVar22) + dVar19 +
                 (dVar24 * dVar16 - dVar19) + dVar21 +
                 ((dVar19 * -0.25 + 0.3333333333333333) * dVar19 + -0.5) * dVar19 * dVar19;
        dVar21 = dVar22 + dVar16;
      }
      dVar16 = (dVar22 - dVar21) + dVar16;
    }
    else {
      dVar16 = dVar16 - dVar19;
      dVar22 = dVar16 * *(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8) +
               *(double *)(&DAT_004e17d8 + (long)iVar3 * 8) * dVar16;
      dVar21 = ((double)((ulong)uVar7 | 0x4330000000000000) - 4503599627371519.0) + dVar21;
      dVar24 = *(double *)(&DAT_004e17d8 + (long)(iVar3 + 2) * 8) + dVar21 * 0.6931471805598903;
      dVar19 = dVar22 + dVar24;
      dVar20 = 1e-21;
      dVar16 = (dVar24 - dVar19) + dVar22 + dVar21 * 5.497923018708371e-14 +
               *(double *)(&DAT_004e17d8 + (long)(iVar3 + 3) * 8) +
               (dVar16 * *(double *)(&DAT_004e17d8 + (long)iVar3 * 8) - dVar22) +
               dVar16 * *(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8) +
               ((((dVar22 * -0.16666678916688005 + 0.2000001050000446) * dVar22 +
                 -0.24999999999996436) * dVar22 + 0.33333333333331405) * dVar22 + -0.5) *
               dVar22 * dVar22;
      dVar21 = dVar19 + dVar16;
      dVar16 = (dVar19 - dVar21) + dVar16;
    }
    dVar22 = dVar21 * 134217729.0 - (dVar21 * 134217729.0 - dVar21);
    dVar19 = ((dVar21 - dVar22) + dVar16) * param_2 + dVar18 * dVar22;
    dVar16 = dVar19 + dVar27 * dVar22;
    dVar21 = param_2;
    if (param_2 <= 0.0) {
      dVar21 = -param_2;
    }
    dVar16 = (double)FUN_00410540(dVar16,(dVar22 * dVar27 - dVar16) + dVar19,
                                  dVar21 * dVar20 * 1.9e+16);
    if (dVar16 <= 0.0) {
      if ((int)uVar15 < 0x100000) {
        dVar21 = -52.0;
        uVar15 = (uint)((ulong)(param_1 * 4503599627370496.0) >> 0x20);
        dVar20 = param_1 * 4503599627370496.0;
      }
      else {
        dVar21 = 0.0;
        dVar20 = param_1;
      }
      uVar7 = uVar15 & 0xfffff;
      uVar15 = (int)uVar15 >> 0x14;
      if (uVar7 < 0x6a09e) {
        dVar16 = (double)((ulong)dVar20 & 0xffffffff | (ulong)(uVar7 | 0x3ff00000) << 0x20);
      }
      else {
        uVar15 = uVar15 + 1;
        dVar16 = (double)((ulong)dVar20 & 0xffffffff | (ulong)(uVar7 | 0x3fe00000) << 0x20);
      }
      dVar19 = (dVar16 + 6597069766655.293) - 6597069766655.293;
      uVar7 = SUB84(dVar16 + 6597069766655.293,0) & 0x3ff;
      iVar3 = uVar7 * 4;
      if (uVar15 == 0x3ff && uVar7 == 300) {
        dVar20 = dVar20 - 1.0;
        dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
        dVar21 = dVar20 * 0.333251953125;
        dVar24 = dVar20 - dVar19;
        dVar16 = (dVar19 * 0.333251953125 - dVar21) + dVar19 * 0.0 + dVar24 * 0.333251953125 +
                 dVar24 * 0.0;
        dVar22 = dVar21 - 0.5;
        if (dVar21 <= 0.0) {
          bVar2 = -0.5 < dVar21;
        }
        else {
          bVar2 = dVar21 < 0.5;
        }
        if (bVar2) {
          dVar16 = (-0.5 - dVar22) + dVar21 + dVar16 + 0.0;
        }
        else {
          dVar16 = ((dVar21 - dVar22) - 0.5) + 0.0 + dVar16;
        }
        dVar23 = dVar22 + dVar16;
        dVar21 = (dVar23 - dVar23 * 134217729.0) + dVar23 * 134217729.0;
        dVar26 = dVar24 * dVar21 + (dVar23 - dVar21) * dVar19;
        dVar25 = dVar26 + dVar21 * dVar19;
        dVar21 = dVar23 * 0.0 + ((dVar22 - dVar23) + dVar16) * dVar20 +
                 (dVar19 * dVar21 - dVar25) + dVar26 + (dVar23 - dVar21) * dVar24;
        dVar23 = dVar25 + dVar21;
        dVar16 = (dVar23 - dVar23 * 134217729.0) + dVar23 * 134217729.0;
        dVar26 = dVar24 * dVar16 + (dVar23 - dVar16) * dVar19;
        dVar22 = dVar26 + dVar16 * dVar19;
        dVar21 = (dVar19 * dVar16 - dVar22) + dVar26 + (dVar23 - dVar16) * dVar24 +
                 dVar23 * 0.0 + ((dVar25 - dVar23) + dVar21) * dVar20;
        dVar19 = dVar22 + dVar21;
        dVar16 = dVar20 + dVar19;
        dVar21 = (dVar22 - dVar19) + dVar21 + (dVar20 - dVar16) + dVar19 +
                 (((((dVar20 * -0.1250000500000149 + 0.14285718452381946) * dVar20 +
                    -0.16666666666665925) * dVar20 + 0.1999999999999961) * dVar20 + -0.25) * dVar20
                 + 8.138020833333333e-05) * dVar20 * dVar20 * dVar20;
        dVar19 = dVar16 + dVar21;
        if (dVar20 <= 0.0) {
          dVar20 = -dVar20;
        }
        dVar20 = dVar20 * 1e-25;
        dVar21 = (dVar16 - dVar19) + dVar21;
      }
      else {
        dVar20 = (*(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8) +
                 *(double *)(&DAT_004e17d8 + (long)iVar3 * 8)) * dVar16 + 12884901887.00069;
        dVar21 = ((double)((ulong)uVar15 | 0x4330000000000000) - 4503599627371519.0) + dVar21;
        dVar22 = dVar20 - 12884901887.00069;
        dVar16 = dVar16 - dVar22 * dVar19;
        iVar6 = (SUB84(dVar20,0) & 0x7ffff) * 3;
        dVar23 = *(double *)(&DAT_004e17d8 + (long)(iVar3 + 2) * 8) + dVar21 * 0.6931471805598903 +
                 *(double *)(&DAT_004e7278 + (long)(iVar6 + 1) * 8);
        dVar20 = (*(double *)(&DAT_004e7278 + (long)iVar6 * 8) + 1.0) *
                 (*(double *)(&DAT_004e17d8 + (long)(iVar3 + 1) * 8) +
                 *(double *)(&DAT_004e17d8 + (long)iVar3 * 8));
        dVar25 = (dVar20 + 10000000000.0) - 10000000000.0;
        dVar22 = (1.0 - dVar19 * dVar25 * dVar22) * dVar20 * dVar16;
        dVar19 = dVar22 + dVar25 * dVar16;
        dVar24 = dVar19 + dVar23;
        dVar20 = 1e-27;
        dVar21 = *(double *)(&DAT_004e17d8 + (long)(iVar3 + 3) * 8) +
                 *(double *)(&DAT_004e7278 + (long)(iVar6 + 2) * 8) + dVar21 * 5.497923018708371e-14
                 + (dVar16 * dVar25 - dVar19) + dVar22 + (dVar23 - dVar24) + dVar19 +
                 ((dVar19 * -0.25 + 0.3333333333333333) * dVar19 + -0.5) * dVar19 * dVar19;
        dVar19 = dVar24 + dVar21;
        dVar21 = (dVar24 - dVar19) + dVar21;
      }
      dVar16 = dVar19 * 134217729.0 - (dVar19 * 134217729.0 - dVar19);
      dVar21 = (dVar16 * dVar27 - dVar19 * param_2) + dVar27 * (dVar19 - dVar16) + dVar18 * dVar16 +
               dVar18 * (dVar19 - dVar16) + dVar21 * param_2;
      dVar18 = dVar21 + dVar19 * param_2;
      dVar27 = param_2;
      if (param_2 <= 0.0) {
        dVar27 = -param_2;
      }
      dVar16 = (double)FUN_00410540(dVar18,(param_2 * dVar19 - dVar18) + dVar21,
                                    dVar27 * dVar20 * 1.9e+16);
      if (dVar16 < 0.0) {
        dVar16 = (double)FUN_00414530(param_1,param_2,dVar19);
      }
    }
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = unaff_x19;
    }
    iVar3 = FUN_00412960(dVar16);
    if (iVar3 != 0) goto LAB_00411b64;
    if (dVar16 == 0.0) goto LAB_00411d78;
    goto LAB_00411b8c;
  }
LAB_00411a8c:
  uVar5 = uVar10 & 0x7fffffff;
  if (param_1 == 0.0) {
LAB_00411a98:
    if (uVar5 == 0x7ff00000) {
      if (iVar6 != 0) goto LAB_00411b8c;
    }
    else if (0x7ff00000 < uVar5) goto LAB_00411b8c;
    if (param_2 <= 0.0) {
      if (-1e+20 <= param_2) goto LAB_00411ac4;
      dVar16 = 0.0;
      if (0.0 < param_2) goto LAB_00411b8c;
    }
    else {
      dVar16 = 0.0;
      if (1e+20 < param_2) goto LAB_00411b8c;
LAB_00411ac4:
      iVar3 = FUN_00411918(param_2);
      if (iVar3 == -1) {
        if (0.0 <= param_2) goto LAB_00411b88;
        dVar16 = 1.0 / param_1;
        goto LAB_00411b8c;
      }
      if (0.0 <= param_2) goto LAB_00411adc;
    }
    dVar16 = INFINITY;
    goto LAB_00411b8c;
  }
  uVar15 = uVar15 & 0x7fffffff;
  if ((iVar13 < (int)uVar15) && ((uVar15 != uVar7 || (iVar3 != 0)))) goto LAB_00411b88;
  if (iVar13 < (int)uVar5) {
LAB_00411b0c:
    if ((uVar10 & 0x7fffffff) == uVar7 && iVar6 == 0) {
      uVar5 = 0x7ff00000;
      if ((long)param_1 < 0) goto LAB_00412018;
LAB_00411b20:
      if (uVar15 != 0x7ff00000) goto LAB_00411b2c;
      dVar16 = param_1;
      if (param_2 <= 0.0) {
        dVar16 = 0.0;
      }
    }
    else if (param_1 == 1.0) {
      dVar16 = 1.0;
    }
    goto LAB_00411b8c;
  }
  if (-1 < (long)param_1) goto LAB_00411b20;
LAB_00412018:
  iVar3 = FUN_00411918(param_2);
  if (iVar3 != 0) {
    if (extraout_w13 == (int)uVar8) {
      if (-1 < iVar3) goto LAB_0041230c;
      if (param_2 < 0.0) {
        dVar16 = -0.0;
      }
      else {
        dVar16 = -INFINITY;
      }
      goto LAB_00411b8c;
    }
    if (iVar3 != 1) {
      uVar1 = fpcr;
      uVar15 = (uint)uVar1 & 0xc00000;
      if ((uVar1 & 0xc00000) == 0) {
        dVar16 = (double)FUN_004119e0(-param_1,param_2,uVar15);
      }
      else {
        uVar4 = (ulong)(uVar15 ^ (uint)uVar1);
        fpcr = uVar4;
        dVar16 = (double)FUN_004119e0(-param_1,param_2,uVar4);
        fpcr = uVar1;
      }
      dVar16 = -dVar16;
      iVar3 = FUN_00412960(dVar16);
      if (iVar3 == 0) {
        if (dVar16 == 0.0) {
          dVar16 = -0.0;
        }
      }
      else {
        dVar16 = -INFINITY;
      }
LAB_00411b8c:
      auVar17._8_8_ = 0;
      auVar17._0_8_ = dVar16;
      return auVar17;
    }
    param_1 = -param_1;
    uVar9 = extraout_x8;
    lVar11 = extraout_x9;
    uVar12 = extraout_x10;
    uVar14 = extraout_x11;
    goto LAB_00411a2c;
  }
  if (extraout_w14 == 0x7ff00000) {
    if (param_1 == -1.0) goto LAB_00411e10;
    if (param_1 <= -1.0) {
      if (-1 < extraout_w12) goto LAB_00412188;
      dVar16 = 0.0;
      goto LAB_00411b8c;
    }
    dVar16 = 0.0;
    if (-1 < extraout_w12) goto LAB_00411b8c;
  }
  else {
    if (extraout_w13 != 0x7ff00000) {
      dVar16 = (param_1 - param_1) / (param_1 - param_1);
      goto LAB_00411b8c;
    }
LAB_0041230c:
    dVar16 = 0.0;
    if (param_2 < 0.0) goto LAB_00411b8c;
  }
LAB_00412188:
  dVar16 = INFINITY;
  goto LAB_00411b8c;
}

