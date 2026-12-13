// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: csqrt
// address: 0x142180
// body: available
// range: 0x142180-0x14255f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

double csqrt(double __z)

{
  int iVar1;
  double in_d1;
  double dVar2;
  double dVar3;
  
  dVar3 = ABS(__z);
  dVar2 = ABS(in_d1);
  if (NAN(dVar3)) {
    if (dVar2 <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  if (1.79769313486232e+308 < dVar3) {
    if (NAN(dVar2)) {
      if (__z < 0.0) {
        return NAN;
      }
    }
    else {
      if (1.79769313486232e+308 < dVar2) {
        return INFINITY;
      }
      if (__z < 0.0) {
        return 0.0;
      }
    }
    return __z;
  }
  if ((2.2250738585072014e-308 <= dVar3) || (__z != 0.0)) {
    if (NAN(dVar2)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar2) {
      return INFINITY;
    }
    if ((2.2250738585072014e-308 <= dVar2) || (in_d1 != 0.0)) {
      if (4.4942328371557893e+307 < dVar3) {
        iVar1 = 1;
        __z = (double)FUN_0013e5e0(__z,0xfffffffe);
        in_d1 = (double)FUN_0013e5e0(0xfffffffe);
      }
      else if (dVar2 <= 4.4942328371557893e+307) {
        if ((4.450147717014403e-308 <= dVar3) || (4.450147717014403e-308 <= dVar2)) {
          iVar1 = 0;
        }
        else {
          iVar1 = -0x1b;
          __z = (double)FUN_0013e5e0(__z,0x36);
          in_d1 = (double)FUN_0013e5e0(0x36);
        }
      }
      else {
        dVar2 = 0.0;
        if (8.900295434028806e-308 <= dVar3) {
          dVar2 = (double)FUN_0013e5e0(__z,0xfffffffe);
        }
        __z = dVar2;
        iVar1 = 1;
        in_d1 = (double)FUN_0013e5e0(0xfffffffe);
      }
      dVar2 = (double)__hypot_finite(__z,in_d1);
      if (__z <= 0.0) {
        dVar2 = SQRT((dVar2 - __z) * 0.5);
        if ((iVar1 == 1) && (ABS(in_d1) < 1.0)) {
          FUN_0013e5e0(dVar2,1);
          return ABS(in_d1 / dVar2);
        }
        dVar3 = ABS((in_d1 / dVar2) * 0.5);
      }
      else {
        dVar3 = SQRT((dVar2 + __z) * 0.5);
        if ((iVar1 == 1) && (ABS(in_d1) < 1.0)) {
          dVar2 = (double)FUN_0013e5e0(dVar3,1);
          return dVar2;
        }
        dVar2 = (in_d1 / dVar3) * 0.5;
      }
      if (iVar1 != 0) {
        dVar3 = (double)FUN_0013e5e0(dVar3,iVar1);
        FUN_0013e5e0(dVar2,iVar1);
      }
      return dVar3;
    }
  }
  else {
    if (NAN(dVar2)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar2) {
      return INFINITY;
    }
    if ((2.2250738585072014e-308 <= dVar2) || (in_d1 != 0.0)) {
      if (dVar2 < 4.450147717014403e-308) {
        dVar2 = SQRT(dVar2 + dVar2) * 0.5;
      }
      else {
        dVar2 = SQRT(dVar2 * 0.5);
      }
      return dVar2;
    }
  }
  if (__z < 0.0) {
    return 0.0;
  }
  return ABS(SQRT(__z));
}

