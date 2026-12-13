// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0040d560
// address: 0x40d560
// body: available
// range: 0x40d560-0x40d5c3 inclusive
// range: 0x40d5c8-0x40d603 inclusive
// range: 0x40d608-0x40db2b inclusive
// range: 0x40db30-0x40db43 inclusive
// range: 0x40db48-0x40db7b inclusive
// range: 0x40db80-0x40db9b inclusive
// range: 0x40dba0-0x40dbc3 inclusive
// range: 0x40dbc8-0x40e073 inclusive
// range: 0x40e078-0x4100fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e070 to 0x40d450 FUN_0040d450 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40e508 to 0x40d398 FUN_0040d398 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0040ef20) */
/* WARNING: Removing unreachable block (ram,0x0040f05c) */
/* WARNING: Removing unreachable block (ram,0x0040e248) */
/* WARNING: Removing unreachable block (ram,0x0040d8f0) */
/* WARNING: Removing unreachable block (ram,0x0040fe24) */
/* WARNING: Removing unreachable block (ram,0x0040da08) */
/* WARNING: Removing unreachable block (ram,0x0040fd64) */
/* WARNING: Removing unreachable block (ram,0x0040fd5c) */
/* WARNING: Removing unreachable block (ram,0x0040fd24) */
/* WARNING: Removing unreachable block (ram,0x0040ddfc) */
/* WARNING: Removing unreachable block (ram,0x0040fd34) */
/* WARNING: Removing unreachable block (ram,0x0040fcbc) */
/* WARNING: Removing unreachable block (ram,0x0040fe04) */
/* WARNING: Removing unreachable block (ram,0x0040e384) */
/* WARNING: Removing unreachable block (ram,0x0040df14) */

undefined1  [16] FUN_0040d560(undefined1 param_1 [16],double param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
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
  
  auVar10._8_8_ = param_1._8_8_;
  dVar6 = param_1._0_8_;
  iVar12 = SUB84(param_2,0);
  uVar3 = (uint)((ulong)param_2 >> 0x20);
  if (((uVar3 & 0x7ff00000) == 0x7ff00000) &&
     (((ulong)param_2 & 0xfffff00000000) != 0 || iVar12 != 0)) {
    auVar7._0_8_ = param_2 + param_2;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  iVar5 = param_1._0_4_;
  uVar1 = param_1._4_4_;
  if ((uVar1 & 0x7ff00000) == 0x7ff00000) {
    if (((ulong)dVar6 & 0xfffff00000000) != 0 || iVar5 != 0) {
      auVar8._0_8_ = dVar6 + dVar6;
      auVar8._8_8_ = 0;
      return auVar8;
    }
LAB_0040d5d4:
    if (uVar1 == 0x80000000 && iVar5 == 0) {
      if (-1 < (long)param_2) goto LAB_0040d5e8;
      goto LAB_0040d654;
    }
    if (param_2 == 0.0) {
      if ((long)dVar6 < 0) goto LAB_0040d61c;
      goto LAB_0040d5f8;
    }
  }
  else {
    if (uVar1 != 0) goto LAB_0040d5d4;
    if (iVar5 == 0) {
      if (-1 < (long)param_2) {
        return ZEXT816(0);
      }
      goto LAB_0040db38;
    }
    if (param_2 == 0.0) goto LAB_0040d5f8;
  }
  if (uVar3 == 0x7ff00000) {
    if (iVar12 != 0) goto LAB_0040d664;
    if (uVar1 == 0x7ff00000) {
      if (iVar5 == 0) {
        return ZEXT816(0x3fe921fb54442d18);
      }
    }
    else {
      if (uVar1 != 0xfff00000) {
        if (-1 < (long)dVar6) {
          return ZEXT816(0);
        }
LAB_0040d5e8:
        return ZEXT816(0x8000000000000000);
      }
      if (iVar5 == 0) {
        return ZEXT816(0xbfe921fb54442d18);
      }
    }
  }
  else if (uVar3 == 0xfff00000 && iVar12 == 0) {
    if (uVar1 == 0x7ff00000) {
      if (iVar5 == 0) {
        return ZEXT816(0x4002d97c7f3321d2);
      }
    }
    else {
      if (uVar1 != 0xfff00000) {
        if ((long)dVar6 < 0) goto LAB_0040d654;
        goto LAB_0040db38;
      }
      if (iVar5 == 0) {
        return ZEXT816(0xc002d97c7f3321d2);
      }
    }
  }
  else {
LAB_0040d664:
    if (uVar1 == 0x7ff00000) {
      if (iVar5 == 0) goto LAB_0040d5f8;
    }
    else if (uVar1 == 0xfff00000 && iVar5 == 0) goto LAB_0040d61c;
  }
  dVar15 = param_2;
  if (param_2 < 0.0) {
    dVar15 = -param_2;
  }
  dVar13 = dVar6;
  if (dVar6 < 0.0) {
    dVar13 = -dVar6;
  }
  iVar12 = (uVar1 & 0x7ff00000) - (uVar3 & 0x7ff00000);
  if (0x38fffff < iVar12) {
    if (dVar6 <= 0.0) {
LAB_0040d61c:
      return ZEXT816(0xbff921fb54442d18);
    }
LAB_0040d5f8:
    return ZEXT816(0x3ff921fb54442d18);
  }
  if (iVar12 < -0x38fffff) {
    if (0.0 < param_2) {
      dVar17 = dVar13 / dVar15;
      if (2.2250738585072014e-308 <= dVar17) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = (ulong)dVar17 ^ ((ulong)dVar17 ^ (ulong)dVar6) & 0x8000000000000000;
        return auVar9;
      }
      auVar10 = FUN_0040d398(dVar15,dVar13,dVar6);
      return auVar10;
    }
    if (dVar6 <= 0.0) {
LAB_0040d654:
      return ZEXT816(0xc00921fb54442d18);
    }
LAB_0040db38:
    return ZEXT816(0x400921fb54442d18);
  }
  if ((dVar15 < 3.054936363499605e-151) || (dVar13 < 3.054936363499605e-151)) {
    dVar15 = dVar15 * 3.273390607896142e+150;
    dVar13 = dVar13 * 3.273390607896142e+150;
  }
  if ((3.273390607896142e+150 < dVar15) || (3.273390607896142e+150 < dVar13)) {
    dVar15 = dVar15 * 3.054936363499605e-151;
    dVar13 = dVar13 * 3.054936363499605e-151;
  }
  if (dVar15 <= dVar13) {
    dVar14 = dVar15 / dVar13;
    dVar17 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar19 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar18 = dVar14 - dVar19;
    dVar17 = ((dVar15 - dVar14 * dVar13) -
             ((dVar17 * dVar19 - dVar14 * dVar13) + dVar18 * dVar17 + dVar19 * (dVar13 - dVar17) +
             dVar18 * (dVar13 - dVar17))) / dVar13;
    if (param_2 <= 0.0) goto LAB_0040e088;
    if (dVar13 < dVar15) goto LAB_0040d748;
    if (dVar14 < 0.0625) {
      dVar13 = dVar14 * dVar14;
      dVar20 = 1.5707963267948966 - dVar14;
      dVar15 = dVar14;
      if (dVar14 < 0.0) {
        dVar15 = -dVar14;
      }
      if (1.5707963267948966 <= dVar15) {
        dVar15 = 1.5707963267948966 - (dVar14 + dVar20);
      }
      else {
        dVar15 = (1.5707963267948966 - dVar20) - dVar14;
      }
      dVar15 = ((dVar15 + 6.123233995736766e-17) - dVar17) -
               (((((dVar13 * 0.07601836584380736 + -0.09090424391727987) * dVar13 +
                  0.11111109821886427) * dVar13 + -0.14285714283953163) * dVar13 +
                0.19999999999998855) * dVar13 + -0.3333333333333333) * dVar14 * dVar13;
      dVar13 = (dVar15 - 8.584004768223103e-20) + dVar20;
      if (dVar13 == dVar15 + 8.584004768223103e-20 + dVar20) goto LAB_0040e078;
      dVar13 = dVar19 * dVar18 + dVar19 * dVar18;
      dVar15 = dVar13 + dVar19 * dVar19;
      dVar22 = (dVar19 * dVar19 - dVar15) + dVar13 + dVar18 * dVar18 + dVar14 * dVar17 * 2.0;
      dVar21 = dVar15 + dVar22;
      dVar22 = (dVar15 - dVar21) + dVar22;
      dVar13 = ((((dVar21 * -0.05263157894736842 + 0.058823529411764705) * dVar21 +
                 -0.06666666666666667) * dVar21 + 0.07692307692307693) * dVar21 +
               -0.09090909090909091) * dVar21;
      dVar20 = dVar13 + 0.1111111111111111;
      dVar15 = dVar13;
      if (dVar13 < 0.0) {
        dVar15 = -dVar13;
      }
      if (0.1111111111111111 <= dVar15) {
        dVar15 = (dVar13 - dVar20) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
      }
      else {
        dVar15 = (0.1111111111111111 - dVar20) + dVar13 + 0.0 + 6.1679056923619804e-18;
      }
      dVar13 = dVar15 + dVar20;
      dVar24 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar16 = (dVar21 - dVar21 * 134217729.0) + dVar21 * 134217729.0;
      dVar23 = dVar21 - dVar16;
      dVar26 = dVar23 * dVar24 + (dVar13 - dVar24) * dVar16;
      dVar25 = dVar26 + dVar24 * dVar16;
      dVar13 = dVar22 * dVar13 + ((dVar20 - dVar13) + dVar15) * dVar21 +
               (dVar16 * dVar24 - dVar25) + dVar26 + (dVar13 - dVar24) * dVar23;
      dVar24 = dVar25 + dVar13;
      dVar13 = (dVar25 - dVar24) + dVar13;
      dVar20 = dVar24 + -0.14285714285714285;
      dVar15 = dVar24;
      if (dVar24 < 0.0) {
        dVar15 = -dVar24;
      }
      if (0.14285714285714285 <= dVar15) {
        dVar13 = (dVar24 - dVar20) + -0.14285714285714285 + -7.93016446160826e-18 + dVar13;
      }
      else {
        dVar13 = (-0.14285714285714285 - dVar20) + dVar24 + dVar13 + -7.93016446160826e-18;
      }
      dVar15 = dVar13 + dVar20;
      dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
      dVar26 = dVar23 * dVar24 + (dVar15 - dVar24) * dVar16;
      dVar25 = dVar26 + dVar24 * dVar16;
      dVar13 = dVar22 * dVar15 + ((dVar20 - dVar15) + dVar13) * dVar21 +
               (dVar16 * dVar24 - dVar25) + dVar26 + (dVar15 - dVar24) * dVar23;
      dVar24 = dVar25 + dVar13;
      dVar13 = (dVar25 - dVar24) + dVar13;
      dVar20 = dVar24 + 0.2;
      dVar15 = dVar24;
      if (dVar24 < 0.0) {
        dVar15 = -dVar24;
      }
      if (0.2 <= dVar15) {
        dVar13 = (dVar24 - dVar20) + 0.2 + -1.1102230246251566e-17 + dVar13;
      }
      else {
        dVar13 = (0.2 - dVar20) + dVar24 + dVar13 + -1.1102230246251566e-17;
      }
      dVar15 = dVar13 + dVar20;
      dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
      dVar26 = dVar23 * dVar24 + (dVar15 - dVar24) * dVar16;
      dVar25 = dVar26 + dVar24 * dVar16;
      dVar13 = dVar22 * dVar15 + ((dVar20 - dVar15) + dVar13) * dVar21 +
               (dVar16 * dVar24 - dVar25) + dVar26 + (dVar15 - dVar24) * dVar23;
      dVar20 = dVar25 + dVar13;
      dVar24 = dVar20 + -0.3333333333333333;
      dVar13 = (dVar25 - dVar20) + dVar13;
      dVar15 = dVar20;
      if (dVar20 < 0.0) {
        dVar15 = -dVar20;
      }
      if (0.3333333333333333 <= dVar15) {
        dVar13 = (dVar20 - dVar24) + -0.3333333333333333 + -1.850371707708594e-17 + dVar13;
      }
      else {
        dVar13 = (-0.3333333333333333 - dVar24) + dVar20 + dVar13 + -1.850371707708594e-17;
      }
      dVar25 = dVar13 + dVar24;
      dVar15 = (dVar25 - dVar25 * 134217729.0) + dVar25 * 134217729.0;
      dVar26 = dVar23 * dVar15 + (dVar25 - dVar15) * dVar16;
      dVar20 = dVar26 + dVar15 * dVar16;
      dVar15 = dVar22 * dVar25 + ((dVar24 - dVar25) + dVar13) * dVar21 +
               (dVar16 * dVar15 - dVar20) + dVar26 + (dVar25 - dVar15) * dVar23;
      dVar22 = dVar20 + dVar15;
      dVar21 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar16 = dVar18 * dVar21 + (dVar22 - dVar21) * dVar19;
      dVar13 = dVar16 + dVar21 * dVar19;
      dVar15 = (dVar19 * dVar21 - dVar13) + dVar16 + (dVar22 - dVar21) * dVar18 +
               dVar17 * dVar22 + ((dVar20 - dVar22) + dVar15) * dVar14;
      dVar19 = dVar13 + dVar15;
      dVar15 = (dVar13 - dVar19) + dVar15;
      dVar13 = dVar14 + dVar19;
      if (dVar14 < 0.0) {
        dVar18 = -dVar14;
      }
      else {
        dVar18 = dVar14;
      }
      dVar20 = dVar19;
      if (dVar19 < 0.0) {
        dVar20 = -dVar19;
      }
      if (dVar18 <= dVar20) {
        dVar17 = (dVar19 - dVar13) + dVar14 + dVar17 + dVar15;
      }
      else {
        dVar17 = (dVar14 - dVar13) + dVar19 + dVar15 + dVar17;
      }
      dVar19 = dVar17 + dVar13;
      dVar14 = 1.5707963267948966 - dVar19;
      dVar17 = (dVar13 - dVar19) + dVar17;
      dVar15 = dVar19;
      if (dVar19 < 0.0) {
        dVar15 = -dVar19;
      }
      if (1.5707963267948966 <= dVar15) {
        dVar17 = ((1.5707963267948966 - (dVar19 + dVar14)) + 6.123233995736766e-17) - dVar17;
      }
      else {
        dVar17 = (((1.5707963267948966 - dVar14) - dVar19) - dVar17) + 6.123233995736766e-17;
      }
      dVar15 = dVar17 + dVar14;
      dVar17 = (dVar14 - dVar15) + dVar17;
      dVar13 = (dVar17 - 3.1220002325857517e-27) + dVar15;
      if (dVar13 != dVar17 + 3.1220002325857517e-27 + dVar15) goto LAB_0040e068;
      goto LAB_0040db1c;
    }
    iVar12 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
    lVar4 = (long)iVar12;
    lVar2 = lVar4 * 0x38;
    dVar15 = (dVar14 - *(double *)(&DAT_004cfe60 + lVar2)) + dVar17;
    dVar15 = 6.123233995736766e-17 -
             (*(double *)(&DAT_004cfe70 + lVar2) +
             (*(double *)(&DAT_004cfe78 + lVar2) +
             (*(double *)(&DAT_004cfe80 + lVar2) +
             (*(double *)(&DAT_004cfe88 + lVar2) + *(double *)(&DAT_004cfe90 + lVar2) * dVar15) *
             dVar15) * dVar15) * dVar15) * dVar15;
    if (iVar12 < 0x70) {
      dVar19 = 1.4160000326121623e-18;
    }
    else {
      dVar19 = 1.0810001563343117e-18;
    }
    dVar13 = (dVar15 - dVar19) + (1.5707963267948966 - *(double *)(&DAT_004cfe68 + lVar2));
    if (dVar13 == dVar19 + dVar15 + (1.5707963267948966 - *(double *)(&DAT_004cfe68 + lVar2)))
    goto LAB_0040e078;
    dVar14 = dVar14 - *(double *)(&DAT_004d3318 + lVar4 * 0x80);
    dVar13 = dVar17 + dVar14;
    dVar15 = dVar14;
    if (dVar14 < 0.0) {
      dVar15 = -dVar14;
    }
    dVar19 = dVar17;
    if (dVar17 < 0.0) {
      dVar19 = -dVar17;
    }
    if (dVar15 <= dVar19) {
      dVar17 = (dVar17 - dVar13) + dVar14;
    }
    else {
      dVar17 = (dVar14 - dVar13) + dVar17;
    }
    lVar2 = lVar4 * 0x80;
    dVar18 = *(double *)(&DAT_004d3360 + lVar2);
    dVar14 = (*(double *)(&DAT_004d3370 + lVar2) +
             (*(double *)(&DAT_004d3378 + lVar2) +
             (*(double *)(&DAT_004d3380 + lVar2) +
             (*(double *)(&DAT_004d3388 + lVar2) + *(double *)(&DAT_004d3390 + lVar2) * dVar13) *
             dVar13) * dVar13) * dVar13) * dVar13;
    dVar19 = dVar14 + dVar18;
    dVar15 = dVar18;
    if (dVar18 < 0.0) {
      dVar15 = -dVar18;
    }
    dVar20 = dVar14;
    if (dVar14 < 0.0) {
      dVar20 = -dVar14;
    }
    if (dVar15 <= dVar20) {
      dVar15 = (dVar14 - dVar19) + dVar18 + *(double *)(&DAT_004d3368 + lVar4 * 0x80) + 0.0;
    }
    else {
      dVar15 = (dVar18 - dVar19) + dVar14 + 0.0 + *(double *)(&DAT_004d3368 + lVar4 * 0x80);
    }
    dVar14 = dVar15 + dVar19;
    dVar20 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar16 = *(double *)(&DAT_004d3350 + lVar4 * 0x80);
    dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar21 = dVar13 - dVar18;
    dVar24 = dVar21 * dVar20 + (dVar14 - dVar20) * dVar18;
    dVar22 = dVar24 + dVar20 * dVar18;
    dVar14 = dVar17 * dVar14 + ((dVar19 - dVar14) + dVar15) * dVar13 +
             (dVar18 * dVar20 - dVar22) + dVar24 + (dVar14 - dVar20) * dVar21;
    dVar20 = dVar22 + dVar14;
    dVar14 = (dVar22 - dVar20) + dVar14;
    dVar19 = dVar20 + dVar16;
    dVar15 = dVar16;
    if (dVar16 < 0.0) {
      dVar15 = -dVar16;
    }
    dVar22 = dVar20;
    if (dVar20 < 0.0) {
      dVar22 = -dVar20;
    }
    if (dVar15 <= dVar22) {
      dVar14 = (dVar20 - dVar19) + dVar16 + *(double *)(&DAT_004d3358 + lVar4 * 0x80) + dVar14;
    }
    else {
      dVar14 = (dVar16 - dVar19) + dVar20 + dVar14 + *(double *)(&DAT_004d3358 + lVar4 * 0x80);
    }
    dVar15 = dVar14 + dVar19;
    dVar16 = *(double *)(&DAT_004d3340 + lVar4 * 0x80);
    dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
    dVar24 = dVar21 * dVar20 + (dVar15 - dVar20) * dVar18;
    dVar22 = dVar24 + dVar20 * dVar18;
    dVar14 = dVar17 * dVar15 + ((dVar19 - dVar15) + dVar14) * dVar13 +
             (dVar18 * dVar20 - dVar22) + dVar24 + (dVar15 - dVar20) * dVar21;
    dVar20 = dVar22 + dVar14;
    dVar14 = (dVar22 - dVar20) + dVar14;
    dVar19 = dVar20 + dVar16;
    dVar15 = dVar16;
    if (dVar16 < 0.0) {
      dVar15 = -dVar16;
    }
    dVar22 = dVar20;
    if (dVar20 < 0.0) {
      dVar22 = -dVar20;
    }
    if (dVar15 <= dVar22) {
      dVar14 = (dVar20 - dVar19) + dVar16 + *(double *)(&DAT_004d3348 + lVar4 * 0x80) + dVar14;
    }
    else {
      dVar14 = (dVar16 - dVar19) + dVar20 + dVar14 + *(double *)(&DAT_004d3348 + lVar4 * 0x80);
    }
    dVar15 = dVar14 + dVar19;
    dVar16 = *(double *)(&DAT_004d3330 + lVar4 * 0x80);
    dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
    dVar24 = dVar21 * dVar20 + (dVar15 - dVar20) * dVar18;
    dVar22 = dVar24 + dVar20 * dVar18;
    dVar14 = dVar17 * dVar15 + ((dVar19 - dVar15) + dVar14) * dVar13 +
             (dVar18 * dVar20 - dVar22) + dVar24 + (dVar15 - dVar20) * dVar21;
    dVar19 = dVar22 + dVar14;
    dVar20 = dVar19 + dVar16;
    dVar14 = (dVar22 - dVar19) + dVar14;
    dVar15 = dVar16;
    if (dVar16 < 0.0) {
      dVar15 = -dVar16;
    }
    dVar22 = dVar19;
    if (dVar19 < 0.0) {
      dVar22 = -dVar19;
    }
    if (dVar15 <= dVar22) {
      dVar14 = (dVar19 - dVar20) + dVar16 + *(double *)(&DAT_004d3338 + lVar4 * 0x80) + dVar14;
    }
    else {
      dVar14 = (dVar16 - dVar20) + dVar19 + dVar14 + *(double *)(&DAT_004d3338 + lVar4 * 0x80);
    }
    dVar16 = dVar14 + dVar20;
    dVar19 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
    dVar22 = *(double *)(&DAT_004d3320 + lVar4 * 0x80);
    dVar24 = dVar21 * dVar19 + (dVar16 - dVar19) * dVar18;
    dVar15 = dVar24 + dVar19 * dVar18;
    dVar17 = dVar17 * dVar16 + ((dVar20 - dVar16) + dVar14) * dVar13 +
             (dVar18 * dVar19 - dVar15) + dVar24 + (dVar16 - dVar19) * dVar21;
    dVar13 = dVar15 + dVar17;
    dVar14 = dVar13 + dVar22;
    dVar17 = (dVar15 - dVar13) + dVar17;
    dVar15 = dVar22;
    if (dVar22 < 0.0) {
      dVar15 = -dVar22;
    }
    dVar19 = dVar13;
    if (dVar13 < 0.0) {
      dVar19 = -dVar13;
    }
    if (dVar15 <= dVar19) {
      dVar17 = (dVar13 - dVar14) + dVar22 + *(double *)(&DAT_004d3328 + lVar4 * 0x80) + dVar17;
    }
    else {
      dVar17 = (dVar22 - dVar14) + dVar13 + dVar17 + *(double *)(&DAT_004d3328 + lVar4 * 0x80);
    }
    dVar19 = dVar17 + dVar14;
    dVar13 = 1.5707963267948966 - dVar19;
    dVar17 = (dVar14 - dVar19) + dVar17;
    dVar15 = dVar19;
    if (dVar19 < 0.0) {
      dVar15 = -dVar19;
    }
    if (1.5707963267948966 <= dVar15) {
      dVar17 = ((1.5707963267948966 - (dVar19 + dVar13)) + 6.123233995736766e-17) - dVar17;
    }
    else {
      dVar17 = (((1.5707963267948966 - dVar13) - dVar19) - dVar17) + 6.123233995736766e-17;
    }
  }
  else {
    dVar14 = dVar13 / dVar15;
    dVar19 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
    dVar17 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar17 = ((dVar13 - dVar14 * dVar15) -
             ((dVar19 * dVar17 - dVar14 * dVar15) + (dVar14 - dVar17) * dVar19 +
              dVar17 * (dVar15 - dVar19) + (dVar14 - dVar17) * (dVar15 - dVar19))) / dVar15;
    if (0.0 < param_2) {
LAB_0040d748:
      if (dVar14 < 0.0625) {
        dVar15 = dVar14 * dVar14;
        dVar15 = dVar17 + (((((dVar15 * 0.07601836584380736 + -0.09090424391727987) * dVar15 +
                             0.11111109821886427) * dVar15 + -0.14285714283953163) * dVar15 +
                           0.19999999999998855) * dVar15 + -0.3333333333333333) * dVar15 * dVar14;
        dVar13 = (dVar15 - dVar14 * 9.377002141962377e-19) + dVar14;
        if (dVar13 == dVar15 + dVar14 * 9.377002141962377e-19 + dVar14) goto LAB_0040e078;
        dVar20 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar14 - dVar20;
        dVar13 = dVar20 * dVar22 + dVar20 * dVar22;
        dVar15 = dVar13 + dVar20 * dVar20;
        dVar21 = (dVar20 * dVar20 - dVar15) + dVar13 + dVar22 * dVar22 + dVar14 * dVar17 * 2.0;
        dVar18 = dVar15 + dVar21;
        dVar21 = (dVar15 - dVar18) + dVar21;
        dVar13 = ((((dVar18 * -0.05263157894736842 + 0.058823529411764705) * dVar18 +
                   -0.06666666666666667) * dVar18 + 0.07692307692307693) * dVar18 +
                 -0.09090909090909091) * dVar18;
        dVar19 = dVar13 + 0.1111111111111111;
        dVar15 = dVar13;
        if (dVar13 < 0.0) {
          dVar15 = -dVar13;
        }
        if (0.1111111111111111 <= dVar15) {
          dVar15 = (dVar13 - dVar19) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar15 = (0.1111111111111111 - dVar19) + dVar13 + 0.0 + 6.1679056923619804e-18;
        }
        dVar13 = dVar15 + dVar19;
        dVar24 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar16 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
        dVar23 = dVar18 - dVar16;
        dVar26 = dVar23 * dVar24 + (dVar13 - dVar24) * dVar16;
        dVar25 = dVar26 + dVar24 * dVar16;
        dVar13 = dVar21 * dVar13 + ((dVar19 - dVar13) + dVar15) * dVar18 +
                 (dVar16 * dVar24 - dVar25) + dVar26 + (dVar13 - dVar24) * dVar23;
        dVar24 = dVar25 + dVar13;
        dVar13 = (dVar25 - dVar24) + dVar13;
        dVar19 = dVar24 + -0.14285714285714285;
        dVar15 = dVar24;
        if (dVar24 < 0.0) {
          dVar15 = -dVar24;
        }
        if (0.14285714285714285 <= dVar15) {
          dVar13 = (dVar24 - dVar19) + -0.14285714285714285 + -7.93016446160826e-18 + dVar13;
        }
        else {
          dVar13 = (-0.14285714285714285 - dVar19) + dVar24 + dVar13 + -7.93016446160826e-18;
        }
        dVar15 = dVar13 + dVar19;
        dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar23 * dVar24 + (dVar15 - dVar24) * dVar16;
        dVar25 = dVar26 + dVar24 * dVar16;
        dVar13 = dVar21 * dVar15 + ((dVar19 - dVar15) + dVar13) * dVar18 +
                 (dVar16 * dVar24 - dVar25) + dVar26 + (dVar15 - dVar24) * dVar23;
        dVar24 = dVar25 + dVar13;
        dVar13 = (dVar25 - dVar24) + dVar13;
        dVar19 = dVar24 + 0.2;
        dVar15 = dVar24;
        if (dVar24 < 0.0) {
          dVar15 = -dVar24;
        }
        if (0.2 <= dVar15) {
          dVar13 = (dVar24 - dVar19) + 0.2 + -1.1102230246251566e-17 + dVar13;
        }
        else {
          dVar13 = (0.2 - dVar19) + dVar24 + dVar13 + -1.1102230246251566e-17;
        }
        dVar15 = dVar13 + dVar19;
        dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar23 * dVar24 + (dVar15 - dVar24) * dVar16;
        dVar25 = dVar26 + dVar24 * dVar16;
        dVar13 = dVar21 * dVar15 + ((dVar19 - dVar15) + dVar13) * dVar18 +
                 (dVar16 * dVar24 - dVar25) + dVar26 + (dVar15 - dVar24) * dVar23;
        dVar19 = dVar25 + dVar13;
        dVar24 = dVar19 + -0.3333333333333333;
        dVar13 = (dVar25 - dVar19) + dVar13;
        dVar15 = dVar19;
        if (dVar19 < 0.0) {
          dVar15 = -dVar19;
        }
        if (0.3333333333333333 <= dVar15) {
          dVar13 = (dVar19 - dVar24) + -0.3333333333333333 + -1.850371707708594e-17 + dVar13;
        }
        else {
          dVar13 = (-0.3333333333333333 - dVar24) + dVar19 + dVar13 + -1.850371707708594e-17;
        }
        dVar25 = dVar13 + dVar24;
        dVar15 = (dVar25 - dVar25 * 134217729.0) + dVar25 * 134217729.0;
        dVar26 = dVar23 * dVar15 + (dVar25 - dVar15) * dVar16;
        dVar19 = dVar26 + dVar15 * dVar16;
        dVar15 = dVar21 * dVar25 + ((dVar24 - dVar25) + dVar13) * dVar18 +
                 (dVar16 * dVar15 - dVar19) + dVar26 + (dVar25 - dVar15) * dVar23;
        dVar21 = dVar19 + dVar15;
        dVar18 = (dVar21 - dVar21 * 134217729.0) + dVar21 * 134217729.0;
        dVar16 = dVar22 * dVar18 + (dVar21 - dVar18) * dVar20;
        dVar13 = dVar16 + dVar18 * dVar20;
        dVar15 = (dVar20 * dVar18 - dVar13) + dVar16 + (dVar21 - dVar18) * dVar22 +
                 dVar21 * dVar17 + dVar14 * ((dVar19 - dVar21) + dVar15);
        dVar19 = dVar13 + dVar15;
        dVar15 = (dVar13 - dVar19) + dVar15;
        dVar13 = dVar19 + dVar14;
        if (dVar14 < 0.0) {
          dVar18 = -dVar14;
        }
        else {
          dVar18 = dVar14;
        }
        dVar20 = dVar19;
        if (dVar19 < 0.0) {
          dVar20 = -dVar19;
        }
        if (dVar18 <= dVar20) {
          dVar17 = (dVar19 - dVar13) + dVar14 + dVar17 + dVar15;
        }
        else {
          dVar17 = (dVar14 - dVar13) + dVar19 + dVar15 + dVar17;
        }
        dVar15 = dVar17 + dVar13;
        dVar17 = (dVar13 - dVar15) + dVar17;
        dVar13 = (dVar17 - dVar15 * 5.000000097707407e-26) + dVar15;
        if (dVar13 == dVar17 + dVar15 * 5.000000097707407e-26 + dVar15) goto LAB_0040db1c;
        goto LAB_0040e068;
      }
      iVar12 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar4 = (long)iVar12;
      dVar19 = dVar14 - *(double *)(&DAT_004cfe60 + lVar4 * 0x38);
      dVar13 = dVar19 + dVar17;
      dVar15 = dVar19;
      if (dVar19 < 0.0) {
        dVar15 = -dVar19;
      }
      dVar18 = dVar17;
      if (dVar17 < 0.0) {
        dVar18 = -dVar17;
      }
      if (dVar15 <= dVar18) {
        dVar19 = (dVar17 - dVar13) + dVar19;
      }
      else {
        dVar19 = (dVar19 - dVar13) + dVar17;
      }
      lVar2 = lVar4 * 0x38;
      dVar18 = *(double *)(&DAT_004cfe68 + lVar2);
      dVar15 = (*(double *)(&DAT_004cfe78 + lVar2) +
               (*(double *)(&DAT_004cfe80 + lVar2) +
               (*(double *)(&DAT_004cfe88 + lVar2) + *(double *)(&DAT_004cfe90 + lVar2) * dVar13) *
               dVar13) * dVar13) * dVar13 * dVar13 + *(double *)(&DAT_004cfe70 + lVar2) * dVar19 +
               *(double *)(&DAT_004cfe70 + lVar2) * dVar13;
      if (iVar12 < 0x70) {
        if (iVar12 < 0x30) {
          dVar19 = 1.3010002553352426e-17;
        }
        else {
          dVar19 = 4.008001087729739e-18;
        }
      }
      else if (iVar12 < 0xb0) {
        dVar19 = 1.562000719450222e-18;
      }
      else {
        dVar19 = 1.009000701456471e-18;
      }
      dVar13 = (dVar15 - dVar18 * dVar19) + dVar18;
      if (dVar13 == dVar15 + dVar18 * dVar19 + dVar18) goto LAB_0040e078;
      dVar14 = dVar14 - *(double *)(&DAT_004d3318 + lVar4 * 0x80);
      dVar13 = dVar14 + dVar17;
      dVar15 = dVar14;
      if (dVar14 < 0.0) {
        dVar15 = -dVar14;
      }
      dVar19 = dVar17;
      if (dVar17 < 0.0) {
        dVar19 = -dVar17;
      }
      if (dVar15 <= dVar19) {
        dVar17 = (dVar17 - dVar13) + dVar14;
      }
      else {
        dVar17 = (dVar14 - dVar13) + dVar17;
      }
      lVar2 = lVar4 * 0x80;
      dVar18 = *(double *)(&DAT_004d3360 + lVar2);
      dVar14 = (*(double *)(&DAT_004d3370 + lVar2) +
               (*(double *)(&DAT_004d3378 + lVar2) +
               (*(double *)(&DAT_004d3380 + lVar2) +
               (*(double *)(&DAT_004d3388 + lVar2) + *(double *)(&DAT_004d3390 + lVar2) * dVar13) *
               dVar13) * dVar13) * dVar13) * dVar13;
      dVar19 = dVar14 + dVar18;
      dVar15 = dVar18;
      if (dVar18 < 0.0) {
        dVar15 = -dVar18;
      }
      dVar20 = dVar14;
      if (dVar14 < 0.0) {
        dVar20 = -dVar14;
      }
      if (dVar15 <= dVar20) {
        dVar15 = (dVar14 - dVar19) + dVar18 + *(double *)(&DAT_004d3368 + lVar4 * 0x80) + 0.0;
      }
      else {
        dVar15 = (dVar18 - dVar19) + dVar14 + 0.0 + *(double *)(&DAT_004d3368 + lVar4 * 0x80);
      }
      dVar14 = dVar15 + dVar19;
      dVar20 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
      dVar16 = *(double *)(&DAT_004d3350 + lVar4 * 0x80);
      dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar21 = dVar13 - dVar18;
      dVar24 = dVar21 * dVar20 + (dVar14 - dVar20) * dVar18;
      dVar22 = dVar24 + dVar20 * dVar18;
      dVar14 = dVar17 * dVar14 + ((dVar19 - dVar14) + dVar15) * dVar13 +
               (dVar18 * dVar20 - dVar22) + dVar24 + (dVar14 - dVar20) * dVar21;
      dVar20 = dVar22 + dVar14;
      dVar14 = (dVar22 - dVar20) + dVar14;
      dVar19 = dVar20 + dVar16;
      dVar15 = dVar16;
      if (dVar16 < 0.0) {
        dVar15 = -dVar16;
      }
      dVar22 = dVar20;
      if (dVar20 < 0.0) {
        dVar22 = -dVar20;
      }
      if (dVar15 <= dVar22) {
        dVar14 = (dVar20 - dVar19) + dVar16 + *(double *)(&DAT_004d3358 + lVar4 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar16 - dVar19) + dVar20 + dVar14 + *(double *)(&DAT_004d3358 + lVar4 * 0x80);
      }
      dVar15 = dVar14 + dVar19;
      dVar16 = *(double *)(&DAT_004d3340 + lVar4 * 0x80);
      dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
      dVar24 = dVar21 * dVar20 + (dVar15 - dVar20) * dVar18;
      dVar22 = dVar24 + dVar20 * dVar18;
      dVar14 = dVar17 * dVar15 + ((dVar19 - dVar15) + dVar14) * dVar13 +
               (dVar18 * dVar20 - dVar22) + dVar24 + (dVar15 - dVar20) * dVar21;
      dVar20 = dVar22 + dVar14;
      dVar14 = (dVar22 - dVar20) + dVar14;
      dVar19 = dVar20 + dVar16;
      dVar15 = dVar16;
      if (dVar16 < 0.0) {
        dVar15 = -dVar16;
      }
      dVar22 = dVar20;
      if (dVar20 < 0.0) {
        dVar22 = -dVar20;
      }
      if (dVar15 <= dVar22) {
        dVar14 = (dVar20 - dVar19) + dVar16 + *(double *)(&DAT_004d3348 + lVar4 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar16 - dVar19) + dVar20 + dVar14 + *(double *)(&DAT_004d3348 + lVar4 * 0x80);
      }
      dVar15 = dVar14 + dVar19;
      dVar16 = *(double *)(&DAT_004d3330 + lVar4 * 0x80);
      dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
      dVar24 = dVar21 * dVar20 + (dVar15 - dVar20) * dVar18;
      dVar22 = dVar24 + dVar20 * dVar18;
      dVar14 = dVar17 * dVar15 + ((dVar19 - dVar15) + dVar14) * dVar13 +
               (dVar18 * dVar20 - dVar22) + dVar24 + (dVar15 - dVar20) * dVar21;
      dVar19 = dVar22 + dVar14;
      dVar20 = dVar19 + dVar16;
      dVar14 = (dVar22 - dVar19) + dVar14;
      dVar15 = dVar16;
      if (dVar16 < 0.0) {
        dVar15 = -dVar16;
      }
      dVar22 = dVar19;
      if (dVar19 < 0.0) {
        dVar22 = -dVar19;
      }
      if (dVar15 <= dVar22) {
        dVar14 = (dVar19 - dVar20) + dVar16 + *(double *)(&DAT_004d3338 + lVar4 * 0x80) + dVar14;
      }
      else {
        dVar14 = (dVar16 - dVar20) + dVar19 + dVar14 + *(double *)(&DAT_004d3338 + lVar4 * 0x80);
      }
      dVar16 = dVar14 + dVar20;
      dVar19 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
      dVar22 = *(double *)(&DAT_004d3320 + lVar4 * 0x80);
      dVar24 = dVar21 * dVar19 + (dVar16 - dVar19) * dVar18;
      dVar15 = dVar24 + dVar19 * dVar18;
      dVar17 = dVar17 * dVar16 + ((dVar20 - dVar16) + dVar14) * dVar13 +
               (dVar18 * dVar19 - dVar15) + dVar24 + (dVar16 - dVar19) * dVar21;
      dVar13 = dVar15 + dVar17;
      dVar14 = dVar13 + dVar22;
      dVar17 = (dVar15 - dVar13) + dVar17;
      dVar15 = dVar22;
      if (dVar22 < 0.0) {
        dVar15 = -dVar22;
      }
      dVar19 = dVar13;
      if (dVar13 < 0.0) {
        dVar19 = -dVar13;
      }
      if (dVar15 <= dVar19) {
        dVar17 = (dVar13 - dVar14) + dVar22 + *(double *)(&DAT_004d3328 + lVar4 * 0x80) + dVar17;
      }
      else {
        dVar17 = (dVar22 - dVar14) + dVar13 + dVar17 + *(double *)(&DAT_004d3328 + lVar4 * 0x80);
      }
      dVar15 = dVar17 + dVar14;
      dVar17 = (dVar14 - dVar15) + dVar17;
      dVar13 = (dVar17 - dVar15 * 2.0010011528754948e-26) + dVar15;
      if (dVar13 != dVar17 + dVar15 * 2.0010011528754948e-26 + dVar15) goto LAB_0040e068;
      goto LAB_0040db1c;
    }
LAB_0040e088:
    if (dVar15 < dVar13) {
      if (dVar14 < 0.0625) {
        dVar13 = dVar14 * dVar14;
        dVar19 = dVar14 + 1.5707963267948966;
        dVar15 = -dVar14;
        if (0.0 <= dVar14) {
          dVar15 = dVar14;
        }
        if (1.5707963267948966 <= dVar15) {
          dVar15 = (dVar14 - dVar19) + 1.5707963267948966;
        }
        else {
          dVar15 = (1.5707963267948966 - dVar19) + dVar14;
        }
        dVar15 = dVar15 + 6.123233995736766e-17 + dVar17 +
                 (((((dVar13 * 0.07601836584380736 + -0.09090424391727987) * dVar13 +
                    0.11111109821886427) * dVar13 + -0.14285714283953163) * dVar13 +
                  0.19999999999998855) * dVar13 + -0.3333333333333333) * dVar13 * dVar14;
        dVar13 = (dVar15 - 8.584004768223103e-20) + dVar19;
        if (dVar13 == dVar15 + 8.584004768223103e-20 + dVar19) goto LAB_0040e078;
        dVar18 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar20 = dVar14 - dVar18;
        dVar13 = dVar18 * dVar20 + dVar18 * dVar20;
        dVar15 = dVar13 + dVar18 * dVar18;
        dVar21 = (dVar18 * dVar18 - dVar15) + dVar13 + dVar20 * dVar20 + dVar17 * dVar14 * 2.0;
        dVar19 = dVar15 + dVar21;
        dVar21 = (dVar15 - dVar19) + dVar21;
        dVar13 = ((((dVar19 * -0.05263157894736842 + 0.058823529411764705) * dVar19 +
                   -0.06666666666666667) * dVar19 + 0.07692307692307693) * dVar19 +
                 -0.09090909090909091) * dVar19;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar22 = dVar13 + 0.1111111111111111;
        if (0.1111111111111111 <= dVar15) {
          dVar15 = (dVar13 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar15 = (0.1111111111111111 - dVar22) + dVar13 + 0.0 + 6.1679056923619804e-18;
        }
        dVar13 = dVar15 + dVar22;
        dVar23 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar16 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar19 - dVar16;
        dVar26 = dVar24 * dVar23 + (dVar13 - dVar23) * dVar16;
        dVar25 = dVar26 + dVar23 * dVar16;
        dVar22 = dVar21 * dVar13 + ((dVar22 - dVar13) + dVar15) * dVar19 +
                 (dVar16 * dVar23 - dVar25) + dVar26 + (dVar13 - dVar23) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + -0.14285714285714285;
        if (0.14285714285714285 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + -0.14285714285714285 + -7.93016446160826e-18 + dVar22;
        }
        else {
          dVar22 = (-0.14285714285714285 - dVar23) + dVar13 + dVar22 + -7.93016446160826e-18;
        }
        dVar15 = dVar22 + dVar23;
        dVar13 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar24 * dVar13 + (dVar15 - dVar13) * dVar16;
        dVar25 = dVar26 + dVar13 * dVar16;
        dVar22 = dVar21 * dVar15 + ((dVar23 - dVar15) + dVar22) * dVar19 +
                 (dVar16 * dVar13 - dVar25) + dVar26 + (dVar15 - dVar13) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + 0.2;
        if (0.2 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + 0.2 + -1.1102230246251566e-17 + dVar22;
        }
        else {
          dVar22 = (0.2 - dVar23) + dVar13 + dVar22 + -1.1102230246251566e-17;
        }
        dVar15 = dVar22 + dVar23;
        dVar13 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar24 * dVar13 + (dVar15 - dVar13) * dVar16;
        dVar25 = dVar26 + dVar13 * dVar16;
        dVar22 = dVar21 * dVar15 + ((dVar23 - dVar15) + dVar22) * dVar19 +
                 (dVar16 * dVar13 - dVar25) + dVar26 + (dVar15 - dVar13) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + -0.3333333333333333;
        if (0.3333333333333333 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + -0.3333333333333333 + -1.850371707708594e-17 + dVar22;
        }
        else {
          dVar22 = (-0.3333333333333333 - dVar23) + dVar13 + dVar22 + -1.850371707708594e-17;
        }
        dVar13 = dVar22 + dVar23;
        dVar15 = -dVar14;
        if (0.0 <= dVar14) {
          dVar15 = dVar14;
        }
        dVar25 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar27 = dVar24 * dVar25 + (dVar13 - dVar25) * dVar16;
        dVar26 = dVar27 + dVar25 * dVar16;
        dVar13 = dVar21 * dVar13 + ((dVar23 - dVar13) + dVar22) * dVar19 +
                 (dVar16 * dVar25 - dVar26) + dVar27 + (dVar13 - dVar25) * dVar24;
        dVar22 = dVar26 + dVar13;
        dVar19 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar16 = dVar20 * dVar19 + (dVar22 - dVar19) * dVar18;
        dVar21 = dVar16 + dVar19 * dVar18;
        dVar18 = (dVar18 * dVar19 - dVar21) + dVar16 + (dVar22 - dVar19) * dVar20 +
                 dVar22 * dVar17 + dVar14 * ((dVar26 - dVar22) + dVar13);
        dVar19 = dVar21 + dVar18;
        dVar18 = (dVar21 - dVar19) + dVar18;
        dVar13 = -dVar19;
        if (0.0 <= dVar19) {
          dVar13 = dVar19;
        }
        dVar20 = dVar19 + dVar14;
        if (dVar15 <= dVar13) {
          dVar17 = (dVar19 - dVar20) + dVar14 + dVar17 + dVar18;
        }
        else {
          dVar17 = (dVar14 - dVar20) + dVar19 + dVar18 + dVar17;
        }
        dVar13 = dVar17 + dVar20;
        dVar14 = dVar13 + 1.5707963267948966;
        dVar17 = (dVar20 - dVar13) + dVar17;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        if (1.5707963267948966 <= dVar15) {
          dVar17 = (dVar13 - dVar14) + 1.5707963267948966 + 6.123233995736766e-17 + dVar17;
        }
        else {
          dVar17 = (1.5707963267948966 - dVar14) + dVar13 + dVar17 + 6.123233995736766e-17;
        }
        dVar15 = dVar17 + dVar14;
        dVar17 = (dVar14 - dVar15) + dVar17;
        dVar13 = (dVar17 - 3.1220002325857517e-27) + dVar15;
        if (dVar13 == dVar17 + 3.1220002325857517e-27 + dVar15) goto LAB_0040db1c;
        goto LAB_0040e068;
      }
      iVar12 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar4 = (long)iVar12;
      lVar2 = lVar4 * 0x38;
      dVar15 = (dVar14 - *(double *)(&DAT_004cfe60 + lVar2)) + dVar17;
      dVar15 = (*(double *)(&DAT_004cfe70 + lVar2) +
               (*(double *)(&DAT_004cfe78 + lVar2) +
               (*(double *)(&DAT_004cfe80 + lVar2) +
               (*(double *)(&DAT_004cfe88 + lVar2) + *(double *)(&DAT_004cfe90 + lVar2) * dVar15) *
               dVar15) * dVar15) * dVar15) * dVar15 + 6.123233995736766e-17;
      if (iVar12 < 0x70) {
        dVar19 = 1.4160000326121623e-18;
      }
      else {
        dVar19 = 1.0810001563343117e-18;
      }
      dVar13 = (dVar15 - dVar19) + *(double *)(&DAT_004cfe68 + lVar2) + 1.5707963267948966;
      if (dVar13 == dVar19 + dVar15 + *(double *)(&DAT_004cfe68 + lVar2) + 1.5707963267948966)
      goto LAB_0040e078;
      dVar14 = dVar14 - *(double *)(&DAT_004d3318 + lVar4 * 0x80);
      dVar13 = dVar14 + dVar17;
      dVar15 = -dVar14;
      if (0.0 <= dVar14) {
        dVar15 = dVar14;
      }
      dVar19 = -dVar17;
      if (0.0 <= dVar17) {
        dVar19 = dVar17;
      }
      if (dVar15 <= dVar19) {
        dVar17 = (dVar17 - dVar13) + dVar14;
      }
      else {
        dVar17 = (dVar14 - dVar13) + dVar17;
      }
      lVar2 = lVar4 * 0x80;
      dVar14 = *(double *)(&DAT_004d3360 + lVar2);
      dVar15 = -dVar14;
      if (0.0 <= dVar14) {
        dVar15 = dVar14;
      }
      dVar18 = (*(double *)(&DAT_004d3370 + lVar2) +
               (*(double *)(&DAT_004d3378 + lVar2) +
               (*(double *)(&DAT_004d3380 + lVar2) +
               (*(double *)(&DAT_004d3388 + lVar2) + *(double *)(&DAT_004d3390 + lVar2) * dVar13) *
               dVar13) * dVar13) * dVar13) * dVar13;
      dVar19 = -dVar18;
      if (0.0 <= dVar18) {
        dVar19 = dVar18;
      }
      dVar20 = dVar18 + dVar14;
      if (dVar15 <= dVar19) {
        dVar15 = (dVar18 - dVar20) + dVar14 + *(double *)(&DAT_004d3368 + lVar2) + 0.0;
      }
      else {
        dVar15 = (dVar14 - dVar20) + dVar18 + 0.0 + *(double *)(&DAT_004d3368 + lVar2);
      }
      dVar18 = dVar15 + dVar20;
      lVar2 = lVar4 * 0x80;
      dVar16 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
      dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar22 = *(double *)(&DAT_004d3350 + lVar2);
      dVar21 = dVar13 - dVar19;
      dVar14 = -dVar22;
      if (0.0 <= dVar22) {
        dVar14 = dVar22;
      }
      dVar23 = dVar21 * dVar16 + (dVar18 - dVar16) * dVar19;
      dVar24 = dVar23 + dVar16 * dVar19;
      dVar20 = dVar17 * dVar18 + ((dVar20 - dVar18) + dVar15) * dVar13 +
               (dVar19 * dVar16 - dVar24) + dVar23 + (dVar18 - dVar16) * dVar21;
      dVar18 = dVar24 + dVar20;
      dVar20 = (dVar24 - dVar18) + dVar20;
      dVar15 = -dVar18;
      if (0.0 <= dVar18) {
        dVar15 = dVar18;
      }
      dVar16 = dVar18 + dVar22;
      if (dVar14 <= dVar15) {
        dVar20 = (dVar18 - dVar16) + dVar22 + *(double *)(&DAT_004d3358 + lVar2) + dVar20;
      }
      else {
        dVar20 = (dVar22 - dVar16) + dVar18 + dVar20 + *(double *)(&DAT_004d3358 + lVar2);
      }
      dVar14 = dVar20 + dVar16;
      lVar2 = lVar4 * 0x80;
      dVar22 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
      dVar18 = *(double *)(&DAT_004d3340 + lVar2);
      dVar23 = dVar21 * dVar22 + (dVar14 - dVar22) * dVar19;
      dVar24 = dVar23 + dVar22 * dVar19;
      dVar15 = -dVar18;
      if (0.0 <= dVar18) {
        dVar15 = dVar18;
      }
      dVar22 = dVar17 * dVar14 + ((dVar16 - dVar14) + dVar20) * dVar13 +
               (dVar19 * dVar22 - dVar24) + dVar23 + (dVar14 - dVar22) * dVar21;
      dVar20 = dVar24 + dVar22;
      dVar22 = (dVar24 - dVar20) + dVar22;
      dVar14 = -dVar20;
      if (0.0 <= dVar20) {
        dVar14 = dVar20;
      }
      dVar16 = dVar20 + dVar18;
      if (dVar15 <= dVar14) {
        dVar22 = (dVar20 - dVar16) + dVar18 + *(double *)(&DAT_004d3348 + lVar2) + dVar22;
      }
      else {
        dVar22 = (dVar18 - dVar16) + dVar20 + dVar22 + *(double *)(&DAT_004d3348 + lVar2);
      }
      dVar14 = dVar22 + dVar16;
      lVar2 = lVar4 * 0x80;
      dVar20 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
      dVar18 = *(double *)(&DAT_004d3330 + lVar2);
      dVar23 = dVar21 * dVar20 + (dVar14 - dVar20) * dVar19;
      dVar24 = dVar23 + dVar20 * dVar19;
      dVar15 = -dVar18;
      if (0.0 <= dVar18) {
        dVar15 = dVar18;
      }
      dVar22 = dVar17 * dVar14 + ((dVar16 - dVar14) + dVar22) * dVar13 +
               (dVar19 * dVar20 - dVar24) + dVar23 + (dVar14 - dVar20) * dVar21;
      dVar20 = dVar24 + dVar22;
      dVar22 = (dVar24 - dVar20) + dVar22;
      dVar14 = -dVar20;
      if (0.0 <= dVar20) {
        dVar14 = dVar20;
      }
      dVar16 = dVar20 + dVar18;
      if (dVar15 <= dVar14) {
        dVar22 = (dVar20 - dVar16) + dVar18 + *(double *)(&DAT_004d3338 + lVar2) + dVar22;
      }
      else {
        dVar22 = (dVar18 - dVar16) + dVar20 + dVar22 + *(double *)(&DAT_004d3338 + lVar2);
      }
      dVar20 = dVar22 + dVar16;
      lVar4 = lVar4 * 0x80;
      dVar14 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
      dVar18 = *(double *)(&DAT_004d3320 + lVar4);
      dVar15 = -dVar18;
      if (0.0 <= dVar18) {
        dVar15 = dVar18;
      }
      dVar23 = dVar21 * dVar14 + (dVar20 - dVar14) * dVar19;
      dVar24 = dVar23 + dVar14 * dVar19;
      dVar17 = dVar17 * dVar20 + ((dVar16 - dVar20) + dVar22) * dVar13 +
               (dVar19 * dVar14 - dVar24) + dVar23 + (dVar20 - dVar14) * dVar21;
      dVar14 = dVar24 + dVar17;
      dVar19 = dVar14 + dVar18;
      dVar17 = (dVar24 - dVar14) + dVar17;
      dVar13 = -dVar14;
      if (0.0 <= dVar14) {
        dVar13 = dVar14;
      }
      if (dVar15 <= dVar13) {
        dVar17 = (dVar14 - dVar19) + dVar18 + *(double *)(&DAT_004d3328 + lVar4) + dVar17;
      }
      else {
        dVar17 = (dVar18 - dVar19) + dVar14 + dVar17 + *(double *)(&DAT_004d3328 + lVar4);
      }
      dVar14 = dVar17 + dVar19;
      dVar17 = (dVar19 - dVar14) + dVar17;
      dVar13 = dVar14 + 1.5707963267948966;
      dVar15 = -dVar14;
      if (0.0 <= dVar14) {
        dVar15 = dVar14;
      }
      if (1.5707963267948966 <= dVar15) {
        dVar17 = (dVar14 - dVar13) + 1.5707963267948966 + 6.123233995736766e-17 + dVar17;
      }
      else {
        dVar17 = (1.5707963267948966 - dVar13) + dVar14 + dVar17 + 6.123233995736766e-17;
      }
      dVar15 = dVar17 + dVar13;
      dVar17 = (dVar13 - dVar15) + dVar17;
      dVar13 = (dVar17 - 1.5720001036888425e-26) + dVar15;
      if (dVar13 != dVar17 + 1.5720001036888425e-26 + dVar15) goto LAB_0040e068;
      goto LAB_0040db1c;
    }
    if (dVar14 < 0.0625) {
      dVar13 = dVar14 * dVar14;
      dVar19 = 3.141592653589793 - dVar14;
      dVar15 = -dVar14;
      if (0.0 <= dVar14) {
        dVar15 = dVar14;
      }
      if (3.141592653589793 <= dVar15) {
        dVar15 = 3.141592653589793 - (dVar19 + dVar14);
      }
      else {
        dVar15 = (3.141592653589793 - dVar19) - dVar14;
      }
      dVar15 = ((dVar15 + 1.2246467991473532e-16) - dVar17) -
               (((((dVar13 * 0.07601836584380736 + -0.09090424391727987) * dVar13 +
                  0.11111109821886427) * dVar13 + -0.14285714283953163) * dVar13 +
                0.19999999999998855) * dVar13 + -0.3333333333333333) * dVar13 * dVar14;
      dVar13 = (dVar15 - 8.584004768223103e-20) + dVar19;
      if (dVar13 != dVar15 + 8.584004768223103e-20 + dVar19) {
        dVar18 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar20 = dVar14 - dVar18;
        dVar13 = dVar18 * dVar20 + dVar18 * dVar20;
        dVar15 = dVar13 + dVar18 * dVar18;
        dVar21 = (dVar18 * dVar18 - dVar15) + dVar13 + dVar20 * dVar20 + dVar17 * dVar14 * 2.0;
        dVar19 = dVar15 + dVar21;
        dVar21 = (dVar15 - dVar19) + dVar21;
        dVar13 = ((((dVar19 * -0.05263157894736842 + 0.058823529411764705) * dVar19 +
                   -0.06666666666666667) * dVar19 + 0.07692307692307693) * dVar19 +
                 -0.09090909090909091) * dVar19;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar22 = dVar13 + 0.1111111111111111;
        if (0.1111111111111111 <= dVar15) {
          dVar15 = (dVar13 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar15 = (0.1111111111111111 - dVar22) + dVar13 + 0.0 + 6.1679056923619804e-18;
        }
        dVar13 = dVar15 + dVar22;
        dVar23 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar16 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar19 - dVar16;
        dVar26 = dVar24 * dVar23 + (dVar13 - dVar23) * dVar16;
        dVar25 = dVar26 + dVar23 * dVar16;
        dVar22 = dVar21 * dVar13 + ((dVar22 - dVar13) + dVar15) * dVar19 +
                 (dVar16 * dVar23 - dVar25) + dVar26 + (dVar13 - dVar23) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + -0.14285714285714285;
        if (0.14285714285714285 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + -0.14285714285714285 + -7.93016446160826e-18 + dVar22;
        }
        else {
          dVar22 = (-0.14285714285714285 - dVar23) + dVar13 + dVar22 + -7.93016446160826e-18;
        }
        dVar15 = dVar22 + dVar23;
        dVar13 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar24 * dVar13 + (dVar15 - dVar13) * dVar16;
        dVar25 = dVar26 + dVar13 * dVar16;
        dVar22 = dVar21 * dVar15 + ((dVar23 - dVar15) + dVar22) * dVar19 +
                 (dVar16 * dVar13 - dVar25) + dVar26 + (dVar15 - dVar13) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + 0.2;
        if (0.2 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + 0.2 + -1.1102230246251566e-17 + dVar22;
        }
        else {
          dVar22 = (0.2 - dVar23) + dVar13 + dVar22 + -1.1102230246251566e-17;
        }
        dVar15 = dVar22 + dVar23;
        dVar13 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar26 = dVar24 * dVar13 + (dVar15 - dVar13) * dVar16;
        dVar25 = dVar26 + dVar13 * dVar16;
        dVar22 = dVar21 * dVar15 + ((dVar23 - dVar15) + dVar22) * dVar19 +
                 (dVar16 * dVar13 - dVar25) + dVar26 + (dVar15 - dVar13) * dVar24;
        dVar13 = dVar25 + dVar22;
        dVar22 = (dVar25 - dVar13) + dVar22;
        dVar15 = -dVar13;
        if (0.0 <= dVar13) {
          dVar15 = dVar13;
        }
        dVar23 = dVar13 + -0.3333333333333333;
        if (0.3333333333333333 <= dVar15) {
          dVar22 = (dVar13 - dVar23) + -0.3333333333333333 + -1.850371707708594e-17 + dVar22;
        }
        else {
          dVar22 = (-0.3333333333333333 - dVar23) + dVar13 + dVar22 + -1.850371707708594e-17;
        }
        dVar13 = dVar22 + dVar23;
        dVar15 = -dVar14;
        if (0.0 <= dVar14) {
          dVar15 = dVar14;
        }
        dVar25 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar27 = dVar24 * dVar25 + (dVar13 - dVar25) * dVar16;
        dVar26 = dVar27 + dVar25 * dVar16;
        dVar13 = dVar21 * dVar13 + ((dVar23 - dVar13) + dVar22) * dVar19 +
                 (dVar16 * dVar25 - dVar26) + dVar27 + (dVar13 - dVar25) * dVar24;
        dVar22 = dVar26 + dVar13;
        dVar19 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar16 = dVar20 * dVar19 + (dVar22 - dVar19) * dVar18;
        dVar21 = dVar16 + dVar19 * dVar18;
        dVar18 = (dVar18 * dVar19 - dVar21) + dVar16 + (dVar22 - dVar19) * dVar20 +
                 dVar22 * dVar17 + dVar14 * ((dVar26 - dVar22) + dVar13);
        dVar19 = dVar21 + dVar18;
        dVar18 = (dVar21 - dVar19) + dVar18;
        dVar13 = -dVar19;
        if (0.0 <= dVar19) {
          dVar13 = dVar19;
        }
        dVar20 = dVar19 + dVar14;
        if (dVar15 <= dVar13) {
          dVar17 = (dVar19 - dVar20) + dVar14 + dVar17 + dVar18;
        }
        else {
          dVar17 = (dVar14 - dVar20) + dVar19 + dVar18 + dVar17;
        }
        dVar14 = dVar17 + dVar20;
        dVar13 = 3.141592653589793 - dVar14;
        dVar17 = (dVar20 - dVar14) + dVar17;
        dVar15 = -dVar14;
        if (0.0 <= dVar14) {
          dVar15 = dVar14;
        }
        if (3.141592653589793 <= dVar15) {
          dVar17 = ((3.141592653589793 - (dVar14 + dVar13)) + 1.2246467991473532e-16) - dVar17;
        }
        else {
          dVar17 = (((3.141592653589793 - dVar13) - dVar14) - dVar17) + 1.2246467991473532e-16;
        }
        dVar15 = dVar17 + dVar13;
        dVar17 = (dVar13 - dVar15) + dVar17;
        dVar13 = (dVar17 - 3.1220002325857517e-27) + dVar15;
        if (dVar13 != dVar17 + 3.1220002325857517e-27 + dVar15) goto LAB_0040e068;
        goto LAB_0040db1c;
      }
LAB_0040e078:
      auVar11._0_8_ = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)dVar13) & 0x7fffffffffffffff;
      auVar11._8_8_ = auVar10._8_8_;
      return auVar11;
    }
    iVar12 = (int)((dVar14 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
    lVar4 = (long)iVar12;
    lVar2 = lVar4 * 0x38;
    dVar15 = (dVar14 - *(double *)(&DAT_004cfe60 + lVar2)) + dVar17;
    dVar15 = 1.2246467991473532e-16 -
             (*(double *)(&DAT_004cfe70 + lVar2) +
             (*(double *)(&DAT_004cfe78 + lVar2) +
             (*(double *)(&DAT_004cfe80 + lVar2) +
             (*(double *)(&DAT_004cfe88 + lVar2) + *(double *)(&DAT_004cfe90 + lVar2) * dVar15) *
             dVar15) * dVar15) * dVar15) * dVar15;
    if (iVar12 < 0x70) {
      dVar19 = 1.4160000326121623e-18;
    }
    else {
      dVar19 = 1.0810001563343117e-18;
    }
    dVar13 = (dVar15 - dVar19) + (3.141592653589793 - *(double *)(&DAT_004cfe68 + lVar2));
    if (dVar13 == dVar19 + dVar15 + (3.141592653589793 - *(double *)(&DAT_004cfe68 + lVar2)))
    goto LAB_0040e078;
    dVar14 = dVar14 - *(double *)(&DAT_004d3318 + lVar4 * 0x80);
    dVar13 = dVar14 + dVar17;
    dVar15 = -dVar14;
    if (0.0 <= dVar14) {
      dVar15 = dVar14;
    }
    dVar19 = -dVar17;
    if (0.0 <= dVar17) {
      dVar19 = dVar17;
    }
    if (dVar15 <= dVar19) {
      dVar17 = (dVar17 - dVar13) + dVar14;
    }
    else {
      dVar17 = (dVar14 - dVar13) + dVar17;
    }
    lVar2 = lVar4 * 0x80;
    dVar14 = *(double *)(&DAT_004d3360 + lVar2);
    dVar15 = -dVar14;
    if (0.0 <= dVar14) {
      dVar15 = dVar14;
    }
    dVar18 = (*(double *)(&DAT_004d3370 + lVar2) +
             (*(double *)(&DAT_004d3378 + lVar2) +
             (*(double *)(&DAT_004d3380 + lVar2) +
             (*(double *)(&DAT_004d3388 + lVar2) + *(double *)(&DAT_004d3390 + lVar2) * dVar13) *
             dVar13) * dVar13) * dVar13) * dVar13;
    dVar19 = -dVar18;
    if (0.0 <= dVar18) {
      dVar19 = dVar18;
    }
    dVar20 = dVar18 + dVar14;
    if (dVar15 <= dVar19) {
      dVar15 = (dVar18 - dVar20) + dVar14 + *(double *)(&DAT_004d3368 + lVar2) + 0.0;
    }
    else {
      dVar15 = (dVar14 - dVar20) + dVar18 + 0.0 + *(double *)(&DAT_004d3368 + lVar2);
    }
    dVar18 = dVar15 + dVar20;
    dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar16 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
    lVar2 = lVar4 * 0x80;
    dVar22 = *(double *)(&DAT_004d3350 + lVar2);
    dVar21 = dVar13 - dVar19;
    dVar24 = dVar21 * dVar16 + (dVar18 - dVar16) * dVar19;
    dVar14 = -dVar22;
    if (0.0 <= dVar22) {
      dVar14 = dVar22;
    }
    dVar23 = dVar24 + dVar16 * dVar19;
    dVar20 = dVar17 * dVar18 + ((dVar20 - dVar18) + dVar15) * dVar13 +
             (dVar19 * dVar16 - dVar23) + dVar24 + (dVar18 - dVar16) * dVar21;
    dVar18 = dVar23 + dVar20;
    dVar20 = (dVar23 - dVar18) + dVar20;
    dVar15 = -dVar18;
    if (0.0 <= dVar18) {
      dVar15 = dVar18;
    }
    dVar16 = dVar18 + dVar22;
    if (dVar14 <= dVar15) {
      dVar20 = (dVar18 - dVar16) + dVar22 + *(double *)(&DAT_004d3358 + lVar2) + dVar20;
    }
    else {
      dVar20 = (dVar22 - dVar16) + dVar18 + dVar20 + *(double *)(&DAT_004d3358 + lVar2);
    }
    dVar14 = dVar20 + dVar16;
    lVar2 = lVar4 * 0x80;
    dVar22 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar18 = *(double *)(&DAT_004d3340 + lVar2);
    dVar23 = dVar21 * dVar22 + (dVar14 - dVar22) * dVar19;
    dVar24 = dVar23 + dVar22 * dVar19;
    dVar15 = -dVar18;
    if (0.0 <= dVar18) {
      dVar15 = dVar18;
    }
    dVar22 = dVar17 * dVar14 + ((dVar16 - dVar14) + dVar20) * dVar13 +
             (dVar19 * dVar22 - dVar24) + dVar23 + (dVar14 - dVar22) * dVar21;
    dVar20 = dVar24 + dVar22;
    dVar22 = (dVar24 - dVar20) + dVar22;
    dVar14 = -dVar20;
    if (0.0 <= dVar20) {
      dVar14 = dVar20;
    }
    dVar16 = dVar20 + dVar18;
    if (dVar15 <= dVar14) {
      dVar22 = (dVar20 - dVar16) + dVar18 + *(double *)(&DAT_004d3348 + lVar2) + dVar22;
    }
    else {
      dVar22 = (dVar18 - dVar16) + dVar20 + dVar22 + *(double *)(&DAT_004d3348 + lVar2);
    }
    dVar14 = dVar22 + dVar16;
    lVar2 = lVar4 * 0x80;
    dVar20 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar18 = *(double *)(&DAT_004d3330 + lVar2);
    dVar23 = dVar21 * dVar20 + (dVar14 - dVar20) * dVar19;
    dVar24 = dVar23 + dVar20 * dVar19;
    dVar15 = -dVar18;
    if (0.0 <= dVar18) {
      dVar15 = dVar18;
    }
    dVar22 = dVar17 * dVar14 + ((dVar16 - dVar14) + dVar22) * dVar13 +
             (dVar19 * dVar20 - dVar24) + dVar23 + (dVar14 - dVar20) * dVar21;
    dVar20 = dVar24 + dVar22;
    dVar22 = (dVar24 - dVar20) + dVar22;
    dVar14 = -dVar20;
    if (0.0 <= dVar20) {
      dVar14 = dVar20;
    }
    dVar16 = dVar20 + dVar18;
    if (dVar15 <= dVar14) {
      dVar22 = (dVar20 - dVar16) + dVar18 + *(double *)(&DAT_004d3338 + lVar2) + dVar22;
    }
    else {
      dVar22 = (dVar18 - dVar16) + dVar20 + dVar22 + *(double *)(&DAT_004d3338 + lVar2);
    }
    dVar20 = dVar22 + dVar16;
    lVar4 = lVar4 * 0x80;
    dVar18 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar14 = *(double *)(&DAT_004d3320 + lVar4);
    dVar15 = -dVar14;
    if (0.0 <= dVar14) {
      dVar15 = dVar14;
    }
    dVar24 = dVar21 * dVar18 + (dVar20 - dVar18) * dVar19;
    dVar23 = dVar24 + dVar18 * dVar19;
    dVar17 = dVar17 * dVar20 + ((dVar16 - dVar20) + dVar22) * dVar13 +
             (dVar19 * dVar18 - dVar23) + dVar24 + (dVar20 - dVar18) * dVar21;
    dVar19 = dVar23 + dVar17;
    dVar18 = dVar19 + dVar14;
    dVar17 = (dVar23 - dVar19) + dVar17;
    dVar13 = -dVar19;
    if (0.0 <= dVar19) {
      dVar13 = dVar19;
    }
    if (dVar15 <= dVar13) {
      dVar17 = (dVar19 - dVar18) + dVar14 + *(double *)(&DAT_004d3328 + lVar4) + dVar17;
    }
    else {
      dVar17 = (dVar14 - dVar18) + dVar19 + dVar17 + *(double *)(&DAT_004d3328 + lVar4);
    }
    dVar14 = dVar17 + dVar18;
    dVar13 = 3.141592653589793 - dVar14;
    dVar17 = (dVar18 - dVar14) + dVar17;
    dVar15 = -dVar14;
    if (0.0 <= dVar14) {
      dVar15 = dVar14;
    }
    if (3.141592653589793 <= dVar15) {
      dVar17 = ((3.141592653589793 - (dVar14 + dVar13)) + 1.2246467991473532e-16) - dVar17;
    }
    else {
      dVar17 = (((3.141592653589793 - dVar13) - dVar14) - dVar17) + 1.2246467991473532e-16;
    }
  }
  dVar15 = dVar17 + dVar13;
  dVar17 = (dVar13 - dVar15) + dVar17;
  dVar13 = (dVar17 - 1.5720001036888425e-26) + dVar15;
  if (dVar13 != dVar17 + 1.5720001036888425e-26 + dVar15) {
LAB_0040e068:
    auVar10 = FUN_0040d450(param_2,dVar6);
    return auVar10;
  }
LAB_0040db1c:
  auVar10._0_8_ = (ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)dVar13) & 0x7fffffffffffffff;
  return auVar10;
}

