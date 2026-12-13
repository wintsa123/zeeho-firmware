// 功能：功能未能确认；可见调用方 __scalb_finite。
// rea decompile_all
// name: FUN_0013e5e0
// address: 0x13e5e0
// body: available
// range: 0x13e5e0-0x13e6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013e5e0(undefined1 param_1 [16],int param_2)

{
  long lVar1;
  double dVar2;
  ulong uVar3;
  undefined8 uVar9;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar9 = param_1._8_8_;
  dVar2 = param_1._0_8_;
  uVar3 = (ulong)dVar2 >> 0x34 & 0x7ff;
  if (uVar3 == 0) {
    if (((ulong)dVar2 & 0xfffffffffffff) == 0) goto LAB_0013e630;
    dVar2 = dVar2 * 18014398509481984.0;
    uVar3 = ((ulong)dVar2 >> 0x34 & 0x7ff) - 0x36;
  }
  else if (uVar3 == 0x7ff) {
    auVar7._0_8_ = dVar2 + dVar2;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  if (-0xc351 < param_2) {
    if ((50000 < param_2) || (lVar1 = uVar3 + (long)param_2, 0x7fe < lVar1)) {
      auVar5._0_8_ = (double)((ulong)dVar2 & 0x8000000000000000 ^ 0x7e37e43c8800759c) * 1e+300;
      auVar5._8_8_ = 0;
      return auVar5;
    }
    if (0 < lVar1) {
      dVar2 = (double)((ulong)dVar2 & 0x800fffffffffffff | lVar1 << 0x34);
      uVar9 = 0;
LAB_0013e630:
      auVar4._8_8_ = uVar9;
      auVar4._0_8_ = dVar2;
      return auVar4;
    }
    if (-0x36 < lVar1) {
      auVar8._0_8_ = (double)((ulong)dVar2 & 0x800fffffffffffff | lVar1 + 0x36 << 0x34) *
                     5.551115123125783e-17;
      auVar8._8_8_ = 0;
      return auVar8;
    }
  }
  auVar6._0_8_ = (double)((ulong)dVar2 & 0x8000000000000000 ^ 0x1a56e1fc2f8f359) * 1e-300;
  auVar6._8_8_ = 0;
  return auVar6;
}

