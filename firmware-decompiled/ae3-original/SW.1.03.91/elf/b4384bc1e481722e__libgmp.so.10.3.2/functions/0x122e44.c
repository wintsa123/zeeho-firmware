// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_mod_1s_3p
// address: 0x122e44
// body: available
// range: 0x122e44-0x122f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_mod_1s_3p(long param_1,long param_2,ulong param_3,ulong *param_4,ulong param_5,
                      ulong param_6)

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
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  
  lVar26 = param_2 * 8;
  uVar24 = param_4[2];
  uVar22 = param_4[3];
  uVar28 = (uint)((ulong)(param_2 * -0x5555555555555555) >> 0x3e);
  if (uVar28 == 1) {
    param_2 = param_2 + -2;
    param_6 = *(ulong *)(param_1 + lVar26 + -0x10);
    param_5 = *(ulong *)(param_1 + lVar26 + -8);
  }
  else if (uVar28 == 2) {
    param_2 = param_2 + -1;
    param_5 = 0;
    param_6 = *(ulong *)(param_1 + lVar26 + -8);
  }
  else if ((ulong)(param_2 * -0x5555555555555555) >> 0x3e == 0) {
    lVar26 = param_1 + lVar26;
    param_2 = param_2 + -3;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(lVar26 + -0x10);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar24;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulong *)(lVar26 + -8);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar22;
    uVar23 = uVar24 * *(ulong *)(lVar26 + -0x10);
    uVar1 = uVar23 + *(ulong *)(lVar26 + -0x18);
    uVar27 = uVar22 * *(ulong *)(lVar26 + -8);
    param_6 = uVar27 + uVar1;
    param_5 = SUB168(auVar4 * auVar12,8) +
              SUB168(auVar3 * auVar11,8) + (ulong)CARRY8(uVar23,*(ulong *)(lVar26 + -0x18)) +
              (ulong)CARRY8(uVar27,uVar1);
  }
  puVar21 = (ulong *)(param_1 + param_2 * 8);
  while( true ) {
    param_2 = param_2 + -3;
    if (param_2 < 0) break;
    uVar2 = puVar21[-3];
    auVar7._8_8_ = 0;
    auVar7._0_8_ = puVar21[-2];
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar24;
    uVar19 = uVar24 * puVar21[-2];
    uVar1 = uVar19 + uVar2;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = puVar21[-1];
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar22;
    uVar20 = uVar22 * puVar21[-1];
    uVar23 = uVar1 + uVar20;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_6;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = param_4[4];
    uVar25 = param_6 * param_4[4];
    uVar27 = uVar23 + uVar25;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_5;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_4[5];
    param_5 = param_5 * param_4[5];
    param_6 = param_5 + uVar27;
    param_5 = SUB168(auVar10 * auVar18,8) +
              SUB168(auVar7 * auVar15,8) + (ulong)CARRY8(uVar19,uVar2) + SUB168(auVar8 * auVar16,8)
              + (ulong)CARRY8(uVar1,uVar20) + SUB168(auVar9 * auVar17,8) +
              (ulong)CARRY8(uVar23,uVar25) + (ulong)CARRY8(param_5,uVar27);
    puVar21 = puVar21 + -3;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_5;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar24;
  uVar22 = param_6 + param_5 * uVar24;
  uVar1 = param_4[1];
  uVar24 = uVar22 >> ((ulong)(0x40 - (int)uVar1) & 0x3f) |
           SUB168(auVar5 * auVar13,8) + (ulong)CARRY8(param_6,param_5 * uVar24) << (uVar1 & 0x3f);
  uVar22 = uVar22 << (uVar1 & 0x3f);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar24;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *param_4;
  uVar23 = *param_4 * uVar24;
  uVar24 = uVar22 - param_3 * (SUB168(auVar6 * auVar14,8) + uVar24 + 1 +
                              (ulong)CARRY8(uVar23,uVar22));
  uVar24 = (-(ulong)(uVar23 + uVar22 < uVar24) & param_3) + uVar24;
  if (param_3 <= uVar24) {
    uVar24 = uVar24 - param_3;
  }
  return uVar24 >> (uVar1 & 0x3f);
}

