// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_mod_1s_2p
// address: 0x122c10
// body: available
// range: 0x122c10-0x122d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_mod_1s_2p(ulong *param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar19 = param_4[2];
  uVar25 = param_4[3];
  uVar27 = (ulong)(0x40 - (int)uVar2);
  if ((param_2 & 1) == 0) {
    uVar23 = param_1[param_2 - 2];
    uVar21 = param_1[param_2 - 1];
  }
  else {
    if (param_2 == 1) {
      uVar27 = *param_1 >> (uVar27 & 0x3f);
      uVar25 = *param_1 << (uVar2 & 0x3f);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar27;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar1;
      uVar19 = uVar25 - param_3 * (SUB168(auVar3 * auVar11,8) + uVar27 + 1 +
                                  (ulong)CARRY8(uVar27 * uVar1,uVar25));
      uVar19 = (-(ulong)(uVar27 * uVar1 + uVar25 < uVar19) & param_3) + uVar19;
      if (param_3 <= uVar19) {
        uVar19 = uVar19 - param_3;
      }
      return uVar19 >> (uVar2 & 0x3f);
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_1[param_2 - 2];
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar19;
    uVar22 = uVar19 * param_1[param_2 - 2];
    uVar21 = uVar22 + param_1[param_2 - 3];
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_1[param_2 - 1];
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar25;
    uVar26 = uVar25 * param_1[param_2 - 1];
    uVar23 = uVar26 + uVar21;
    uVar21 = SUB168(auVar5 * auVar13,8) +
             SUB168(auVar4 * auVar12,8) + (ulong)CARRY8(uVar22,param_1[param_2 - 3]) +
             (ulong)CARRY8(uVar26,uVar21);
    param_2 = param_2 - 1;
  }
  for (lVar20 = param_2 - 4; -1 < lVar20; lVar20 = lVar20 + -2) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1[lVar20 + 1];
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar19;
    uVar28 = uVar19 * param_1[lVar20 + 1];
    uVar22 = uVar28 + param_1[lVar20];
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar23;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar25;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar21;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_4[4];
    uVar24 = uVar23 * uVar25;
    uVar26 = uVar22 + uVar24;
    uVar21 = uVar21 * param_4[4];
    uVar23 = uVar21 + uVar26;
    uVar21 = SUB168(auVar10 * auVar18,8) +
             SUB168(auVar8 * auVar16,8) + (ulong)CARRY8(uVar28,param_1[lVar20]) +
             SUB168(auVar9 * auVar17,8) + (ulong)CARRY8(uVar22,uVar24) +
             (ulong)CARRY8(uVar21,uVar26);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar21;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar19;
  uVar25 = uVar23 + uVar21 * uVar19;
  uVar27 = SUB168(auVar6 * auVar14,8) + (ulong)CARRY8(uVar23,uVar21 * uVar19) << (uVar2 & 0x3f) |
           uVar25 >> (uVar27 & 0x3f);
  uVar25 = uVar25 << (uVar2 & 0x3f);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar27;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar1;
  uVar19 = uVar25 - param_3 * (SUB168(auVar7 * auVar15,8) + uVar27 + 1 +
                              (ulong)CARRY8(uVar27 * uVar1,uVar25));
  uVar19 = (-(ulong)(uVar27 * uVar1 + uVar25 < uVar19) & param_3) + uVar19;
  if (param_3 <= uVar19) {
    uVar19 = uVar19 - param_3;
  }
  return uVar19 >> (uVar2 & 0x3f);
}

