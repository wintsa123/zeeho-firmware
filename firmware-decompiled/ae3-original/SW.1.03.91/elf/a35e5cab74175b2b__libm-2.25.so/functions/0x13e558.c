// 功能：功能未能确认；可见返回表达式 __x - dVar2。
// rea decompile_all
// name: modf
// address: 0x13e558
// body: available
// range: 0x13e558-0x13e5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double modf(double __x,double *__iptr)

{
  uint uVar1;
  double dVar2;
  ulong uVar3;
  
  uVar1 = ((uint)((ulong)__x >> 0x34) & 0x7ff) - 0x3ff;
  if ((int)uVar1 < 0x34) {
    if ((int)uVar1 < 0) {
      *__iptr = (double)((ulong)__x & 0x8000000000000000);
      return __x;
    }
    uVar3 = 0xfffffffffffff >> ((ulong)uVar1 & 0x3f);
    if (((ulong)__x & uVar3) != 0) {
      dVar2 = (double)((ulong)__x & (uVar3 ^ 0xffffffffffffffff));
      *__iptr = dVar2;
      return __x - dVar2;
    }
    *__iptr = __x;
    dVar2 = (double)((ulong)__x & 0x8000000000000000);
  }
  else {
    dVar2 = __x * 1.0;
    *__iptr = dVar2;
    if ((uVar1 != 0x400) || (((ulong)__x & 0xfffffffffffff) == 0)) {
      return (double)((ulong)__x & 0x8000000000000000);
    }
  }
  return dVar2;
}

