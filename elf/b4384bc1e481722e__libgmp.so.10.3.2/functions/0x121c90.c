// 功能：功能未能确认；可见对 __gmpn_invert_limb、SUB168 的调用。
// rea decompile_all
// name: __gmpn_divrem_1
// address: 0x121c90
// body: available
// range: 0x121c90-0x121f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_divrem_1(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  
  lVar23 = param_2 + param_4;
  if (lVar23 == 0) {
    return 0;
  }
  lVar14 = lVar23 * 8 + -8;
  plVar22 = (long *)(param_1 + lVar14);
  if ((long)param_5 < 0) {
    if (param_4 == 0) {
      uVar20 = 0;
      lVar23 = 0;
    }
    else {
      lVar23 = param_4 + -1;
      plVar22 = plVar22 + -1;
      uVar20 = *(ulong *)(param_3 + param_4 * 8 + -8);
      uVar12 = (ulong)(param_5 <= uVar20);
      *(ulong *)(param_1 + lVar14) = uVar12;
      uVar20 = uVar20 - (-uVar12 & param_5);
    }
    uVar12 = __gmpn_invert_limb(param_5);
    lVar14 = lVar23;
    while (lVar14 = lVar14 + -1, -1 < lVar14) {
      uVar17 = *(ulong *)(param_3 + lVar14 * 8);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar20;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar12;
      lVar13 = SUB168(auVar1 * auVar6,8) + uVar20 + 1 + (ulong)CARRY8(uVar20 * uVar12,uVar17);
      uVar15 = uVar17 - param_5 * lVar13;
      uVar20 = (ulong)(uVar20 * uVar12 + uVar17 < uVar15);
      lVar13 = lVar13 - uVar20;
      uVar20 = (-uVar20 & param_5) + uVar15;
      if (param_5 <= uVar20) {
        uVar20 = uVar20 - param_5;
        lVar13 = lVar13 + 1;
      }
      plVar22[lVar14 + (1 - lVar23)] = lVar13;
    }
    lVar14 = param_2;
    if (lVar23 < 0) {
      lVar23 = 0;
    }
    while (-1 < lVar14 + -1) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar20;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar12;
      uVar17 = uVar20 + SUB168(auVar2 * auVar7,8);
      uVar15 = ~uVar17 * param_5;
      bVar11 = uVar20 * uVar12 < uVar15;
      if (!bVar11) {
        uVar17 = uVar17 + 1;
      }
      plVar22[(lVar14 - param_2) - lVar23] = uVar17;
      uVar20 = (-(ulong)bVar11 & param_5) + uVar15;
      lVar14 = lVar14 + -1;
    }
    return uVar20;
  }
  if ((param_4 == 0) || (uVar20 = *(ulong *)(param_3 + param_4 * 8 + -8), param_5 <= uVar20)) {
    uVar20 = 0;
  }
  else {
    *(undefined8 *)(param_1 + lVar14) = 0;
    if (lVar23 == 1) {
      return uVar20;
    }
    plVar22 = plVar22 + -1;
    param_4 = param_4 + -1;
  }
  uVar17 = LZCOUNT(param_5);
  param_5 = param_5 << (uVar17 & 0x3f);
  uVar20 = uVar20 << (uVar17 & 0x3f);
  uVar12 = __gmpn_invert_limb(param_5);
  if (param_4 != 0) {
    uVar19 = (ulong)(0x40 - (int)uVar17);
    lVar23 = param_4 + -2;
    uVar15 = *(ulong *)(param_3 + param_4 * 8 + -8);
    uVar20 = uVar15 >> (uVar19 & 0x3f) | uVar20;
    plVar21 = plVar22;
    while( true ) {
      uVar16 = uVar15 << (uVar17 & 0x3f);
      uVar18 = uVar12 * uVar20;
      plVar22 = plVar21 + -1;
      if (lVar23 < 0) break;
      uVar15 = *(ulong *)(param_3 + lVar23 * 8);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar20;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar12;
      uVar16 = uVar15 >> (uVar19 & 0x3f) | uVar16;
      lVar14 = SUB168(auVar4 * auVar9,8) + uVar20 + 1 + (ulong)CARRY8(uVar18,uVar16);
      uVar20 = uVar16 - param_5 * lVar14;
      uVar16 = (ulong)(uVar18 + uVar16 < uVar20);
      lVar14 = lVar14 - uVar16;
      uVar20 = (-uVar16 & param_5) + uVar20;
      if (param_5 <= uVar20) {
        uVar20 = uVar20 - param_5;
        lVar14 = lVar14 + 1;
      }
      *plVar21 = lVar14;
      lVar23 = lVar23 + -1;
      plVar21 = plVar22;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar20;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar12;
    lVar23 = SUB168(auVar3 * auVar8,8) + uVar20 + 1 + (ulong)CARRY8(uVar18,uVar16);
    uVar20 = uVar16 - param_5 * lVar23;
    uVar15 = (ulong)(uVar18 + uVar16 < uVar20);
    lVar23 = lVar23 - uVar15;
    uVar20 = (-uVar15 & param_5) + uVar20;
    if (param_5 <= uVar20) {
      uVar20 = uVar20 - param_5;
      lVar23 = lVar23 + 1;
    }
    *plVar21 = lVar23;
  }
  lVar23 = param_2;
  while (-1 < lVar23 + -1) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar20;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar12;
    uVar15 = uVar20 + SUB168(auVar5 * auVar10,8);
    uVar19 = ~uVar15 * param_5;
    bVar11 = uVar12 * uVar20 < uVar19;
    if (!bVar11) {
      uVar15 = uVar15 + 1;
    }
    plVar22[lVar23 - param_2] = uVar15;
    uVar20 = (-(ulong)bVar11 & param_5) + uVar19;
    lVar23 = lVar23 + -1;
  }
  return uVar20 >> (uVar17 & 0x3f);
}

