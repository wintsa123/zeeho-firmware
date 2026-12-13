// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: llroundl
// address: 0x1202f8
// body: available
// range: 0x1202f8-0x120427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long llroundl(undefined1 param_1 [16])

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar3 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar6 = uVar3 >> 0x30 & 0x7fff;
  iVar2 = 1;
  if (0x7fffffffffffffff < uVar3) {
    iVar2 = -1;
  }
  uVar1 = uVar6 - 0x3fff;
  uVar3 = uVar3 & 0xffffffffffff | 0x1000000000000;
  iVar5 = (int)uVar1;
  if ((long)uVar1 < 0x30) {
    if ((long)uVar1 < 0) {
      lVar4 = (long)iVar2;
      if (uVar6 != 0x3ffe) {
        lVar4 = 0;
      }
      return lVar4;
    }
    uVar3 = (0x800000000000 >> (uVar1 & 0x3f)) + uVar3 >> ((ulong)(0x30 - iVar5) & 0x3f);
  }
  else {
    if (0x3e < (long)uVar1) {
      iVar2 = FUN_00155cd8(uVar7,0x1000000000000);
      if (iVar2 < 1) {
        feraiseexcept(1);
        return -0x8000000000000000;
      }
      lVar4 = FUN_001574b8(uVar7);
      return lVar4;
    }
    uVar6 = (0x8000000000000000U >> ((ulong)(iVar5 - 0x30) & 0x3f)) + uVar7;
    if (uVar6 < uVar7) {
      uVar3 = uVar3 + 1;
    }
    if ((uVar1 != 0x30) &&
       (uVar3 = uVar6 >> ((ulong)(0x70 - iVar5) & 0x3f) | uVar3 << ((ulong)(iVar5 - 0x30) & 0x3f),
       iVar2 == 1 && uVar3 == 0x8000000000000000)) {
      feraiseexcept(1);
    }
  }
  return (long)iVar2 * uVar3;
}

