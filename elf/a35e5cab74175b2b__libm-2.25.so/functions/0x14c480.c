// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: catanhf
// address: 0x14c480
// body: available
// range: 0x14c480-0x14c8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float catanhf(float __z)

{
  uint uVar1;
  float fVar2;
  float in_s1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = ABS(__z);
  if (NAN(fVar6)) {
    uVar1 = 0;
joined_r0x0014c6f8:
    if (NAN(ABS(in_s1))) {
      return NAN;
    }
  }
  else {
    if (fVar6 <= 3.4028235e+38) {
      if (1.1754944e-38 <= fVar6) {
        uVar1 = 4;
      }
      else {
        uVar1 = 3;
        if (__z == 0.0) {
          uVar1 = 2;
          goto LAB_0014c4b0;
        }
      }
      goto joined_r0x0014c6f8;
    }
    uVar1 = 1;
LAB_0014c4b0:
    if (NAN(ABS(in_s1))) {
      return (float)((uint)__z & 0x80000000);
    }
  }
  fVar5 = ABS(in_s1);
  if (3.4028235e+38 < fVar5) {
    return (float)((uint)__z & 0x80000000);
  }
  if ((1.1754944e-38 <= fVar5) || (in_s1 != 0.0)) {
    if (uVar1 < 2) goto LAB_0014c81c;
  }
  else {
    if (uVar1 < 2) {
LAB_0014c81c:
      if (uVar1 == 0) {
        return NAN;
      }
      return (float)((uint)__z & 0x80000000);
    }
    if (uVar1 == 2) {
      return __z;
    }
  }
  if ((1.3421773e+08 <= fVar6) || (1.3421773e+08 <= fVar5)) {
    fVar2 = (float)((uint)in_s1 & 0x80000000 ^ 0x3fc90fdb);
    if (fVar5 <= 1.0) {
      fVar3 = 1.0 / __z;
    }
    else if (1.0 < fVar6) {
      fVar6 = (float)__hypotf_finite(__z * 0.5,in_s1 * 0.5);
      fVar3 = ((__z / fVar6) / fVar6) * 0.25;
    }
    else {
      fVar3 = (__z / in_s1) / in_s1;
    }
    goto LAB_0014c634;
  }
  fVar2 = fVar6;
  if ((fVar6 != 1.0) || (1.4210855e-14 <= fVar5)) {
    fVar3 = 0.0;
    if (1.4210855e-14 <= fVar5) {
      fVar3 = in_s1 * in_s1;
    }
    fVar4 = fVar3 + (1.0 - __z) * (1.0 - __z);
    if (0.5 <= (fVar3 + (__z + 1.0) * (__z + 1.0)) / fVar4) {
      fVar3 = (float)FUN_00148c60((__z * 4.0) / fVar4);
    }
    else {
      fVar3 = (float)__logf_finite();
    }
    fVar3 = fVar3 * 0.25;
    fVar4 = fVar5;
    if (fVar5 <= fVar6) {
      fVar4 = fVar6;
      fVar2 = fVar5;
    }
    if (5.9604645e-08 <= fVar2) {
      fVar6 = fVar4;
      if (1.0 <= fVar4) goto LAB_0014c770;
      if ((0.75 <= fVar4) || (0.5 <= fVar2)) {
        fVar4 = (float)FUN_0014a120();
        fVar4 = -fVar4;
      }
      else {
        fVar4 = (1.0 - fVar4) * (fVar4 + 1.0) - fVar2 * fVar2;
      }
    }
    else {
      fVar4 = (1.0 - fVar4) * (fVar4 + 1.0);
      if (fVar4 == 0.0) {
        fVar4 = 0.0;
      }
    }
  }
  else {
    fVar3 = (float)__logf_finite(fVar5);
    fVar3 = (0.6931472 - fVar3) * (float)((uint)__z & 0x80000000 ^ 0x3f000000);
    if (1.0 < fVar5) {
      fVar6 = fVar5;
    }
    else {
      fVar4 = 0.0;
      fVar2 = fVar5;
      if (fVar5 < 5.9604645e-08) goto LAB_0014c5a4;
    }
LAB_0014c770:
    fVar4 = (1.0 - fVar6) * (fVar6 + 1.0) - fVar2 * fVar2;
  }
LAB_0014c5a4:
  fVar2 = (float)__atan2f_finite(in_s1 + in_s1,fVar4);
  fVar2 = fVar2 * 0.5;
LAB_0014c634:
  if (ABS(fVar2) < 1.1754944e-38) {
    return fVar3;
  }
  return fVar3;
}

