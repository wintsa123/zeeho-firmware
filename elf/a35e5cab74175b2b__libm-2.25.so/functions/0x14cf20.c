// 功能：功能未能确认；可见对 ABS、sincosf 的调用。
// rea decompile_all
// name: ctanhf
// address: 0x14cf20
// body: available
// range: 0x14cf20-0x14d1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float ctanhf(float __z)

{
  float fVar1;
  float in_s1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_8;
  float local_4;
  
  fVar4 = ABS(__z);
  if (3.4028235e+38 < fVar4) {
    if (3.4028235e+38 < fVar4) {
      fVar4 = (float)((uint)__z & 0x80000000 ^ 0x3f800000);
      if (3.4028235e+38 < ABS(in_s1)) {
        return fVar4;
      }
      if (ABS(in_s1) <= 1.0) {
        return fVar4;
      }
      sincosf(in_s1,&local_8,&local_4);
      return fVar4;
    }
  }
  else {
    if (ABS(in_s1) <= 3.4028235e+38) {
      if (ABS(in_s1) <= 1.1754944e-38) {
        local_4 = 1.0;
        local_8 = in_s1;
      }
      else {
        sincosf(in_s1,&local_8,&local_4);
      }
      if (44.0 < fVar4) {
        fVar1 = (float)__expf_finite(0x42b00000);
        fVar4 = fVar4 - 44.0;
        fVar3 = (float)((uint)__z & 0x80000000 ^ 0x3f800000);
        fVar2 = (local_8 * 4.0 * local_4) / fVar1;
        if (fVar4 <= 44.0) {
          fVar4 = (float)__expf_finite(fVar4 + fVar4);
          fVar2 = fVar2 / fVar4;
        }
        else {
          fVar2 = fVar2 / fVar1;
        }
      }
      else {
        if (1.1754944e-38 < fVar4) {
          fVar1 = (float)__sinhf_finite(__z);
          fVar3 = (float)__coshf_finite(__z);
          fVar4 = ABS(fVar1);
        }
        else {
          fVar3 = 1.0;
          fVar1 = __z;
        }
        fVar2 = local_4 * local_4;
        if (ABS(local_4) * 1.1920929e-07 < fVar4) {
          fVar2 = fVar2 + fVar1 * fVar1;
        }
        fVar3 = (fVar1 * fVar3) / fVar2;
        fVar2 = (local_4 * local_8) / fVar2;
      }
      if (1.1754944e-38 <= ABS(fVar2)) {
        return fVar3;
      }
      return fVar3;
    }
    if (3.4028235e+38 < fVar4) {
      return (float)((uint)__z & 0x80000000 ^ 0x3f800000);
    }
  }
  if (in_s1 != 0.0) {
    if (3.4028235e+38 < ABS(in_s1)) {
      feraiseexcept(1);
      __z = NAN;
    }
    else {
      __z = NAN;
    }
  }
  return __z;
}

