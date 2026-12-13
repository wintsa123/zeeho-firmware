// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_submul_1
// address: 0x120e88
// body: available
// range: 0x120e88-0x120f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_submul_1(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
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
  undefined1 auVar15 [16];
  bool bVar16;
  bool bVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  
  uVar32 = 0;
  puVar18 = param_1;
  puVar20 = param_2;
  if ((param_3 & 1) != 0) {
    puVar20 = param_2 + 1;
    uVar22 = *param_2 * param_4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *param_2;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_4;
    uVar32 = SUB168(auVar2 * auVar9,8);
    if (*param_1 < uVar22) {
      uVar32 = uVar32 + 1;
    }
    puVar18 = param_1 + 1;
    *param_1 = *param_1 - uVar22;
  }
  puVar19 = puVar18;
  puVar21 = puVar20;
  if (((uint)param_3 >> 1 & 1) != 0) {
    puVar21 = puVar20 + 2;
    uVar23 = *puVar20 * param_4;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *puVar20;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_4;
    uVar31 = SUB168(auVar3 * auVar10,8);
    uVar25 = puVar20[1] * param_4;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = puVar20[1];
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_4;
    uVar22 = uVar23 + uVar32;
    uVar26 = uVar25 + uVar31 + (ulong)CARRY8(uVar23,uVar32);
    uVar24 = *puVar18;
    uVar27 = puVar18[1];
    uVar32 = SUB168(auVar4 * auVar11,8) +
             (ulong)(CARRY8(uVar25,uVar31) || CARRY8(uVar25 + uVar31,(ulong)CARRY8(uVar23,uVar32)));
    param_3 = param_3 - 1;
    uVar23 = ~uVar26;
    if (!CARRY8(uVar27,uVar23) && !CARRY8(uVar27 + uVar23,(ulong)(uVar22 <= uVar24))) {
      uVar32 = uVar32 + 1;
    }
    puVar19 = puVar18 + 2;
    *puVar18 = uVar24 - uVar22;
    puVar18[1] = uVar27 - (uVar26 + (uVar22 > uVar24));
  }
  param_3 = param_3 >> 2;
  while (param_3 != 0) {
    uVar24 = *puVar21 * param_4;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = *puVar21;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_4;
    uVar25 = SUB168(auVar5 * auVar12,8);
    uVar27 = puVar21[1] * param_4;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = puVar21[1];
    auVar13._8_8_ = 0;
    auVar13._0_8_ = param_4;
    uVar26 = SUB168(auVar6 * auVar13,8);
    uVar22 = uVar24 + uVar32;
    uVar23 = puVar21[2] * param_4;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = puVar21[2];
    auVar14._8_8_ = 0;
    auVar14._0_8_ = param_4;
    uVar31 = SUB168(auVar7 * auVar14,8);
    bVar16 = CARRY8(uVar27,uVar25) || CARRY8(uVar27 + uVar25,(ulong)CARRY8(uVar24,uVar32));
    uVar28 = uVar27 + uVar25 + (ulong)CARRY8(uVar24,uVar32);
    uVar32 = puVar21[3] * param_4;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = puVar21[3];
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_4;
    bVar17 = CARRY8(uVar23,uVar26) || CARRY8(uVar23 + uVar26,(ulong)bVar16);
    uVar29 = uVar23 + uVar26 + (ulong)bVar16;
    uVar24 = *puVar19;
    uVar23 = puVar19[1];
    uVar30 = uVar32 + uVar31 + (ulong)bVar17;
    uVar27 = puVar19[2];
    uVar25 = puVar19[3];
    uVar32 = SUB168(auVar8 * auVar15,8) +
             (ulong)(CARRY8(uVar32,uVar31) || CARRY8(uVar32 + uVar31,(ulong)bVar17));
    param_3 = param_3 - 1;
    uVar26 = ~uVar28;
    bVar16 = CARRY8(uVar23 + uVar26,(ulong)(uVar22 <= uVar24));
    uVar31 = ~uVar29;
    bVar17 = CARRY8(uVar27 + uVar31,(ulong)(CARRY8(uVar23,uVar26) || bVar16));
    uVar1 = ~uVar30;
    *puVar19 = uVar24 - uVar22;
    puVar19[1] = uVar23 - (uVar28 + (uVar22 > uVar24));
    if (!CARRY8(uVar25,uVar1) && !CARRY8(uVar25 + uVar1,(ulong)(CARRY8(uVar27,uVar31) || bVar17))) {
      uVar32 = uVar32 + 1;
    }
    puVar19[2] = uVar27 - (uVar29 + (!CARRY8(uVar23,uVar26) && !bVar16));
    puVar19[3] = uVar25 - (uVar30 + (!CARRY8(uVar27,uVar31) && !bVar17));
    puVar19 = puVar19 + 4;
    puVar21 = puVar21 + 4;
  }
  return uVar32;
}

