// 功能：功能未能确认；可见对 ABS、sincosf 的调用。
// rea decompile_all
// name: FUN_0014406c
// address: 0x14406c
// body: available
// range: 0x14406c-0x14406f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0014406c(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float __x;
  float fVar4;
  float extraout_s24;
  float fStack_8;
  float fStack_4;
  
  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x7f800000) {
    __x = ABS(param_1);
    if ((uint)fVar2 < 0x40000000) {
      if ((uint)fVar2 < 0x39000000) {
        fVar1 = 1.0;
        if (0x31ffffff < (uint)fVar2) {
          fVar1 = 1.0 - __x * __x * 0.25;
        }
      }
      else {
        param_1 = param_1 * param_1;
        fVar1 = ((param_1 * (param_1 * (param_1 * -4.618327e-09 + 1.8295405e-06) + -0.0001899793) +
                 0.015625) * param_1) /
                (param_1 * (param_1 * (param_1 * (param_1 * 1.1661401e-09 + 5.135465e-07) +
                                      0.000116926785) + 0.015619103) + 1.0);
        if ((uint)fVar2 < 0x3f800000) {
          fVar1 = param_1 * (fVar1 - 0.25) + 1.0;
        }
        else {
          fVar1 = param_1 * fVar1 + (1.0 - __x * 0.5) * (__x * 0.5 + 1.0);
        }
      }
    }
    else {
      sincosf(__x,&fStack_8,&fStack_4);
      fVar4 = fStack_8 - fStack_4;
      fVar1 = fStack_8 + fStack_4;
      if ((uint)fVar2 < 0x7f000000) {
        fVar3 = cosf(__x + __x);
        if (fStack_8 * fStack_4 < 0.0) {
          fVar1 = -fVar3 / fVar4;
        }
        else {
          fVar4 = -fVar3 / fVar1;
        }
      }
      if ((uint)fVar2 < 0x48000001) {
        FUN_00143ae0(__x);
        fVar2 = (float)FUN_00143d88(__x);
        fVar1 = ((fVar1 * extraout_s24 - fVar4 * fVar2) * 0.5641896) / SQRT(__x);
      }
      else {
        fVar1 = (fVar1 * 0.5641896) / SQRT(__x);
      }
    }
  }
  else {
    fVar1 = 1.0 / (param_1 * param_1);
  }
  return fVar1;
}

