// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_0013e7dc
// address: 0x13e7dc
// body: available
// range: 0x13e7dc-0x13e7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013e7dc(double param_1,double param_2)

{
  ulong uVar1;
  double *__base;
  size_t __nmemb;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double adStack_28 [5];
  
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  adStack_28[1] = param_1 * param_1;
  adStack_28[3] = param_2 * param_2;
  adStack_28[0] = param_1 * param_1 - adStack_28[1];
  adStack_28[2] = param_2 * param_2 - adStack_28[3];
  __base = adStack_28;
  __nmemb = 4;
  adStack_28[4] = -1.0;
  qsort(adStack_28,5,8,FUN_0013e7b0);
  do {
    __base = __base + 1;
    dVar4 = *__base + __base[-1];
    __base[-1] = (*__base - dVar4) + __base[-1];
    *__base = dVar4;
    qsort(__base,__nmemb,8,FUN_0013e7b0);
    __nmemb = __nmemb - 1;
  } while (__nmemb != 0);
  auVar2._0_8_ = adStack_28[4] + adStack_28[3] + adStack_28[2] + adStack_28[1] + adStack_28[0];
  if ((uVar1 & 0xc00000) == 0) {
    auVar2._8_8_ = 0;
    return auVar2;
  }
  fpcr = uVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar2._0_8_;
  return auVar3;
}

