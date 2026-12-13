// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: __logf_finite
// address: 0x145d78
// body: available
// range: 0x145d78-0x145fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __logf_finite(float param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((int)param_1 < 0x800000) {
    if (ABS(param_1) == 0.0) {
      return -INFINITY;
    }
    if ((int)param_1 < 0) {
      return (param_1 - param_1) / (param_1 - param_1);
    }
    iVar2 = -0x19;
    param_1 = param_1 * 33554432.0;
  }
  else {
    iVar2 = 0;
  }
  if (0x7f7fffff < (int)param_1) {
    return param_1 + param_1;
  }
  uVar1 = (uint)param_1 & 0x7fffff;
  iVar2 = ((int)param_1 >> 0x17) + -0x7f + iVar2 + (uVar1 + 0x4afb20 >> 0x17);
  fVar3 = (float)(uVar1 + 0x4afb20 & 0x800000 ^ 0x3f800000 | uVar1) - 1.0;
  if ((uVar1 + 0xf & 0x7fffff) < 0x10) {
    if (fVar3 == 0.0) {
      if (iVar2 == 0) {
        return 0.0;
      }
      return (float)iVar2 * 9.058001e-06 + (float)iVar2 * 0.6931381;
    }
    fVar4 = (0.5 - fVar3 * 0.33333334) * fVar3 * fVar3;
    if (iVar2 != 0) {
      return (float)iVar2 * 0.6931381 - ((fVar4 - (float)iVar2 * 9.058001e-06) - fVar3);
    }
  }
  else {
    fVar4 = fVar3 / (fVar3 + 2.0);
    fVar7 = (float)iVar2;
    fVar6 = fVar4 * fVar4;
    fVar5 = fVar6 * fVar6;
    fVar5 = (fVar5 * (fVar5 * (fVar5 * 0.14798199 + 0.18183573) + 0.2857143) + 0.6666667) * fVar6 +
            fVar5 * (fVar5 * (fVar5 * 0.15313838 + 0.22222199) + 0.4);
    if (0 < (int)(0x35c288 - uVar1 | uVar1 - 0x30a3d0)) {
      fVar6 = fVar3 * 0.5 * fVar3;
      fVar4 = (fVar5 + fVar6) * fVar4;
      if (iVar2 == 0) {
        return fVar3 - (fVar6 - fVar4);
      }
      return fVar7 * 0.6931381 - ((fVar6 - (fVar4 + fVar7 * 9.058001e-06)) - fVar3);
    }
    fVar4 = (fVar3 - fVar5) * fVar4;
    if (iVar2 != 0) {
      return fVar7 * 0.6931381 - ((fVar4 - fVar7 * 9.058001e-06) - fVar3);
    }
  }
  return fVar3 - fVar4;
}

