// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: __log_finite
// address: 0x130860
// body: available
// range: 0x130860-0x13145f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __log_finite(double param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_678;
  double dStack_670;
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  iVar6 = (int)((ulong)param_1 >> 0x20);
  if (iVar6 < 0x100000) {
    if (((ulong)param_1 & 0x7fffffff00000000) == 0 && SUB84(param_1,0) == 0) {
      dVar9 = -INFINITY;
      goto LAB_00130cf8;
    }
    if ((long)param_1 < 0) {
      dVar9 = (param_1 - param_1) / 0.0;
      goto LAB_00130cf8;
    }
    iVar4 = -0x36;
    param_1 = param_1 * 18014398509481984.0;
  }
  else {
    iVar4 = 0;
    if (0x7fefffff < iVar6) {
      dVar9 = param_1 + param_1;
      goto LAB_00130cf8;
    }
  }
  dVar12 = param_1 - 1.0;
  dVar13 = ABS(dVar12);
  if (dVar13 <= 0.03) {
    dVar9 = 0.0;
    if (dVar12 != 0.0) {
      dVar9 = dVar12 * dVar12 * -0.5;
      dVar14 = dVar12 + dVar9;
      if (dVar13 <= ABS(dVar9)) {
        dVar15 = (dVar9 - dVar14) + dVar12;
      }
      else {
        dVar15 = (dVar12 - dVar14) + dVar9;
      }
      dVar15 = dVar15 + (dVar12 * dVar12 * -0.5 - dVar9) +
               ((((((((dVar12 * 0.09107154932526941 + -0.10016894751120059) * dVar12 +
                     0.11111099409331143) * dVar12 + -0.1249998859170311) * dVar12 +
                   0.14285714289006096) * dVar12 + -0.1666666666951925) * dVar12 +
                 0.19999999999999704) * dVar12 + -0.24999999999999808) * dVar12 + 0.3333333333333333
               ) * dVar12 * dVar12 * dVar12;
      dVar9 = dVar15 + dVar14 * 2.3340017677010622e-19 + dVar14;
      if ((dVar15 - dVar14 * 2.3340017677010622e-19) + dVar14 == dVar9) goto LAB_00130cf8;
      dVar9 = ((((((((dVar12 * -0.05 + 0.05263157894736842) * dVar12 + -0.05555555555555555) *
                    dVar12 + 0.058823529411764705) * dVar12 + -0.0625) * dVar12 +
                 0.06666666666666667) * dVar12 + -0.07142857142857142) * dVar12 +
               0.07692307692307693) * dVar12 + -0.08333333333333333) * dVar12 + 0.09090909090909091;
      dVar15 = dVar12 * dVar9;
      dVar9 = dVar12 * dVar9 - dVar15;
      dVar14 = dVar15 + -0.1;
      if (0.1 <= ABS(dVar15)) {
        dVar9 = (dVar15 - dVar14) + -0.1 + 5.551115123125783e-18 + dVar9;
      }
      else {
        dVar9 = (-0.1 - dVar14) + dVar15 + dVar9 + 5.551115123125783e-18;
      }
      dVar15 = dVar9 + dVar14;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar14 - dVar15) + dVar9) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + 0.1111111111111111;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.1111111111111111 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + 0.1111111111111111 + 6.1679056923619804e-18 + dVar14;
      }
      else {
        dVar14 = (0.1111111111111111 - dVar9) + dVar15 + dVar14 + 6.1679056923619804e-18;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + -0.125;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.125 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + -0.125 + 0.0 + dVar14;
      }
      else {
        dVar14 = (-0.125 - dVar9) + dVar15 + dVar14 + 0.0;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + 0.14285714285714285;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.14285714285714285 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + 0.14285714285714285 + 7.93016446160826e-18 + dVar14;
      }
      else {
        dVar14 = (0.14285714285714285 - dVar9) + dVar15 + dVar14 + 7.93016446160826e-18;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + -0.16666666666666666;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.16666666666666666 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + -0.16666666666666666 + -9.25185853854297e-18 + dVar14;
      }
      else {
        dVar14 = (-0.16666666666666666 - dVar9) + dVar15 + dVar14 + -9.25185853854297e-18;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + 0.2;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.2 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar14;
      }
      else {
        dVar14 = (0.2 - dVar9) + dVar15 + dVar14 + -1.1102230246251566e-17;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + -0.25;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.25 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + -0.25 + 0.0 + dVar14;
      }
      else {
        dVar14 = (-0.25 - dVar9) + dVar15 + dVar14 + 0.0;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + 0.3333333333333333;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.3333333333333333 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + 0.3333333333333333 + 1.850371707708594e-17 + dVar14;
      }
      else {
        dVar14 = (0.3333333333333333 - dVar9) + dVar15 + dVar14 + 1.850371707708594e-17;
      }
      dVar15 = dVar14 + dVar9;
      dVar16 = dVar12 * dVar15;
      dVar14 = dVar15 * 0.0 + ((dVar9 - dVar15) + dVar14) * dVar12 + (dVar12 * dVar15 - dVar16);
      dVar15 = dVar16 + dVar14;
      dVar9 = dVar15 + -0.5;
      dVar14 = (dVar16 - dVar15) + dVar14;
      if (0.5 <= ABS(dVar15)) {
        dVar14 = (dVar15 - dVar9) + -0.5 + 0.0 + dVar14;
      }
      else {
        dVar14 = (-0.5 - dVar9) + dVar15 + dVar14 + 0.0;
      }
      dVar16 = dVar14 + dVar9;
      dVar15 = dVar12 * dVar16;
      dVar9 = dVar16 * 0.0 + ((dVar9 - dVar16) + dVar14) * dVar12 + (dVar12 * dVar16 - dVar15);
      dVar14 = dVar15 + dVar9;
      dVar16 = dVar12 * dVar14;
      dVar14 = dVar14 * 0.0 + ((dVar15 - dVar14) + dVar9) * dVar12 + (dVar12 * dVar14 - dVar16);
      dVar9 = dVar16 + dVar14;
      dVar15 = dVar12 + dVar9;
      dVar14 = (dVar16 - dVar9) + dVar14;
      if (dVar13 <= ABS(dVar9)) {
        dVar14 = (dVar9 - dVar15) + dVar12 + 0.0 + dVar14;
      }
      else {
        dVar14 = (dVar12 - dVar15) + dVar9 + dVar14 + 0.0;
      }
      dVar12 = dVar14 + dVar15;
      dVar14 = (dVar15 - dVar12) + dVar14;
      dVar9 = dVar14 + dVar12 * 1.0240004004702337e-31 + dVar12;
      if ((dVar14 - dVar12 * 1.0240004004702337e-31) + dVar12 == dVar9) goto LAB_00130cf8;
      goto LAB_00130bdc;
    }
    goto LAB_00130cf8;
  }
  uVar2 = (uint)((ulong)param_1 >> 0x20);
  dVar12 = (double)((ulong)param_1 & 0xffffffff | (ulong)(uVar2 & 0xfffff | 0x3ff00000) << 0x20);
  iVar4 = ((int)uVar2 >> 0x14) + -0x3ff + iVar4;
  if (1.414213562373095 < dVar12) {
    iVar4 = iVar4 + 1;
    dVar12 = dVar12 * 0.5;
  }
  uVar2 = (uint)((ulong)(dVar12 + 0.294921875) >> 0x2c) & 0xff;
  dVar17 = (double)iVar4 * 0.6931471805598903;
  lVar7 = (long)(int)uVar2 * 0x10;
  dVar18 = *(double *)(&DAT_0017de88 + lVar7);
  uVar3 = (uint)((ulong)(dVar12 * *(double *)(&DAT_0017cd88 + (long)(int)uVar2 * 8) +
                        0.00275421142578125) >> 0x24) & 0xffff;
  lVar5 = (long)(int)uVar3 * 0x10;
  dVar16 = *(double *)(&DAT_0017ea18 + lVar5);
  dVar14 = *(double *)(&DAT_0017cd88 + (long)(int)uVar2 * 8) *
           *(double *)(&DAT_0017d338 + (long)(int)uVar3 * 8);
  dVar15 = dVar18 + dVar16;
  dVar13 = ((double)(int)(uVar2 - 0x4b) * 0.00390625 + 1.0) *
           ((double)(int)(uVar3 - 0xb4) * 1.52587890625e-05 + 1.0);
  dVar12 = dVar12 - dVar13;
  dVar9 = dVar12 * dVar14;
  if (ABS(dVar16) < ABS(dVar18)) {
    dVar18 = (dVar18 - dVar15) + dVar16;
    if (ABS(dVar17) <= ABS(dVar15)) goto LAB_00130cd8;
LAB_00130a04:
    dVar16 = (dVar17 - (dVar17 + dVar15)) + dVar15;
  }
  else {
    dVar18 = (dVar16 - dVar15) + dVar18;
    if (ABS(dVar15) < ABS(dVar17)) goto LAB_00130a04;
LAB_00130cd8:
    dVar16 = (dVar15 - (dVar17 + dVar15)) + dVar17;
  }
  dVar17 = dVar17 + dVar15;
  dVar16 = *(double *)(&DAT_0017de90 + lVar7) + *(double *)(&DAT_0017ea20 + lVar5) + dVar18 + dVar16
           + (double)iVar4 * 5.497923018708371e-14;
  dVar15 = dVar9 + dVar9 * (dVar9 * 0.3333333333450409 + -0.5000000000121235) * dVar9 + dVar16;
  dVar9 = dVar15 + 6.0950027954145576e-21 + dVar17;
  if ((dVar15 - 6.0950027954145576e-21) + dVar17 != dVar9) {
    dVar9 = ((1.0 - dVar13 * dVar14) - (dVar13 * dVar14 - dVar13 * dVar14)) * dVar14;
    dVar13 = dVar14 + dVar9;
    if (ABS(dVar14) <= ABS(dVar9)) {
      dVar9 = (dVar9 - dVar13) + dVar14;
    }
    else {
      dVar9 = (dVar14 - dVar13) + dVar9;
    }
    dVar14 = dVar12 * dVar13;
    dVar15 = dVar17 + dVar16;
    dVar12 = dVar13 * 0.0 + dVar12 * dVar9 + (dVar12 * dVar13 - dVar14);
    dVar9 = dVar14 + dVar12;
    dVar12 = (dVar14 - dVar9) + dVar12;
    if (ABS(dVar17) <= ABS(dVar16)) {
      dVar16 = (dVar16 - dVar15) + dVar17;
    }
    else {
      dVar16 = (dVar17 - dVar15) + dVar16;
    }
    dVar14 = (dVar9 * (dVar9 * 0.2 + -0.25) + 0.3333333333333333) * dVar9;
    dVar13 = dVar14 + -0.5;
    if (0.5 <= ABS(dVar14)) {
      dVar14 = (dVar14 - dVar13) + -0.5;
    }
    else {
      dVar14 = (-0.5 - dVar13) + dVar14;
    }
    dVar17 = dVar9 * dVar13;
    dVar13 = dVar14 * dVar9 + dVar13 * dVar12 + (dVar9 * dVar13 - dVar17);
    dVar18 = dVar17 + dVar13;
    dVar14 = dVar9 * dVar18;
    dVar13 = ((dVar17 - dVar18) + dVar13) * dVar9 + dVar18 * dVar12 + (dVar9 * dVar18 - dVar14);
    dVar17 = dVar14 + dVar13;
    dVar18 = dVar9 + dVar17;
    dVar13 = (dVar14 - dVar17) + dVar13;
    if (ABS(dVar17) <= ABS(dVar9)) {
      dVar13 = (dVar9 - dVar18) + dVar17 + dVar13 + dVar12;
    }
    else {
      dVar13 = (dVar17 - dVar18) + dVar9 + dVar12 + dVar13;
    }
    dVar12 = dVar13 + dVar18;
    dVar9 = dVar15 + dVar12;
    dVar13 = (dVar18 - dVar12) + dVar13;
    if (ABS(dVar12) <= ABS(dVar15)) {
      dVar13 = (dVar15 - dVar9) + dVar12 + dVar13 + dVar16;
    }
    else {
      dVar13 = (dVar12 - dVar9) + dVar15 + dVar16 + dVar13;
    }
    dVar12 = dVar13 + dVar9;
    dVar13 = (dVar9 - dVar12) + dVar13;
    dVar9 = dVar13 + 2.80100102059726e-26 + dVar12;
    if ((dVar13 - 2.80100102059726e-26) + dVar12 != dVar9) {
LAB_00130bdc:
      uVar8 = 8;
      lVar5 = 0;
      while( true ) {
        FUN_00150378(param_1,auStack_668,uVar8);
        FUN_00150378(dVar9,auStack_520,uVar8);
        FUN_001516b0(auStack_668,auStack_520,uVar8);
        puVar1 = &DAT_0017e9e8 + lVar5;
        lVar5 = lVar5 + 1;
        FUN_00150378(*puVar1,auStack_148,uVar8);
        FUN_00150490(auStack_520,auStack_148,auStack_3d8,uVar8);
        FUN_001505d0(auStack_520,auStack_148,auStack_290,uVar8);
        FUN_0014fef0(auStack_3d8,&local_678,uVar8);
        FUN_0014fef0(auStack_290,&dStack_670,uVar8);
        if ((local_678 == dStack_670) || (lVar5 == 4)) break;
        uVar8 = *(undefined4 *)(&DAT_0017ea08 + lVar5 * 4);
      }
      auVar11._8_8_ = 0;
      auVar11._0_8_ = local_678;
      return auVar11;
    }
  }
LAB_00130cf8:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  return auVar10;
}

