// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_div_qr_2n_pi1
// address: 0x13d474
// body: available
// range: 0x13d474-0x13d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_div_qr_2n_pi1
          (long param_1,ulong *param_2,long param_3,long param_4,ulong param_5,ulong param_6,
          ulong param_7)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  
  lVar12 = param_4 * 8 + -0x10;
  lVar1 = param_3 + lVar12;
  uVar8 = *(ulong *)(param_3 + lVar12);
  uVar11 = *(ulong *)(lVar1 + 8);
  if ((uVar11 < param_5) || (uVar11 == param_5 && uVar8 < param_6)) {
    uVar15 = 0;
  }
  else {
    bVar7 = uVar8 < param_6;
    uVar8 = uVar8 - param_6;
    uVar11 = uVar11 - (param_5 + bVar7);
    uVar15 = 1;
  }
  for (lVar12 = param_4 + -3; -1 < lVar12; lVar12 = lVar12 + -1) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar11;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_7;
    uVar13 = SUB168(auVar3 * auVar5,8) + uVar11 + (ulong)CARRY8(uVar11 * param_7,uVar8);
    uVar9 = *(ulong *)(lVar1 + param_4 * -8 + lVar12 * 8 + 0x10);
    uVar10 = uVar9 - param_6;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_6;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar13;
    uVar2 = uVar10 - param_6 * uVar13;
    uVar10 = ((uVar8 - param_5 * uVar13) - (param_5 + (uVar9 < param_6))) -
             (SUB168(auVar4 * auVar6,8) + (ulong)(uVar10 < param_6 * uVar13));
    uVar8 = (ulong)(uVar11 * param_7 + uVar8 <= uVar10);
    uVar11 = -uVar8;
    lVar14 = (uVar13 + 1) - uVar8;
    uVar9 = param_6 & uVar11;
    uVar8 = uVar2 + uVar9;
    uVar11 = uVar10 + (param_5 & uVar11) + (ulong)CARRY8(uVar2,uVar9);
    if ((param_5 <= uVar11) && (param_5 < uVar11 || param_6 <= uVar8)) {
      bVar7 = uVar8 < param_6;
      uVar8 = uVar8 - param_6;
      uVar11 = uVar11 - (param_5 + bVar7);
      lVar14 = lVar14 + 1;
    }
    *(long *)(param_1 + lVar12 * 8) = lVar14;
  }
  *param_2 = uVar8;
  param_2[1] = uVar11;
  return uVar15;
}

