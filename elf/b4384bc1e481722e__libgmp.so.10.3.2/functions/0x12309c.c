// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_mod_1s_4p
// address: 0x12309c
// body: available
// range: 0x12309c-0x12322f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_mod_1s_4p(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  ulong *puVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  
  lVar1 = param_1 + param_2 * 8;
  uVar34 = param_2 & 3;
  uVar33 = param_4[2];
  uVar4 = param_4[3];
  uVar31 = param_4[4];
  uVar32 = *(ulong *)(lVar1 + -8);
  if (uVar34 == 2) {
    lVar30 = param_2 - 2;
    uVar34 = *(ulong *)(lVar1 + -0x10);
    uVar37 = uVar32;
  }
  else if (uVar34 == 3) {
    lVar30 = param_2 - 3;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = *(ulong *)(lVar1 + -0x10);
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar33;
    uVar35 = uVar33 * *(ulong *)(lVar1 + -0x10);
    uVar37 = uVar35 + *(ulong *)(lVar1 + -0x18);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar32;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar4;
    uVar34 = uVar32 * uVar4 + uVar37;
    uVar37 = SUB168(auVar11 * auVar23,8) +
             SUB168(auVar10 * auVar22,8) + (ulong)CARRY8(uVar35,*(ulong *)(lVar1 + -0x18)) +
             (ulong)CARRY8(uVar32 * uVar4,uVar37);
  }
  else if (uVar34 == 1) {
    lVar30 = param_2 - 1;
    uVar37 = 0;
    uVar34 = uVar32;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = *(ulong *)(lVar1 + -0x18);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar33;
    lVar30 = param_2 - 4;
    uVar37 = uVar33 * *(ulong *)(lVar1 + -0x18);
    uVar34 = uVar37 + *(ulong *)(lVar1 + -0x20);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulong *)(lVar1 + -0x10);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar4;
    uVar38 = uVar4 * *(ulong *)(lVar1 + -0x10);
    uVar35 = uVar34 + uVar38;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar32;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar31;
    uVar37 = SUB168(auVar7 * auVar19,8) +
             SUB168(auVar5 * auVar17,8) + (ulong)CARRY8(uVar37,*(ulong *)(lVar1 + -0x20)) +
             SUB168(auVar6 * auVar18,8) + (ulong)CARRY8(uVar34,uVar38) +
             (ulong)CARRY8(uVar32 * uVar31,uVar35);
    uVar34 = uVar32 * uVar31 + uVar35;
  }
  puVar29 = (ulong *)(param_1 + lVar30 * 8);
  while( true ) {
    lVar30 = lVar30 + -4;
    if (lVar30 < 0) break;
    uVar3 = puVar29[-4];
    auVar12._8_8_ = 0;
    auVar12._0_8_ = puVar29[-3];
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar33;
    uVar39 = uVar33 * puVar29[-3];
    uVar32 = uVar39 + uVar3;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = puVar29[-2];
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar4;
    uVar40 = uVar4 * puVar29[-2];
    uVar35 = uVar32 + uVar40;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = puVar29[-1];
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar31;
    uVar41 = uVar31 * puVar29[-1];
    uVar38 = uVar35 + uVar41;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar34;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = param_4[5];
    uVar36 = uVar34 * param_4[5];
    uVar2 = uVar38 + uVar36;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar37;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = param_4[6];
    uVar37 = uVar37 * param_4[6];
    uVar34 = uVar37 + uVar2;
    uVar37 = SUB168(auVar16 * auVar28,8) +
             SUB168(auVar12 * auVar24,8) + (ulong)CARRY8(uVar39,uVar3) + SUB168(auVar13 * auVar25,8)
             + (ulong)CARRY8(uVar32,uVar40) + SUB168(auVar14 * auVar26,8) +
             (ulong)CARRY8(uVar35,uVar41) + SUB168(auVar15 * auVar27,8) +
             (ulong)CARRY8(uVar38,uVar36) + (ulong)CARRY8(uVar37,uVar2);
    puVar29 = puVar29 + -4;
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar37;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar33;
  uVar31 = uVar34 + uVar37 * uVar33;
  uVar4 = param_4[1];
  uVar33 = uVar31 >> ((ulong)(0x40 - (int)uVar4) & 0x3f) |
           SUB168(auVar8 * auVar20,8) + (ulong)CARRY8(uVar34,uVar37 * uVar33) << (uVar4 & 0x3f);
  uVar31 = uVar31 << (uVar4 & 0x3f);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar33;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = *param_4;
  uVar32 = *param_4 * uVar33;
  uVar33 = uVar31 - param_3 * (SUB168(auVar9 * auVar21,8) + uVar33 + 1 +
                              (ulong)CARRY8(uVar32,uVar31));
  uVar33 = (-(ulong)(uVar32 + uVar31 < uVar33) & param_3) + uVar33;
  if (param_3 <= uVar33) {
    uVar33 = uVar33 - param_3;
  }
  return uVar33 >> (uVar4 & 0x3f);
}

