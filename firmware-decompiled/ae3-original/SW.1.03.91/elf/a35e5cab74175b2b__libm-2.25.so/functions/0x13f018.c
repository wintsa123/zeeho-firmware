// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: roundeven
// address: 0x13f018
// body: available
// range: 0x13f018-0x13f0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] roundeven(undefined1 param_1 [16])

{
  double dVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  dVar5 = param_1._0_8_;
  dVar1 = ABS(dVar5);
  uVar3 = (ulong)dVar1 >> 0x34;
  if (uVar3 < 0x433) {
    uVar2 = (uint)((ulong)dVar1 >> 0x34);
    if (uVar3 < 0x3ff) {
      uVar3 = (ulong)dVar5 & 0x8000000000000000 | 0x3ff0000000000000;
      if (uVar2 != 0x3fe || (ulong)dVar1 < 0x3fe0000000000001) {
        uVar3 = (ulong)dVar5 & 0x8000000000000000;
      }
    }
    else {
      lVar4 = 1L << ((ulong)(0x432 - uVar2) & 0x3f);
      uVar3 = 1L << ((ulong)(0x433 - uVar2) & 0x3f);
      dVar1 = (double)((long)dVar5 + lVar4);
      if (((lVar4 - 1U | uVar3) & (ulong)dVar5) == 0) {
        dVar1 = dVar5;
      }
      uVar3 = -uVar3 & (ulong)dVar1;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar3;
    return auVar6;
  }
  if (uVar3 == 0x7ff) {
    auVar7._0_8_ = dVar5 + dVar5;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  return param_1;
}

