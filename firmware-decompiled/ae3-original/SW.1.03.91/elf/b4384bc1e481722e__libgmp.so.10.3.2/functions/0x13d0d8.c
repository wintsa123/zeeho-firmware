// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_div_qr_1n_pi1
// address: 0x13d0d8
// body: available
// range: 0x13d0d8-0x13d2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_div_qr_1n_pi1
                (long *param_1,ulong *param_2,long param_3,ulong param_4,ulong param_5,ulong param_6
                )

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  
  uVar26 = param_6 * param_4;
  if (param_3 == 1) {
    uVar17 = *param_2;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_4;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_6;
    lVar21 = SUB168(auVar5 * auVar11,8) + param_4 + 1 + (ulong)CARRY8(uVar26,uVar17);
    uVar18 = uVar17 - param_5 * lVar21;
    uVar26 = (ulong)(uVar26 + uVar17 < uVar18);
    lVar21 = lVar21 - uVar26;
    uVar18 = (-uVar26 & param_5) + uVar18;
    if (param_5 <= uVar18) {
      uVar18 = uVar18 - param_5;
      lVar21 = lVar21 + 1;
    }
    *param_1 = lVar21;
  }
  else {
    uVar27 = -(param_6 * param_5);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_6;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_4;
    uVar28 = param_2[param_3 + -1];
    param_1[param_3 + -1] = param_4 + SUB168(auVar6 * auVar12,8);
    puVar25 = (ulong *)(param_1 + param_3 + -1);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar27;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = param_4;
    uVar17 = SUB168(auVar7 * auVar13,8) + uVar28;
    uVar22 = param_2[param_3 + -2] + uVar27 * param_4;
    uVar18 = (ulong)(uVar22 < param_2[param_3 + -2]);
    uVar23 = uVar17 + uVar18;
    uVar18 = (ulong)(uVar23 < uVar18);
    lVar21 = param_3 + -2;
    if (uVar17 < uVar28) {
      uVar18 = uVar18 + 1;
    }
    while( true ) {
      uVar17 = -uVar18;
      lVar19 = lVar21 + -1;
      if (lVar21 < 1) break;
      uVar29 = uVar23 * param_6;
      uVar28 = (uVar17 & uVar27) + uVar22;
      uVar1 = (uVar17 & param_6) + uVar23;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar23;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = param_6;
      uVar30 = SUB168(auVar9 * auVar15,8);
      uVar2 = uVar1 + uVar30;
      uVar3 = uVar2 + uVar26;
      uVar4 = param_5;
      if (uVar22 <= uVar28) {
        uVar4 = 0;
      }
      uVar17 = uVar18 + CARRY8(uVar17 & param_6,uVar23) + (ulong)CARRY8(uVar1,uVar30) +
               (ulong)CARRY8(uVar2,uVar26) + (ulong)CARRY8(uVar3,(ulong)(uVar28 < uVar22));
      puVar25[-1] = uVar3 + (uVar28 < uVar22);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar23;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar27;
      uVar26 = uVar17 + *puVar25;
      *puVar25 = uVar26;
      puVar24 = puVar25;
      if (uVar26 < uVar17) {
        do {
          puVar24 = puVar24 + 1;
          uVar26 = *puVar24;
          *puVar24 = uVar26 + 1;
        } while (uVar26 + 1 == 0);
      }
      uVar17 = SUB168(auVar10 * auVar16,8) + (uVar28 - uVar4);
      puVar25 = puVar25 + -1;
      uVar22 = param_2[lVar19] + uVar23 * uVar27;
      uVar26 = (ulong)(uVar22 < param_2[lVar19]);
      uVar23 = uVar17 + uVar26;
      uVar18 = (ulong)(uVar23 < uVar26);
      lVar21 = lVar19;
      uVar26 = uVar29;
      if (uVar17 < uVar28 - uVar4) {
        uVar18 = uVar18 + 1;
      }
    }
    uVar18 = param_5;
    if (uVar17 == 0) {
      uVar18 = 0;
    }
    uVar27 = (ulong)(param_5 <= uVar23 - uVar18);
    uVar23 = (uVar23 - uVar18) - (-uVar27 & param_5);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar23;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = param_6;
    lVar21 = SUB168(auVar8 * auVar14,8) + uVar23 + 1 + (ulong)CARRY8(param_6 * uVar23,uVar22);
    uVar18 = uVar22 - param_5 * lVar21;
    uVar22 = (ulong)(param_6 * uVar23 + uVar22 < uVar18);
    uVar23 = lVar21 - uVar22;
    uVar18 = (-uVar22 & param_5) + uVar18;
    if (param_5 <= uVar18) {
      uVar18 = uVar18 - param_5;
      uVar23 = uVar23 + 1;
    }
    uVar22 = (uVar17 != 0) + uVar27 + (ulong)CARRY8(uVar26,uVar23);
    uVar17 = uVar22 + param_1[1];
    param_1[1] = uVar17;
    if (uVar17 < uVar22) {
      plVar20 = param_1 + 1;
      do {
        plVar20 = plVar20 + 1;
        lVar21 = *plVar20;
        *plVar20 = lVar21 + 1;
      } while (lVar21 + 1 == 0);
    }
    *param_1 = uVar26 + uVar23;
  }
  return uVar18;
}

