// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_0019eba8
// address: 0x19eba8
// body: available
// range: 0x19eba8-0x19ed9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019eba8(long *param_1,ulong *param_2)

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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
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
  ulong uVar33;
  
  uVar22 = *param_2;
  *param_1 = uVar22 * uVar22;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar22;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar22;
  uVar28 = param_2[1] * *param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2[1];
  auVar12._8_8_ = 0;
  auVar12._0_8_ = *param_2;
  uVar23 = SUB168(auVar2 * auVar12,8);
  uVar22 = uVar28 + SUB168(auVar1 * auVar11,8);
  uVar26 = uVar28 + uVar22;
  param_1[1] = uVar26;
  uVar27 = uVar23;
  if (uVar26 < uVar28) {
    uVar27 = uVar23 + 1;
  }
  uVar26 = param_2[1];
  if (uVar22 < uVar28) {
    uVar23 = uVar23 + 1;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar26;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar26;
  uVar28 = SUB168(auVar3 * auVar13,8);
  uVar22 = uVar23 + uVar27 + uVar26 * uVar26;
  if (uVar22 < uVar26 * uVar26) {
    uVar28 = uVar28 + 1;
  }
  uVar26 = uVar28;
  if (uVar23 + uVar27 < uVar27) {
    uVar26 = uVar28 + 1;
  }
  uVar31 = param_2[2] * *param_2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2[2];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *param_2;
  uVar29 = SUB168(auVar4 * auVar14,8);
  uVar22 = uVar22 + uVar31;
  uVar27 = uVar31 + uVar22;
  param_1[2] = uVar27;
  uVar23 = uVar29;
  if (uVar22 < uVar31) {
    uVar23 = uVar29 + 1;
  }
  if (uVar27 < uVar31) {
    uVar29 = uVar29 + 1;
  }
  uVar22 = uVar26 + uVar23 + uVar29;
  uVar32 = param_2[3] * *param_2;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_2[3];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *param_2;
  uVar30 = SUB168(auVar5 * auVar15,8);
  uVar27 = uVar22 + uVar32;
  uVar31 = uVar32 + uVar27;
  uVar25 = uVar30;
  if (uVar27 < uVar32) {
    uVar25 = uVar30 + 1;
  }
  uVar27 = (ulong)(uVar26 < uVar28);
  if (uVar26 + uVar23 < uVar23) {
    uVar27 = uVar27 + 1;
  }
  uVar26 = uVar25;
  if (uVar22 < uVar29) {
    uVar26 = uVar25 + 1;
  }
  if (uVar31 < uVar32) {
    uVar30 = uVar30 + 1;
  }
  uVar22 = uVar27 + uVar26 + uVar30;
  uVar32 = param_2[2] * param_2[1];
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_2[2];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_2[1];
  uVar29 = SUB168(auVar6 * auVar16,8);
  uVar31 = uVar31 + uVar32;
  uVar23 = uVar32 + uVar31;
  param_1[3] = uVar23;
  uVar28 = uVar29;
  if (uVar31 < uVar32) {
    uVar28 = uVar29 + 1;
  }
  uVar31 = uVar22 + uVar28;
  uVar24 = param_2[2];
  if (uVar23 < uVar32) {
    uVar29 = uVar29 + 1;
  }
  uVar23 = uVar31 + uVar29;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar24;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar24;
  uVar33 = SUB168(auVar7 * auVar17,8);
  uVar32 = uVar23 + uVar24 * uVar24;
  if (uVar32 < uVar24 * uVar24) {
    uVar33 = uVar33 + 1;
  }
  uVar26 = (ulong)(uVar27 + uVar26 < uVar25);
  if (uVar22 < uVar30) {
    uVar26 = uVar26 + 1;
  }
  uVar22 = (ulong)(uVar31 < uVar28);
  if (uVar23 < uVar29) {
    uVar22 = uVar22 + 1;
  }
  uVar22 = uVar26 + uVar22 + uVar33;
  uVar28 = param_2[3] * param_2[1];
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_2[3];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = param_2[1];
  uVar23 = SUB168(auVar8 * auVar18,8);
  uVar32 = uVar32 + uVar28;
  uVar26 = uVar28 + uVar32;
  param_1[4] = uVar26;
  uVar27 = uVar23;
  if (uVar32 < uVar28) {
    uVar27 = uVar23 + 1;
  }
  uVar29 = uVar22 + uVar27;
  if (uVar26 < uVar28) {
    uVar23 = uVar23 + 1;
  }
  uVar26 = uVar29 + uVar23;
  uVar30 = param_2[3] * param_2[2];
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2[3];
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_2[2];
  uVar25 = SUB168(auVar9 * auVar19,8);
  uVar28 = uVar26 + uVar30;
  uVar31 = uVar25;
  if (uVar28 < uVar30) {
    uVar31 = uVar25 + 1;
  }
  uVar22 = (ulong)(uVar22 < uVar33);
  if (uVar29 < uVar27) {
    uVar22 = uVar22 + 1;
  }
  uVar27 = uVar31;
  if (uVar26 < uVar23) {
    uVar27 = uVar31 + 1;
  }
  uVar28 = uVar30 + uVar28;
  param_1[5] = uVar28;
  if (uVar28 < uVar30) {
    uVar25 = uVar25 + 1;
  }
  uVar28 = param_2[3];
  uVar26 = uVar22 + uVar27 + uVar25;
  uVar23 = (ulong)(uVar26 < uVar25);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar28;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar28;
  lVar21 = SUB168(auVar10 * auVar20,8);
  uVar26 = uVar26 + uVar28 * uVar28;
  if (uVar26 < uVar28 * uVar28) {
    uVar23 = uVar23 + 1;
  }
  if (uVar22 + uVar27 < uVar31) {
    lVar21 = lVar21 + 1;
  }
  param_1[6] = uVar26;
  param_1[7] = uVar23 + lVar21;
  return;
}

