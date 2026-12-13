// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: csin
// address: 0x140040
// body: available
// range: 0x140040-0x1403e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double csin(double __z)

{
  double in_d1;
  double dVar1;
  double dVar2;
  double local_10;
  double local_8;
  
  dVar1 = ABS(__z);
  dVar2 = ABS(in_d1);
  if (NAN(dVar1)) {
    if (NAN(dVar2)) {
      return NAN;
    }
  }
  else {
    if (dVar1 <= 1.79769313486232e+308) {
      if ((2.2250738585072014e-308 <= dVar1) || (__z != 0.0)) {
        if (NAN(dVar2)) {
          return NAN;
        }
        if (1.79769313486232e+308 < dVar2) {
          if (2.2250738585072014e-308 < dVar1) {
            sincos(dVar1,&local_10,&local_8);
            dVar1 = local_10;
          }
          dVar1 = (double)((ulong)dVar1 & 0x8000000000000000 | 0x7ff0000000000000);
          if ((long)__z < 0) {
            dVar1 = -dVar1;
          }
          if ((long)in_d1 < 0) {
            return dVar1;
          }
          return dVar1;
        }
      }
      else {
        if (NAN(dVar2)) {
          if ((long)__z < 0) {
            return -0.0;
          }
          return 0.0;
        }
        if (1.79769313486232e+308 < dVar2) {
          if ((long)__z < 0) {
            return -0.0;
          }
          return 0.0;
        }
      }
      if (dVar1 <= 2.2250738585072014e-308) {
        local_8 = 1.0;
        local_10 = dVar1;
      }
      else {
        sincos(dVar1,&local_10,&local_8);
      }
      if ((long)__z < 0) {
        local_10 = -local_10;
      }
      if (dVar2 <= 709.0) {
        dVar2 = (double)__cosh_finite();
        dVar2 = dVar2 * local_10;
        dVar1 = (double)__sinh_finite();
        dVar1 = dVar1 * local_8;
      }
      else {
        dVar1 = (double)__exp_finite(0x4086280000000000);
        if ((long)in_d1 < 0) {
          local_8 = -local_8;
        }
        dVar2 = dVar2 - 709.0;
        local_10 = dVar1 * 0.5 * local_10;
        local_8 = dVar1 * 0.5 * local_8;
        if (709.0 < dVar2) {
          dVar2 = dVar2 - 709.0;
          local_10 = local_10 * dVar1;
          local_8 = local_8 * dVar1;
          if (709.0 < dVar2) {
            dVar2 = local_10 * 1.79769313486232e+308;
            dVar1 = local_8 * 1.79769313486232e+308;
            goto LAB_00140230;
          }
        }
        dVar1 = (double)__exp_finite(dVar2);
        dVar2 = dVar1 * local_10;
        dVar1 = dVar1 * local_8;
      }
LAB_00140230:
      if (2.2250738585072014e-308 <= ABS(dVar1)) {
        return dVar2;
      }
      return dVar2;
    }
    if (NAN(dVar2)) {
      return NAN;
    }
  }
  if (1.79769313486232e+308 < dVar2) {
    dVar1 = dVar1 - dVar1;
  }
  else if ((2.2250738585072014e-308 <= dVar2) || (in_d1 != 0.0)) {
    feraiseexcept(1);
    dVar1 = NAN;
  }
  else {
    dVar1 = dVar1 - dVar1;
  }
  return dVar1;
}

