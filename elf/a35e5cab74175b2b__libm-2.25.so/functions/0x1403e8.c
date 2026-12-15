// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: casinh
// address: 0x1403e8
// body: available
// range: 0x1403e8-0x140527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140478 to 0x140528 FUN_00140528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double casinh(double __z)

{
  double in_d1;
  double dVar1;
  double dVar2;
  
  dVar1 = ABS(__z);
  dVar2 = ABS(in_d1);
  if (NAN(dVar1)) {
    if (!NAN(dVar2)) {
      if (1.79769313486232e+308 < dVar2) {
        return (double)((ulong)__z & 0x8000000000000000 | 0x7ff0000000000000);
      }
      if ((dVar2 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (dVar1 <= 1.79769313486232e+308) {
      if ((2.2250738585072014e-308 <= dVar1) || (__z != 0.0)) {
        if (NAN(dVar2)) {
          return NAN;
        }
        if (dVar2 <= 1.79769313486232e+308) goto LAB_00140474;
      }
      else {
        if (NAN(dVar2)) {
          return NAN;
        }
        if (dVar2 <= 1.79769313486232e+308) {
          if ((dVar2 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
            return __z;
          }
LAB_00140474:
          dVar1 = (double)FUN_00140528(0);
          return dVar1;
        }
      }
LAB_001404c4:
      return (double)((ulong)__z & 0x8000000000000000 | 0x7ff0000000000000);
    }
    if (!NAN(dVar2)) {
      if (dVar2 <= 1.79769313486232e+308) {
        return __z;
      }
      goto LAB_001404c4;
    }
  }
  return __z;
}

