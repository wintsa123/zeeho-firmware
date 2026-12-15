// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_addmul_1
// address: 0x120da8
// body: available
// range: 0x120da8-0x120e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_addmul_1(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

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
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  bool bVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  
  uVar30 = 0;
  puVar17 = param_1;
  puVar19 = param_2;
  if ((param_3 & 1) != 0) {
    puVar19 = param_2 + 1;
    uVar21 = *param_2 * param_4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *param_2;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_4;
    uVar30 = SUB168(auVar1 * auVar8,8);
    if (CARRY8(*param_1,uVar21)) {
      uVar30 = uVar30 + 1;
    }
    puVar17 = param_1 + 1;
    *param_1 = *param_1 + uVar21;
  }
  puVar18 = puVar17;
  puVar20 = puVar19;
  if (((uint)param_3 >> 1 & 1) != 0) {
    puVar20 = puVar19 + 2;
    uVar22 = *puVar19 * param_4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *puVar19;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_4;
    uVar28 = SUB168(auVar2 * auVar9,8);
    uVar24 = puVar19[1] * param_4;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = puVar19[1];
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_4;
    uVar21 = uVar22 + uVar30;
    uVar25 = uVar24 + uVar28 + (ulong)CARRY8(uVar22,uVar30);
    uVar23 = *puVar17;
    uVar26 = puVar17[1];
    uVar30 = SUB168(auVar3 * auVar10,8) +
             (ulong)(CARRY8(uVar24,uVar28) || CARRY8(uVar24 + uVar28,(ulong)CARRY8(uVar22,uVar30)));
    param_3 = param_3 - 1;
    if (CARRY8(uVar26,uVar25) || CARRY8(uVar26 + uVar25,(ulong)CARRY8(uVar23,uVar21))) {
      uVar30 = uVar30 + 1;
    }
    puVar18 = puVar17 + 2;
    *puVar17 = uVar23 + uVar21;
    puVar17[1] = uVar26 + uVar25 + (ulong)CARRY8(uVar23,uVar21);
  }
  param_3 = param_3 >> 2;
  while (param_3 != 0) {
    uVar23 = *puVar20 * param_4;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *puVar20;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_4;
    uVar24 = SUB168(auVar4 * auVar11,8);
    uVar26 = puVar20[1] * param_4;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = puVar20[1];
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_4;
    uVar28 = SUB168(auVar5 * auVar12,8);
    uVar21 = uVar23 + uVar30;
    uVar22 = puVar20[2] * param_4;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = puVar20[2];
    auVar13._8_8_ = 0;
    auVar13._0_8_ = param_4;
    uVar29 = SUB168(auVar6 * auVar13,8);
    bVar15 = CARRY8(uVar26,uVar24) || CARRY8(uVar26 + uVar24,(ulong)CARRY8(uVar23,uVar30));
    uVar25 = uVar26 + uVar24 + (ulong)CARRY8(uVar23,uVar30);
    uVar30 = puVar20[3] * param_4;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = puVar20[3];
    auVar14._8_8_ = 0;
    auVar14._0_8_ = param_4;
    bVar16 = CARRY8(uVar22,uVar28) || CARRY8(uVar22 + uVar28,(ulong)bVar15);
    uVar28 = uVar22 + uVar28 + (ulong)bVar15;
    uVar23 = *puVar18;
    uVar22 = puVar18[1];
    uVar27 = uVar30 + uVar29 + (ulong)bVar16;
    uVar26 = puVar18[2];
    uVar24 = puVar18[3];
    uVar30 = SUB168(auVar7 * auVar14,8) +
             (ulong)(CARRY8(uVar30,uVar29) || CARRY8(uVar30 + uVar29,(ulong)bVar16));
    param_3 = param_3 - 1;
    bVar15 = CARRY8(uVar22,uVar25) || CARRY8(uVar22 + uVar25,(ulong)CARRY8(uVar23,uVar21));
    bVar16 = CARRY8(uVar26,uVar28) || CARRY8(uVar26 + uVar28,(ulong)bVar15);
    *puVar18 = uVar23 + uVar21;
    puVar18[1] = uVar22 + uVar25 + (ulong)CARRY8(uVar23,uVar21);
    if (CARRY8(uVar24,uVar27) || CARRY8(uVar24 + uVar27,(ulong)bVar16)) {
      uVar30 = uVar30 + 1;
    }
    puVar18[2] = uVar26 + uVar28 + (ulong)bVar15;
    puVar18[3] = uVar24 + uVar27 + (ulong)bVar16;
    puVar18 = puVar18 + 4;
    puVar20 = puVar20 + 4;
  }
  return uVar30;
}

