// 功能：功能未能确认；可见对 ABS、sincos 的调用。
// rea decompile_all
// name: ctan
// address: 0x1415f8
// body: available
// range: 0x1415f8-0x141867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double ctan(double __z)

{
  double dVar1;
  double in_d1;
  double dVar2;
  double dVar3;
  double dVar4;
  double local_10;
  double local_8;
  
  dVar3 = ABS(__z);
  dVar4 = ABS(in_d1);
  if (1.79769313486232e+308 < dVar3) {
    if (dVar4 <= 1.79769313486232e+308) goto LAB_001417c0;
  }
  else {
    if (dVar4 <= 1.79769313486232e+308) {
      if (dVar3 <= 2.2250738585072014e-308) {
        local_8 = 1.0;
        local_10 = __z;
      }
      else {
        sincos(__z,&local_10,&local_8);
      }
      if (354.0 < dVar4) {
        dVar1 = (double)__exp_finite(0x4086200000000000);
        dVar4 = dVar4 - 354.0;
        dVar3 = (double)((ulong)in_d1 & 0x8000000000000000 | 0x3ff0000000000000);
        dVar2 = (local_10 * 4.0 * local_8) / dVar1;
        if (dVar4 <= 354.0) {
          dVar1 = (double)__exp_finite(dVar4 + dVar4);
        }
        dVar2 = dVar2 / dVar1;
      }
      else {
        if (2.2250738585072014e-308 < dVar4) {
          in_d1 = (double)__sinh_finite();
          dVar3 = (double)__cosh_finite();
          dVar4 = ABS(in_d1);
        }
        else {
          dVar3 = 1.0;
        }
        dVar2 = local_8 * local_8;
        if (ABS(local_8) * 2.220446049250313e-16 < dVar4) {
          dVar2 = dVar2 + in_d1 * in_d1;
        }
        dVar3 = (in_d1 * dVar3) / dVar2;
        dVar2 = (local_8 * local_10) / dVar2;
      }
      if (ABS(dVar3) < 2.2250738585072014e-308) {
        return dVar2;
      }
      return dVar2;
    }
    if (dVar4 <= 1.79769313486232e+308) {
LAB_001417c0:
      if (__z == 0.0) {
        return __z;
      }
      if (dVar3 <= 1.79769313486232e+308) {
        return NAN;
      }
      feraiseexcept(1);
      return NAN;
    }
    if (1.0 < dVar3) {
      sincos(__z,&local_10,&local_8);
      __z = local_10 * local_8;
    }
  }
  return (double)((ulong)__z & 0x8000000000000000);
}

