// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001476a0
// address: 0x1476a0
// body: available
// range: 0x1476a0-0x1478ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001476a0(float param_1,float param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = ABS(param_1);
  uVar1 = (int)param_1 >> 0x1e;
  if ((uint)fVar2 < 0x39000000) {
    if ((int)param_1 == 0) {
      if (param_3 == -1 && fVar2 == 0.0) {
        return 1.0 / ABS(param_1);
      }
      if (param_3 != 1) {
        return -1.0 / param_1;
      }
      if (1.1754944e-38 <= ABS(param_1)) {
        return param_1;
      }
      return param_1;
    }
  }
  else if (0x3f2ca13f < (uint)fVar2) {
    if ((int)param_1 < 0) {
      param_1 = -param_1;
      param_2 = -param_2;
    }
    param_1 = (3.7748947e-08 - param_2) + (0.7853981 - param_1);
    param_2 = 0.0;
    if (ABS(param_1) < 0.00012207031) {
      return (float)(int)((1 - (uVar1 & 2)) * param_3) * (1.0 - param_1 * (float)(param_3 << 1));
    }
  }
  fVar4 = param_1 * param_1;
  fVar3 = fVar4 * fVar4;
  fVar4 = param_2 + fVar4 * (param_2 +
                            param_1 * fVar4 *
                            (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -1.8558638e-05 +
                                                                7.8179444e-05) + 0.00058804126) +
                                              0.003592079) + 0.021869488) + 0.13333334 +
                            fVar4 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * 2.5907306e-05 +
                                                                        7.140725e-05) +
                                                               0.00024646314) + 0.0014562095) +
                                             0.00886324) + 0.053968254))) +
          param_1 * fVar4 * 0.33333334;
  fVar3 = param_1 + fVar4;
  if (0x3f2ca13f < (uint)fVar2) {
    return ((float)param_3 - (param_1 - ((fVar3 * fVar3) / (fVar3 + (float)param_3) - fVar4)) * 2.0)
           * (float)(int)(1 - (uVar1 & 2));
  }
  if (param_3 == 1) {
    return fVar3;
  }
  fVar2 = (float)((uint)(-1.0 / fVar3) & 0xfffff000);
  return fVar2 + (-1.0 / fVar3) *
                 (fVar2 * (float)((uint)fVar3 & 0xfffff000) + 1.0 +
                 (fVar4 - ((float)((uint)fVar3 & 0xfffff000) - param_1)) * fVar2);
}

