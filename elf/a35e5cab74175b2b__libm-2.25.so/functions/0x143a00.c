// 功能：功能未能确认；可见对 ABS、__issignalingf 的调用。
// rea decompile_all
// name: __hypotf_finite
// address: 0x143a00
// body: available
// range: 0x143a00-0x143adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __hypotf_finite(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = ABS(param_1);
  fVar2 = ABS(param_2);
  if ((fVar1 == INFINITY) && (iVar3 = __issignalingf(param_2), iVar3 == 0)) {
LAB_00143aa8:
    return ABS(param_1);
  }
  if ((fVar2 != INFINITY) || (iVar3 = __issignalingf(param_1), iVar3 != 0)) {
    if (0x7f800000 < (uint)fVar1 || 0x7f800000 < (uint)fVar2) {
      return ABS(param_1) * ABS(param_2);
    }
    if (fVar1 != 0.0) {
      if (fVar2 != 0.0) {
        return SQRT(param_2 * param_2 + param_1 * param_1);
      }
      goto LAB_00143aa8;
    }
  }
  return ABS(param_2);
}

