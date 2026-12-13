// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: cexp
// address: 0x141af8
// body: available
// range: 0x141af8-0x141deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double cexp(double __z)

{
  double in_d1;
  double dVar1;
  ulong uVar2;
  double local_10;
  double dStack_8;
  
  dVar1 = ABS(in_d1);
  if (NAN(ABS(__z))) {
    if (NAN(dVar1)) {
      return NAN;
    }
    if (((dVar1 <= 1.79769313486232e+308) && (dVar1 < 2.2250738585072014e-308)) && (in_d1 == 0.0)) {
      return NAN;
    }
LAB_00141b54:
    feraiseexcept(1);
    return NAN;
  }
  if (1.79769313486232e+308 < ABS(__z)) {
    if (1.79769313486232e+308 < dVar1) {
      if ((long)__z < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if (2.2250738585072014e-308 <= dVar1) {
      uVar2 = 0;
      if (-1 < (long)__z) {
        uVar2 = 0x7ff0000000000000;
      }
    }
    else {
      if (in_d1 == 0.0) {
        dVar1 = 0.0;
        if (-1 < (long)__z) {
          dVar1 = INFINITY;
        }
        return dVar1;
      }
      uVar2 = 0;
      if (-1 < (long)__z) {
        uVar2 = 0x7ff0000000000000;
      }
    }
    if (dVar1 <= 2.2250738585072014e-308) {
      dStack_8 = 1.0;
    }
    else {
      sincos(in_d1,&local_10,&dStack_8);
    }
    return (double)((ulong)dStack_8 ^ ((ulong)dStack_8 ^ uVar2) & 0x7fffffffffffffff);
  }
  if (1.79769313486232e+308 < dVar1) goto LAB_00141b54;
  if (dVar1 <= 2.2250738585072014e-308) {
    dStack_8 = 1.0;
    local_10 = in_d1;
  }
  else {
    sincos(in_d1,&local_10,&dStack_8);
  }
  if (709.0 < __z) {
    dVar1 = (double)__exp_finite(0x4086280000000000);
    __z = __z - 709.0;
    local_10 = dVar1 * local_10;
    dStack_8 = dVar1 * dStack_8;
    if (709.0 < __z) {
      local_10 = local_10 * dVar1;
      dStack_8 = dStack_8 * dVar1;
      __z = __z - 709.0;
      goto LAB_00141c0c;
    }
  }
  else {
LAB_00141c0c:
    if (709.0 < __z) {
      dStack_8 = dStack_8 * 1.79769313486232e+308;
      local_10 = local_10 * 1.79769313486232e+308;
      goto LAB_00141c28;
    }
  }
  dVar1 = (double)__exp_finite(__z);
  local_10 = dVar1 * local_10;
  dStack_8 = dVar1 * dStack_8;
LAB_00141c28:
  if (ABS(local_10) < 2.2250738585072014e-308) {
    return dStack_8;
  }
  return dStack_8;
}

