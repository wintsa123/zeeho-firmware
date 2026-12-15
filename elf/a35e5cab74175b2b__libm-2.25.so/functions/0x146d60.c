// 功能：功能未能确认；可见对 ABS、__expf_finite 的调用。
// rea decompile_all
// name: __sinhf_finite
// address: 0x146d60
// body: available
// range: 0x146d60-0x146edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __sinhf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    return param_1 + param_1;
  }
  fVar3 = -0.5;
  if (-1 < (int)param_1) {
    fVar3 = 0.5;
  }
  if (0x41afffff < (uint)fVar2) {
    if ((uint)fVar2 < 0x42b17180) {
      fVar2 = (float)__expf_finite(ABS(param_1));
      return fVar2 * fVar3;
    }
    if ((uint)fVar2 < 0x42b2d4fd) {
      param_1 = (float)__expf_finite(ABS(param_1) * 0.5);
      param_1 = fVar3 * param_1 * param_1;
    }
    else {
      param_1 = param_1 * 1e+37;
    }
    return param_1;
  }
  if ((uint)fVar2 < 0x31800000) {
    if (1.0 < param_1 + 1e+37) {
      return param_1;
    }
    fVar1 = expm1f(ABS(param_1));
  }
  else {
    fVar1 = expm1f(ABS(param_1));
    if (0x3f7fffff < (uint)fVar2) {
      return (fVar1 / (fVar1 + 1.0) + fVar1) * fVar3;
    }
  }
  return (fVar1 * 2.0 - (fVar1 * fVar1) / (fVar1 + 1.0)) * fVar3;
}

