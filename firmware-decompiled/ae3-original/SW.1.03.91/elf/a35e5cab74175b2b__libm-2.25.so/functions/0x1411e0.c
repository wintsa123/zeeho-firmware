// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: catan
// address: 0x1411e0
// body: available
// range: 0x1411e0-0x1415f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double catan(double __z)

{
  double in_d1;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = ABS(__z);
  dVar4 = ABS(in_d1);
  if (NAN(dVar3)) {
    if (NAN(dVar4)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar4) {
      return NAN;
    }
    return NAN;
  }
  if (1.79769313486232e+308 < dVar3) {
    return (double)((ulong)__z & 0x8000000000000000 ^ 0x3ff921fb54442d18);
  }
  if ((2.2250738585072014e-308 <= dVar3) || (__z != 0.0)) {
    if (NAN(dVar4)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar4) goto LAB_001415b4;
  }
  else {
    if (NAN(dVar4)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar4) {
LAB_001415b4:
      return (double)((ulong)__z & 0x8000000000000000 ^ 0x3ff921fb54442d18);
    }
    if ((dVar4 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
      return __z;
    }
  }
  if ((7.205759403792794e+16 <= dVar3) || (7.205759403792794e+16 <= dVar4)) {
    dVar1 = (double)((ulong)__z & 0x8000000000000000 ^ 0x3ff921fb54442d18);
    if (dVar3 <= 1.0) {
      dVar3 = 1.0 / in_d1;
    }
    else if (1.0 < dVar4) {
      dVar3 = (double)__hypot_finite(__z * 0.5,in_d1 * 0.5);
      dVar3 = ((in_d1 / dVar3) / dVar3) * 0.25;
    }
    else {
      dVar3 = (in_d1 / __z) / __z;
    }
    goto LAB_00141390;
  }
  if (dVar3 < dVar4) {
    dVar1 = dVar4;
    dVar2 = dVar3;
    if (1.1102230246251565e-16 <= dVar3) goto LAB_0014145c;
LAB_001412bc:
    dVar1 = (1.0 - dVar1) * (dVar1 + 1.0);
    if (dVar1 == 0.0) {
      dVar1 = 0.0;
    }
  }
  else {
    dVar1 = dVar3;
    dVar2 = dVar4;
    if (dVar4 < 1.1102230246251565e-16) goto LAB_001412bc;
LAB_0014145c:
    if (dVar1 < 1.0) {
      if ((0.75 <= dVar1) || (0.5 <= dVar2)) {
        dVar1 = (double)FUN_0013e7e0();
        dVar1 = -dVar1;
      }
      else {
        dVar1 = (1.0 - dVar1) * (dVar1 + 1.0) - dVar2 * dVar2;
      }
    }
    else {
      dVar1 = (1.0 - dVar1) * (dVar1 + 1.0) - dVar2 * dVar2;
    }
  }
  dVar1 = (double)__atan2_finite(__z + __z,dVar1);
  dVar1 = dVar1 * 0.5;
  if ((dVar4 != 1.0) || (4.930380657631324e-32 <= dVar3)) {
    if (dVar3 < 4.930380657631324e-32) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = __z * __z;
    }
    dVar4 = dVar3 + (in_d1 - 1.0) * (in_d1 - 1.0);
    if (0.5 <= (dVar3 + (in_d1 + 1.0) * (in_d1 + 1.0)) / dVar4) {
      dVar3 = (double)FUN_00134ea8((in_d1 * 4.0) / dVar4);
      dVar3 = dVar3 * 0.25;
    }
    else {
      dVar3 = (double)__log_finite();
      dVar3 = dVar3 * 0.25;
    }
  }
  else {
    dVar3 = (double)__log_finite(dVar3);
    dVar3 = (0.6931471805599453 - dVar3) *
            (double)((ulong)in_d1 & 0x8000000000000000 ^ 0x3fe0000000000000);
  }
LAB_00141390:
  if (ABS(dVar3) < 2.2250738585072014e-308) {
    return dVar1;
  }
  return dVar1;
}

