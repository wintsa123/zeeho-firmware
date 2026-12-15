// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_mod_1_1p
// address: 0x122a98
// body: available
// range: 0x122a98-0x122b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_mod_1_1p(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  
  lVar1 = param_1 + param_2 * 8;
  uVar2 = param_4[2];
  uVar12 = *(ulong *)(lVar1 + -0x10);
  uVar11 = *(ulong *)(lVar1 + -8);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar11;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar2;
  uVar11 = uVar2 * uVar11;
  uVar13 = uVar11 + uVar12;
  uVar12 = SUB168(auVar3 * auVar7,8) + (ulong)CARRY8(uVar11,uVar12);
  for (param_2 = param_2 + -3; -1 < param_2; param_2 = param_2 + -1) {
    uVar15 = *(ulong *)(param_1 + param_2 * 8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar13;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar2;
    uVar14 = uVar13 * uVar2;
    uVar11 = uVar14 + uVar15;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_4[3];
    uVar12 = uVar12 * param_4[3];
    uVar13 = uVar12 + uVar11;
    uVar12 = SUB168(auVar6 * auVar10,8) + SUB168(auVar5 * auVar9,8) + (ulong)CARRY8(uVar14,uVar15) +
             (ulong)CARRY8(uVar12,uVar11);
  }
  uVar2 = param_4[1];
  if ((int)uVar2 != 0) {
    uVar12 = uVar13 >> ((ulong)(0x40 - (int)uVar2) & 0x3f) | uVar12 << (uVar2 & 0x3f);
  }
  uVar13 = uVar13 << (uVar2 & 0x3f);
  uVar12 = uVar12 - (-(ulong)(param_3 <= uVar12) & param_3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar12;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *param_4;
  uVar11 = *param_4 * uVar12;
  uVar12 = uVar13 - param_3 * (SUB168(auVar4 * auVar8,8) + uVar12 + 1 + (ulong)CARRY8(uVar11,uVar13)
                              );
  uVar12 = (-(ulong)(uVar11 + uVar13 < uVar12) & param_3) + uVar12;
  if (param_3 <= uVar12) {
    uVar12 = uVar12 - param_3;
  }
  return uVar12 >> (uVar2 & 0x3f);
}

