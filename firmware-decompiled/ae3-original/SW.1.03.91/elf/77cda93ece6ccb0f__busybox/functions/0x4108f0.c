// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_004108f0
// address: 0x4108f0
// body: available
// range: 0x4108f0-0x410e7b inclusive
// range: 0x410e80-0x410e93 inclusive
// range: 0x410e98-0x410edb inclusive
// range: 0x410ee0-0x410eeb inclusive
// range: 0x410ef0-0x410efb inclusive
// range: 0x410f00-0x410f0b inclusive
// range: 0x410f10-0x4116f3 inclusive
// range: 0x4116f8-0x411703 inclusive
// range: 0x411708-0x41174b inclusive
// range: 0x411750-0x41176b inclusive
// range: 0x411770-0x41178b inclusive
// range: 0x411790-0x4117ab inclusive
// range: 0x4117b0-0x4117cb inclusive
// range: 0x4117d0-0x4117eb inclusive
// range: 0x4117f0-0x41180b inclusive
// range: 0x411810-0x41182b inclusive
// range: 0x411830-0x41190b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004118d4) */
/* WARNING: Removing unreachable block (ram,0x004114b0) */
/* WARNING: Removing unreachable block (ram,0x00411874) */
/* WARNING: Removing unreachable block (ram,0x00411390) */
/* WARNING: Removing unreachable block (ram,0x004118a4) */
/* WARNING: Removing unreachable block (ram,0x00411270) */
/* WARNING: Removing unreachable block (ram,0x004118b4) */
/* WARNING: Removing unreachable block (ram,0x004115d0) */

undefined1  [16] FUN_004108f0(double param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_678;
  double dStack_670;
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  iVar4 = (int)((ulong)param_1 >> 0x20);
  if (iVar4 < 0x100000) {
    if (((ulong)param_1 & 0x7fffffff00000000) == 0 && SUB84(param_1,0) == 0) {
      dVar15 = -INFINITY;
      goto LAB_00410e64;
    }
    if ((long)param_1 < 0) {
      dVar15 = (param_1 - param_1) / 0.0;
      goto LAB_00410e64;
    }
    iVar5 = -0x36;
    param_1 = param_1 * 18014398509481984.0;
  }
  else {
    iVar5 = 0;
    if (0x7fefffff < iVar4) {
      dVar15 = param_1 + param_1;
      goto LAB_00410e64;
    }
  }
  dVar12 = param_1 - 1.0;
  dVar15 = dVar12;
  if (dVar12 < 0.0) {
    dVar15 = -dVar12;
  }
  if (dVar15 <= 0.03) {
    dVar15 = 0.0;
    if (dVar12 == 0.0) goto LAB_00410e64;
    dVar11 = dVar12 * -0.5;
    dVar13 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
    dVar20 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
    dVar9 = dVar12 * dVar11;
    dVar14 = dVar12 - dVar13;
    dVar17 = dVar12 + dVar9;
    dVar15 = dVar12;
    if (dVar12 < 0.0) {
      dVar15 = -dVar12;
    }
    dVar18 = dVar9;
    if (dVar9 < 0.0) {
      dVar18 = -dVar9;
    }
    if (dVar18 < dVar15) {
      dVar15 = (dVar12 - dVar17) + dVar9;
    }
    else {
      dVar15 = (dVar9 - dVar17) + dVar12;
    }
    dVar9 = dVar15 + (dVar20 * dVar13 - dVar9) + dVar14 * dVar20 + dVar13 * (dVar11 - dVar20) +
                     dVar14 * (dVar11 - dVar20) +
            dVar12 * dVar12 * dVar12 *
            ((((((((dVar12 * 0.09107154932526941 + -0.10016894751120059) * dVar12 +
                  0.11111099409331143) * dVar12 + -0.1249998859170311) * dVar12 +
                0.14285714289006096) * dVar12 + -0.1666666666951925) * dVar12 + 0.19999999999999704)
              * dVar12 + -0.24999999999999808) * dVar12 + 0.3333333333333333);
    dVar15 = dVar9 + dVar17 * 2.3340017677010622e-19 + dVar17;
    if (dVar15 == (dVar9 - dVar17 * 2.3340017677010622e-19) + dVar17) goto LAB_00410e64;
    dVar15 = ((((((((dVar12 * -0.05 + 0.05263157894736842) * dVar12 + -0.05555555555555555) * dVar12
                  + 0.058823529411764705) * dVar12 + -0.0625) * dVar12 + 0.06666666666666667) *
                dVar12 + -0.07142857142857142) * dVar12 + 0.07692307692307693) * dVar12 +
             -0.08333333333333333) * dVar12 + 0.09090909090909091;
    dVar9 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
    dVar20 = dVar12 * dVar15;
    dVar9 = (dVar13 * dVar9 - dVar20) + (dVar15 - dVar9) * dVar13 + dVar9 * dVar14 +
            (dVar15 - dVar9) * dVar14;
    dVar11 = dVar20 + -0.1;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.1 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + -0.1 + 5.551115123125783e-18 + dVar9;
    }
    else {
      dVar9 = (-0.1 - dVar11) + dVar20 + dVar9 + 5.551115123125783e-18;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + 0.1111111111111111;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.1111111111111111 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + 0.1111111111111111 + 6.1679056923619804e-18 + dVar9;
    }
    else {
      dVar9 = (0.1111111111111111 - dVar11) + dVar20 + dVar9 + 6.1679056923619804e-18;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + -0.125;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.125 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + -0.125 + 0.0 + dVar9;
    }
    else {
      dVar9 = (-0.125 - dVar11) + dVar20 + dVar9 + 0.0;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + 0.14285714285714285;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.14285714285714285 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + 0.14285714285714285 + 7.93016446160826e-18 + dVar9;
    }
    else {
      dVar9 = (0.14285714285714285 - dVar11) + dVar20 + dVar9 + 7.93016446160826e-18;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + -0.16666666666666666;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.16666666666666666 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + -0.16666666666666666 + -9.25185853854297e-18 + dVar9;
    }
    else {
      dVar9 = (-0.16666666666666666 - dVar11) + dVar20 + dVar9 + -9.25185853854297e-18;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + 0.2;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.2 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + 0.2 + -1.1102230246251566e-17 + dVar9;
    }
    else {
      dVar9 = (0.2 - dVar11) + dVar20 + dVar9 + -1.1102230246251566e-17;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + -0.25;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.25 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + -0.25 + 0.0 + dVar9;
    }
    else {
      dVar9 = (-0.25 - dVar11) + dVar20 + dVar9 + 0.0;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + 0.3333333333333333;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.3333333333333333 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + 0.3333333333333333 + 1.850371707708594e-17 + dVar9;
    }
    else {
      dVar9 = (0.3333333333333333 - dVar11) + dVar20 + dVar9 + 1.850371707708594e-17;
    }
    dVar20 = dVar9 + dVar11;
    dVar15 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar20 - dVar15) * dVar13;
    dVar17 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar20 * 0.0 + ((dVar11 - dVar20) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar17) + dVar18 + (dVar20 - dVar15) * dVar14;
    dVar20 = dVar17 + dVar9;
    dVar9 = (dVar17 - dVar20) + dVar9;
    dVar11 = dVar20 + -0.5;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    if (0.5 <= dVar15) {
      dVar9 = (dVar20 - dVar11) + -0.5 + 0.0 + dVar9;
    }
    else {
      dVar9 = (-0.5 - dVar11) + dVar20 + dVar9 + 0.0;
    }
    dVar17 = dVar9 + dVar11;
    dVar15 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
    dVar18 = dVar14 * dVar15 + (dVar17 - dVar15) * dVar13;
    dVar20 = dVar18 + dVar15 * dVar13;
    dVar9 = dVar17 * 0.0 + ((dVar11 - dVar17) + dVar9) * dVar12 +
            (dVar13 * dVar15 - dVar20) + dVar18 + (dVar17 - dVar15) * dVar14;
    dVar18 = dVar20 + dVar9;
    dVar15 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
    dVar17 = dVar14 * dVar15 + (dVar18 - dVar15) * dVar13;
    dVar11 = dVar17 + dVar15 * dVar13;
    dVar9 = (dVar13 * dVar15 - dVar11) + dVar17 + (dVar18 - dVar15) * dVar14 +
            dVar18 * 0.0 + ((dVar20 - dVar18) + dVar9) * dVar12;
    dVar15 = dVar11 + dVar9;
    dVar20 = dVar12 + dVar15;
    dVar9 = (dVar11 - dVar15) + dVar9;
    if (dVar12 < 0.0) {
      dVar11 = -dVar12;
    }
    else {
      dVar11 = dVar12;
    }
    dVar13 = dVar15;
    if (dVar15 < 0.0) {
      dVar13 = -dVar15;
    }
    if (dVar11 <= dVar13) {
      dVar9 = (dVar15 - dVar20) + dVar12 + 0.0 + dVar9;
    }
    else {
      dVar9 = (dVar12 - dVar20) + dVar15 + dVar9 + 0.0;
    }
    dVar11 = dVar9 + dVar20;
    dVar9 = (dVar20 - dVar11) + dVar9;
    dVar15 = dVar9 + dVar11 * 1.0240004004702337e-31 + dVar11;
    dVar12 = dVar15;
    if (dVar15 == (dVar9 - dVar11 * 1.0240004004702337e-31) + dVar11) goto LAB_00410e64;
  }
  else {
    uVar2 = (uint)((ulong)param_1 >> 0x20);
    dVar12 = (double)((ulong)param_1 & 0xffffffff | (ulong)(uVar2 & 0xfffff | 0x3ff00000) << 0x20);
    iVar5 = ((int)uVar2 >> 0x14) + -0x3ff + iVar5;
    if (1.414213562373095 < dVar12) {
      iVar5 = iVar5 + 1;
      dVar12 = dVar12 * 0.5;
    }
    uVar2 = (uint)((ulong)(dVar12 + 0.294921875) >> 0x2c) & 0xff;
    lVar7 = (long)(int)uVar2 * 0x10;
    dVar20 = *(double *)(&DAT_004df468 + lVar7);
    uVar3 = (uint)((ulong)(dVar12 * *(double *)(&DAT_004de368 + (long)(int)uVar2 * 8) +
                          0.00275421142578125) >> 0x24) & 0xffff;
    lVar6 = (long)(int)uVar3 * 0x10;
    dVar17 = *(double *)(&DAT_004de368 + (long)(int)uVar2 * 8) *
             *(double *)(&DAT_004de918 + (long)(int)uVar3 * 8);
    dVar18 = (double)iVar5 * 0.6931471805598903;
    dVar13 = ((double)(int)(uVar2 - 0x4b) * 0.00390625 + 1.0) *
             ((double)(int)(uVar3 - 0xb4) * 1.52587890625e-05 + 1.0);
    dVar12 = dVar12 - dVar13;
    dVar9 = dVar12 * dVar17;
    dVar11 = *(double *)(&DAT_004dffc8 + lVar6);
    dVar14 = dVar20 + dVar11;
    dVar15 = dVar20;
    if (dVar20 < 0.0) {
      dVar15 = -dVar20;
    }
    dVar19 = dVar11;
    if (dVar11 < 0.0) {
      dVar19 = -dVar11;
    }
    if (dVar19 < dVar15) {
      dVar20 = (dVar20 - dVar14) + dVar11;
      if (0.0 <= dVar18) goto LAB_00410a98;
LAB_00410e28:
      dVar15 = -dVar18;
      if (0.0 <= dVar14) goto LAB_00410aa4;
LAB_00410e38:
      if (-dVar14 < dVar15) goto LAB_00410aac;
LAB_00410e44:
      dVar15 = (dVar14 - (dVar18 + dVar14)) + dVar18;
    }
    else {
      dVar20 = (dVar11 - dVar14) + dVar20;
      if (dVar18 < 0.0) goto LAB_00410e28;
LAB_00410a98:
      dVar15 = dVar18;
      if (dVar14 < 0.0) goto LAB_00410e38;
LAB_00410aa4:
      if (dVar15 <= dVar14) goto LAB_00410e44;
LAB_00410aac:
      dVar15 = (dVar18 - (dVar18 + dVar14)) + dVar14;
    }
    dVar18 = dVar18 + dVar14;
    dVar11 = *(double *)(&DAT_004df470 + lVar7) + *(double *)(&DAT_004dffd0 + lVar6) + dVar20 +
             dVar15 + (double)iVar5 * 5.497923018708371e-14;
    dVar9 = dVar9 + (dVar9 * 0.3333333333450409 + -0.5000000000121235) * dVar9 * dVar9 + dVar11;
    dVar15 = dVar9 + 6.0950027954145576e-21 + dVar18;
    if (dVar15 == (dVar9 - 6.0950027954145576e-21) + dVar18) goto LAB_00410e64;
    dVar15 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
    dVar9 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar9 = ((1.0 - dVar17 * dVar13) -
            ((dVar9 * dVar15 - dVar17 * dVar13) + (dVar17 - dVar15) * dVar9 +
             dVar15 * (dVar13 - dVar9) + (dVar17 - dVar15) * (dVar13 - dVar9))) * dVar17;
    dVar20 = dVar17 + dVar9;
    dVar15 = dVar17;
    if (dVar17 < 0.0) {
      dVar15 = -dVar17;
    }
    dVar13 = dVar9;
    if (dVar9 < 0.0) {
      dVar13 = -dVar9;
    }
    if (dVar15 <= dVar13) {
      dVar9 = (dVar9 - dVar20) + dVar17;
    }
    else {
      dVar9 = (dVar17 - dVar20) + dVar9;
    }
    dVar13 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
    dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar14 = dVar18 + dVar11;
    dVar15 = (dVar12 - dVar13) * dVar17 + (dVar20 - dVar17) * dVar13;
    dVar19 = dVar15 + dVar17 * dVar13;
    dVar15 = dVar20 * 0.0 + dVar12 * dVar9 +
             (dVar13 * dVar17 - dVar19) + dVar15 + (dVar20 - dVar17) * (dVar12 - dVar13);
    dVar12 = dVar19 + dVar15;
    dVar15 = (dVar19 - dVar12) + dVar15;
    if (dVar18 < 0.0) {
      dVar9 = -dVar18;
    }
    else {
      dVar9 = dVar18;
    }
    dVar20 = dVar11;
    if (dVar11 < 0.0) {
      dVar20 = -dVar11;
    }
    if (dVar9 <= dVar20) {
      dVar11 = (dVar11 - dVar14) + dVar18;
    }
    else {
      dVar11 = (dVar18 - dVar14) + dVar11;
    }
    dVar20 = ((dVar12 * 0.2 + -0.25) * dVar12 + 0.3333333333333333) * dVar12;
    dVar13 = dVar20 + -0.5;
    dVar9 = dVar20;
    if (dVar20 < 0.0) {
      dVar9 = -dVar20;
    }
    if (0.5 <= dVar9) {
      dVar20 = (dVar20 - dVar13) + -0.5;
    }
    else {
      dVar20 = (-0.5 - dVar13) + dVar20;
    }
    dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar17 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
    dVar21 = dVar12 - dVar17;
    dVar9 = (dVar13 - dVar19) * dVar17 + dVar21 * dVar19;
    dVar18 = dVar9 + dVar17 * dVar19;
    dVar20 = dVar20 * dVar12 + dVar13 * dVar15 +
             (dVar19 * dVar17 - dVar18) + dVar9 + dVar21 * (dVar13 - dVar19);
    dVar16 = dVar18 + dVar20;
    dVar9 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
    dVar13 = dVar17 * (dVar16 - dVar9) + dVar9 * dVar21;
    dVar19 = dVar13 + dVar9 * dVar17;
    dVar9 = (dVar17 * dVar9 - dVar19) + dVar13 + (dVar16 - dVar9) * dVar21 +
            ((dVar18 - dVar16) + dVar20) * dVar12 + dVar16 * dVar15;
    dVar13 = dVar19 + dVar9;
    dVar17 = dVar12 + dVar13;
    dVar9 = (dVar19 - dVar13) + dVar9;
    dVar20 = dVar13;
    if (dVar13 < 0.0) {
      dVar20 = -dVar13;
    }
    dVar18 = dVar12;
    if (dVar12 < 0.0) {
      dVar18 = -dVar12;
    }
    if (dVar20 <= dVar18) {
      dVar15 = (dVar12 - dVar17) + dVar13 + dVar9 + dVar15;
      dVar12 = dVar15 + dVar17;
      dVar9 = (dVar17 - dVar12) + dVar15;
    }
    else {
      dVar9 = (dVar13 - dVar17) + dVar12 + dVar15 + dVar9;
      dVar12 = dVar9 + dVar17;
      dVar9 = (dVar17 - dVar12) + dVar9;
    }
    dVar20 = dVar14 + dVar12;
    dVar15 = dVar12;
    if (dVar12 < 0.0) {
      dVar15 = -dVar12;
    }
    dVar13 = dVar14;
    if (dVar14 < 0.0) {
      dVar13 = -dVar14;
    }
    if (dVar15 <= dVar13) {
      dVar9 = (dVar14 - dVar20) + dVar12 + dVar9 + dVar11;
    }
    else {
      dVar9 = (dVar12 - dVar20) + dVar14 + dVar11 + dVar9;
    }
    dVar11 = dVar9 + dVar20;
    dVar9 = (dVar20 - dVar11) + dVar9;
    dVar15 = dVar9 + 2.80100102059726e-26 + dVar11;
    dVar12 = dVar15;
    if (dVar15 == (dVar9 - 2.80100102059726e-26) + dVar11) goto LAB_00410e64;
  }
  lVar6 = 0;
  uVar8 = 8;
  while( true ) {
    FUN_00413248(param_1,auStack_668,uVar8);
    FUN_00413248(dVar12,auStack_520,uVar8);
    FUN_00414178(auStack_668,auStack_520,uVar8);
    puVar1 = &DAT_004e1668 + lVar6;
    lVar6 = lVar6 + 1;
    FUN_00413248(*puVar1,auStack_148,uVar8);
    FUN_00413358(auStack_520,auStack_148,auStack_3d8,uVar8);
    FUN_004134b0(auStack_520,auStack_148,auStack_290,uVar8);
    FUN_00413230(auStack_3d8,&local_678,uVar8);
    FUN_00413230(auStack_290,&dStack_670,uVar8);
    dVar15 = local_678;
    if ((local_678 == dStack_670) || (lVar6 == 4)) break;
    uVar8 = *(undefined4 *)(&UNK_004e1688 + lVar6 * 4);
  }
LAB_00410e64:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar15;
  return auVar10;
}

