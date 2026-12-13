// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: catanh
// address: 0x140dc0
// body: available
// range: 0x140dc0-0x1411df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double catanh(double __z)

{
  uint uVar1;
  double dVar2;
  double in_d1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = ABS(__z);
  if (NAN(dVar6)) {
    uVar1 = 0;
joined_r0x0014103c:
    if (NAN(ABS(in_d1))) {
      return NAN;
    }
  }
  else {
    if (dVar6 <= 1.79769313486232e+308) {
      if (2.2250738585072014e-308 <= dVar6) {
        uVar1 = 4;
      }
      else {
        uVar1 = 3;
        if (__z == 0.0) {
          uVar1 = 2;
          goto LAB_00140dec;
        }
      }
      goto joined_r0x0014103c;
    }
    uVar1 = 1;
LAB_00140dec:
    if (NAN(ABS(in_d1))) {
      return (double)((ulong)__z & 0x8000000000000000);
    }
  }
  dVar5 = ABS(in_d1);
  if (1.79769313486232e+308 < dVar5) {
    return (double)((ulong)__z & 0x8000000000000000);
  }
  if ((2.2250738585072014e-308 <= dVar5) || (in_d1 != 0.0)) {
    if (uVar1 < 2) goto LAB_00141158;
  }
  else {
    if (uVar1 < 2) {
LAB_00141158:
      if (uVar1 == 0) {
        return NAN;
      }
      return (double)((ulong)__z & 0x8000000000000000);
    }
    if (uVar1 == 2) {
      return __z;
    }
  }
  if ((7.205759403792794e+16 <= dVar6) || (7.205759403792794e+16 <= dVar5)) {
    dVar2 = (double)((ulong)in_d1 & 0x8000000000000000 ^ 0x3ff921fb54442d18);
    if (dVar5 <= 1.0) {
      dVar3 = 1.0 / __z;
    }
    else if (1.0 < dVar6) {
      dVar6 = (double)__hypot_finite(__z * 0.5,in_d1 * 0.5);
      dVar3 = ((__z / dVar6) / dVar6) * 0.25;
    }
    else {
      dVar3 = (__z / in_d1) / in_d1;
    }
    goto LAB_00140f7c;
  }
  dVar2 = dVar6;
  if ((dVar6 != 1.0) || (4.930380657631324e-32 <= dVar5)) {
    dVar3 = 0.0;
    if (4.930380657631324e-32 <= dVar5) {
      dVar3 = in_d1 * in_d1;
    }
    dVar4 = dVar3 + (1.0 - __z) * (1.0 - __z);
    if (0.5 <= (dVar3 + (__z + 1.0) * (__z + 1.0)) / dVar4) {
      dVar3 = (double)FUN_00134ea8((__z * 4.0) / dVar4);
    }
    else {
      dVar3 = (double)__log_finite();
    }
    dVar3 = dVar3 * 0.25;
    dVar4 = dVar5;
    if (dVar5 <= dVar6) {
      dVar4 = dVar6;
      dVar2 = dVar5;
    }
    if (1.1102230246251565e-16 <= dVar2) {
      dVar6 = dVar4;
      if (1.0 <= dVar4) goto LAB_001410ac;
      if ((0.75 <= dVar4) || (0.5 <= dVar2)) {
        dVar4 = (double)FUN_0013e7e0();
        dVar4 = -dVar4;
      }
      else {
        dVar4 = (1.0 - dVar4) * (dVar4 + 1.0) - dVar2 * dVar2;
      }
    }
    else {
      dVar4 = (1.0 - dVar4) * (dVar4 + 1.0);
      if (dVar4 == 0.0) {
        dVar4 = 0.0;
      }
    }
  }
  else {
    dVar3 = (double)__log_finite(dVar5);
    dVar3 = (0.6931471805599453 - dVar3) *
            (double)((ulong)__z & 0x8000000000000000 | 0x3fe0000000000000);
    if (1.0 < dVar5) {
      dVar6 = dVar5;
    }
    else {
      dVar4 = 0.0;
      dVar2 = dVar5;
      if (dVar5 < 1.1102230246251565e-16) goto LAB_00140ee8;
    }
LAB_001410ac:
    dVar4 = (1.0 - dVar6) * (dVar6 + 1.0) - dVar2 * dVar2;
  }
LAB_00140ee8:
  dVar2 = (double)__atan2_finite(in_d1 + in_d1,dVar4);
  dVar2 = dVar2 * 0.5;
LAB_00140f7c:
  if (ABS(dVar2) < 2.2250738585072014e-308) {
    return dVar3;
  }
  return dVar3;
}

