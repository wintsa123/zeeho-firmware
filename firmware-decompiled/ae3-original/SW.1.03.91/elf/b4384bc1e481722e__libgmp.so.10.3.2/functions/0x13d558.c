// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_div_qr_2u_pi1
// address: 0x13d558
// body: available
// range: 0x13d558-0x13d69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_div_qr_2u_pi1
               (long param_1,ulong *param_2,long param_3,long param_4,ulong param_5,ulong param_6,
               uint param_7,ulong param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  
  lVar11 = param_3 + param_4 * 8;
  uVar19 = (ulong)(0x40 - param_7);
  uVar12 = *(ulong *)(lVar11 + -0x10);
  uVar13 = *(ulong *)(lVar11 + -8);
  uVar17 = uVar13 >> (uVar19 & 0x3f);
  uVar15 = uVar13 << ((ulong)param_7 & 0x3f) | uVar12 >> (uVar19 & 0x3f);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar17;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_8;
  uVar12 = uVar12 << ((ulong)param_7 & 0x3f);
  uVar10 = SUB168(auVar1 * auVar5,8) + uVar17 + (ulong)CARRY8(uVar17 * param_8,uVar15);
  uVar13 = uVar12 - param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_6;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar10;
  uVar14 = uVar13 - uVar10 * param_6;
  uVar16 = ((uVar15 - uVar10 * param_5) - (param_5 + (uVar12 < param_6))) -
           (SUB168(auVar2 * auVar6,8) + (ulong)(uVar13 < uVar10 * param_6));
  uVar12 = (ulong)(uVar17 * param_8 + uVar15 <= uVar16);
  uVar13 = -uVar12;
  lVar11 = (uVar10 + 1) - uVar12;
  uVar10 = param_6 & uVar13;
  uVar12 = uVar14 + uVar10;
  uVar13 = uVar16 + (param_5 & uVar13) + (ulong)CARRY8(uVar14,uVar10);
  if ((param_5 <= uVar13) && (param_5 < uVar13 || param_6 <= uVar12)) {
    bVar9 = uVar12 < param_6;
    uVar12 = uVar12 - param_6;
    uVar13 = uVar13 - (param_5 + bVar9);
    lVar11 = lVar11 + 1;
  }
  for (param_4 = param_4 + -3; -1 < param_4; param_4 = param_4 + -1) {
    uVar15 = *(ulong *)(param_3 + param_4 * 8);
    uVar12 = uVar15 >> (uVar19 & 0x3f) | uVar12;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar13;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_8;
    uVar16 = SUB168(auVar3 * auVar7,8) + uVar13 + (ulong)CARRY8(uVar13 * param_8,uVar12);
    uVar15 = uVar15 << ((ulong)param_7 & 0x3f);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_6;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar16;
    uVar14 = uVar15 - param_6;
    uVar10 = uVar14 - param_6 * uVar16;
    uVar15 = ((uVar12 - param_5 * uVar16) - (param_5 + (uVar15 < param_6))) -
             (SUB168(auVar4 * auVar8,8) + (ulong)(uVar14 < param_6 * uVar16));
    uVar12 = (ulong)(uVar13 * param_8 + uVar12 <= uVar15);
    uVar13 = -uVar12;
    lVar18 = (uVar16 + 1) - uVar12;
    uVar14 = param_6 & uVar13;
    uVar12 = uVar10 + uVar14;
    uVar13 = uVar15 + (param_5 & uVar13) + (ulong)CARRY8(uVar10,uVar14);
    if ((param_5 <= uVar13) && (param_5 < uVar13 || param_6 <= uVar12)) {
      bVar9 = uVar12 < param_6;
      uVar12 = uVar12 - param_6;
      uVar13 = uVar13 - (param_5 + bVar9);
      lVar18 = lVar18 + 1;
    }
    *(long *)(param_1 + param_4 * 8) = lVar18;
  }
  *param_2 = uVar12 >> ((ulong)param_7 & 0x3f) | uVar13 << (uVar19 & 0x3f);
  param_2[1] = uVar13 >> ((ulong)param_7 & 0x3f);
  return lVar11;
}

