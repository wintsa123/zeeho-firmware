// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: __gmpn_pi1_bdiv_q_1
// address: 0x140858
// body: available
// range: 0x140858-0x1408fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_pi1_bdiv_q_1(ulong *param_1,ulong *param_2,long param_3,ulong param_4,long param_5,
                         ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar7 = *param_2;
  if ((int)param_6 == 0) {
    uVar7 = param_5 * uVar7;
    uVar5 = 0;
    *param_1 = uVar7;
    for (lVar9 = 1; lVar9 < param_3; lVar9 = lVar9 + 1) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar7;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_4;
      uVar7 = (param_2[lVar9] - uVar5) - SUB168(auVar2 * auVar4,8);
      uVar5 = (ulong)(param_2[lVar9] < uVar7);
      uVar7 = param_5 * uVar7;
      param_1[lVar9] = uVar7;
    }
  }
  else {
    uVar5 = 0;
    lVar9 = 1;
    while (uVar8 = uVar7 >> (param_6 & 0x3f), lVar9 < param_3) {
      uVar7 = param_2[lVar9];
      lVar9 = lVar9 + 1;
      uVar8 = uVar7 << ((ulong)(0x40 - (int)param_6) & 0x3f) | uVar8;
      uVar6 = uVar8 - uVar5;
      uVar5 = param_5 * uVar6;
      *param_1 = uVar5;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar5;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_4;
      uVar5 = SUB168(auVar1 * auVar3,8);
      if (uVar8 < uVar6) {
        uVar5 = uVar5 + 1;
      }
      param_1 = param_1 + 1;
    }
    *param_1 = param_5 * (uVar8 - uVar5);
  }
  return uVar5;
}

