// 功能：功能未能确认；可见对 ABS、frexp 的调用。
// rea decompile_all
// name: cbrt
// address: 0x1340c0
// body: available
// range: 0x1340c0-0x1341e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double cbrt(double __x)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int local_4;
  
  dVar3 = ABS(__x);
  dVar1 = frexp(dVar3,&local_4);
  if ((local_4 == 0) &&
     ((1.79769313486232e+308 < dVar3 || ((dVar3 < 2.2250738585072014e-308 && (__x == 0.0)))))) {
    return __x + __x;
  }
  dVar3 = dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (0.7849323449766392 -
                                                      dVar1 * 0.14526389938548637) +
                                             -1.8346927748361308) + 2.4469312256353444) +
                           -2.114994941673713) + 1.508191937815849) + 0.35489576504391984;
  dVar2 = dVar3 * dVar3 * dVar3;
  dVar3 = (((dVar2 + dVar1 * 2.0) * dVar3) / (dVar1 + dVar2 * 2.0)) *
          *(double *)(&DAT_00194f90 + (long)(local_4 % 3 + 2) * 8);
  dVar1 = -dVar3;
  if (0.0 < __x) {
    dVar1 = dVar3;
  }
  dVar1 = scalbn(dVar1,local_4 / 3);
  return dVar1;
}

