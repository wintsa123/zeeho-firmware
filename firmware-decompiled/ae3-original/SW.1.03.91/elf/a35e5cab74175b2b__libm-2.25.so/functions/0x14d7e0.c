// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: csqrtf
// address: 0x14d7e0
// body: available
// range: 0x14d7e0-0x14dba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

float csqrtf(float __z)

{
  int iVar1;
  float in_s1;
  float fVar2;
  float fVar3;
  
  fVar2 = ABS(__z);
  fVar3 = ABS(in_s1);
  if (NAN(fVar2)) {
    if (fVar3 <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  if (3.4028235e+38 < fVar2) {
    if (NAN(fVar3)) {
      if (0.0 <= __z) {
        return __z;
      }
      fVar2 = NAN;
    }
    else {
      if (3.4028235e+38 < fVar3) {
        return INFINITY;
      }
      if (0.0 <= __z) {
        return __z;
      }
      fVar2 = 0.0;
    }
    return fVar2;
  }
  if ((1.1754944e-38 <= fVar2) || (__z != 0.0)) {
    if (NAN(fVar3)) {
      return NAN;
    }
    if (3.4028235e+38 < fVar3) {
      return INFINITY;
    }
    if ((1.1754944e-38 <= fVar3) || (in_s1 != 0.0)) {
      if (8.5070587e+37 < fVar2) {
        iVar1 = 1;
        __z = (float)FUN_00149f48(__z,0xfffffffe);
        in_s1 = (float)FUN_00149f48(in_s1,0xfffffffe);
      }
      else if (fVar3 <= 8.5070587e+37) {
        if ((2.3509887e-38 <= fVar2) || (2.3509887e-38 <= fVar3)) {
          iVar1 = 0;
        }
        else {
          iVar1 = -0xc;
          __z = (float)FUN_00149f48(__z,0x18);
          in_s1 = (float)FUN_00149f48(in_s1,0x18);
        }
      }
      else {
        fVar3 = 0.0;
        if (4.7019774e-38 <= fVar2) {
          fVar3 = (float)FUN_00149f48(__z,0xfffffffe);
        }
        __z = fVar3;
        iVar1 = 1;
        in_s1 = (float)FUN_00149f48(in_s1,0xfffffffe);
      }
      fVar2 = (float)__hypotf_finite(__z,in_s1);
      if (__z <= 0.0) {
        fVar2 = SQRT((fVar2 - __z) * 0.5);
        if ((iVar1 == 1) && (ABS(in_s1) < 1.0)) {
          FUN_00149f48(fVar2,1);
          return ABS(in_s1 / fVar2);
        }
        fVar3 = ABS((in_s1 / fVar2) * 0.5);
      }
      else {
        fVar3 = SQRT((fVar2 + __z) * 0.5);
        if ((iVar1 == 1) && (ABS(in_s1) < 1.0)) {
          fVar2 = (float)FUN_00149f48(fVar3,1);
          return fVar2;
        }
        fVar2 = (in_s1 / fVar3) * 0.5;
      }
      if (iVar1 != 0) {
        fVar3 = (float)FUN_00149f48(fVar3,iVar1);
        FUN_00149f48(fVar2,iVar1);
      }
      return fVar3;
    }
  }
  else {
    if (NAN(fVar3)) {
      return NAN;
    }
    if (3.4028235e+38 < fVar3) {
      return INFINITY;
    }
    if ((1.1754944e-38 <= fVar3) || (in_s1 != 0.0)) {
      if (fVar3 < 2.3509887e-38) {
        fVar2 = SQRT(fVar3 + fVar3) * 0.5;
      }
      else {
        fVar2 = SQRT(fVar3 * 0.5);
      }
      return fVar2;
    }
  }
  if (__z < 0.0) {
    return 0.0;
  }
  return ABS(SQRT(__z));
}

