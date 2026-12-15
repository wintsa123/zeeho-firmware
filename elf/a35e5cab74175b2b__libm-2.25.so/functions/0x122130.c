// 功能：功能未能确认；函数体调用了 FUN_00154488。
// rea decompile_all
// name: roundevenl
// address: 0x122130
// body: available
// range: 0x122130-0x122297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] roundevenl(undefined1 param_1 [16])

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  uVar6 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  uVar8 = uVar6 & 0x7fffffffffffffff;
  uVar5 = uVar8 >> 0x30;
  if (uVar5 < 0x406f) {
    uVar1 = (ushort)(uVar8 >> 0x30);
    uVar4 = (uint)uVar1;
    if (uVar5 < 0x4030) {
      if (uVar4 == 0x402f) {
        uVar3 = 0;
        uVar5 = uVar6 - ((long)uVar2 >> 0x3f);
        if ((uVar6 & 1) == 0 && (uVar2 & 0x7fffffffffffffff) == 0) {
          uVar5 = uVar6;
        }
      }
      else if (uVar1 < 0x3fff) {
        uVar6 = uVar6 & 0x8000000000000000;
        uVar3 = 0;
        uVar5 = uVar6;
        if ((uVar4 == 0x3ffe) &&
           (uVar5 = uVar6 | 0x3fff000000000000, uVar2 == 0 && uVar8 < 0x3ffe000000000001)) {
          uVar5 = uVar6;
        }
      }
      else {
        lVar7 = 1L << ((ulong)(0x402e - uVar4) & 0x3f);
        uVar8 = 1L << ((ulong)(0x402f - uVar4) & 0x3f);
        uVar3 = 0;
        uVar5 = uVar6 + lVar7;
        if (((lVar7 - 1U | uVar8) & uVar6) == 0 && uVar2 == 0) {
          uVar5 = uVar6;
        }
        uVar5 = uVar5 & -uVar8;
      }
    }
    else {
      uVar8 = 1L << ((ulong)(0x406e - uVar4) & 0x3f);
      uVar5 = 1L << ((ulong)(0x406f - uVar4) & 0x3f);
      if ((((uVar8 - 1 | uVar5) & uVar2) != 0) && (uVar2 = uVar2 + uVar8, uVar2 < uVar8)) {
        uVar6 = uVar6 + 1;
      }
      uVar3 = -uVar5 & uVar2;
      uVar5 = uVar6;
    }
    auVar9._8_8_ = uVar5;
    auVar9._0_8_ = uVar3;
    return auVar9;
  }
  if (uVar5 == 0x7fff) {
    auVar9 = FUN_00154488(uVar2,uVar2);
    return auVar9;
  }
  return param_1;
}

