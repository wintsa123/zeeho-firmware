// 功能：功能未能确认；可见对 ABS、__logf_finite 的调用。
// rea decompile_all
// name: FUN_00144294
// address: 0x144294
// body: available
// range: 0x144294-0x144297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00144294(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float extraout_s24;
  float fStack_8;
  float fStack_4;
  
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (fVar1 == 0.0) {
    param_1 = param_1 - INFINITY;
  }
  else if ((int)param_1 < 0) {
    param_1 = 0.0 / (param_1 * 0.0);
  }
  else if ((uint)fVar1 < 0x40000000) {
    if ((uint)fVar1 < 0x39800001) {
      fVar1 = (float)__logf_finite();
      param_1 = fVar1 * 0.63661975 + -0.0738043;
    }
    else {
      fVar4 = param_1 * param_1;
      fVar1 = (float)__j0f_finite();
      fVar2 = (float)__logf_finite(param_1);
      param_1 = (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * -3.982052e-11 + 1.9559014e-08)
                                                    + -3.8140706e-06) + 0.00034745343) +
                                  -0.013818568) + 0.17666645) + -0.0738043) /
                (fVar4 * (fVar4 * (fVar4 * (fVar4 * 4.4111031e-10 + 2.5915085e-07) + 7.6006865e-05)
                         + 0.012730484) + 1.0) + fVar1 * fVar2 * 0.63661975;
    }
  }
  else {
    sincosf(param_1,&fStack_8,&fStack_4);
    fVar2 = fStack_8 - fStack_4;
    fVar4 = fStack_8 + fStack_4;
    if ((uint)fVar1 < 0x7f000000) {
      fVar3 = cosf(param_1 + param_1);
      if (fStack_8 * fStack_4 < 0.0) {
        fVar4 = -fVar3 / fVar2;
      }
      else {
        fVar2 = -fVar3 / fVar4;
      }
    }
    if ((uint)fVar1 < 0x48000001) {
      FUN_00143ae0(param_1);
      fVar1 = (float)FUN_00143d88(param_1);
      param_1 = ((fVar4 * fVar1 + extraout_s24 * fVar2) * 0.5641896) / SQRT(param_1);
    }
    else {
      param_1 = (fVar2 * 0.5641896) / SQRT(param_1);
    }
  }
  return param_1;
}

