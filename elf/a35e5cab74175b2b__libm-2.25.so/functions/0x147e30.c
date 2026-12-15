// 功能：功能未能确认；可见对 ABS、__expf_finite 的调用。
// rea decompile_all
// name: erff
// address: 0x147e30
// body: available
// range: 0x147e30-0x148383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float erff(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = ABS(param_1);
  if ((uint)fVar4 < 0x7f800000) {
    if ((uint)fVar4 < 0x3f580000) {
      if (0x317fffff < (uint)fVar4) {
        fVar4 = param_1 * param_1;
        return param_1 + ((fVar4 * (fVar4 * (fVar4 * (fVar4 * -2.3763017e-05 + -0.0057702702) +
                                            -0.02848175) + -0.3250421) + 0.12837917) /
                         (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * -3.9602282e-06 + 0.00013249474
                                                             ) + 0.005081306) + 0.06502225) +
                                  0.3979172) + 1.0)) * param_1;
      }
      if ((uint)fVar4 < 0x4000000) {
        fVar1 = (param_1 * 2.0540667 + param_1 * 16.0) * 0.0625;
      }
      else {
        fVar1 = param_1 + param_1 * 0.12837917;
      }
    }
    else if ((uint)fVar4 < 0x3fa00000) {
      fVar4 = ABS(param_1) - 1.0;
      fVar1 = (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * -0.0021663755 + 0.035478305) +
                                                  -0.110894695) + 0.31834662) + -0.37220788) +
                       0.4148561) + -0.0023621186) /
              (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * 0.0119845 + 0.013637084) +
                                                  0.12617122) + 0.071828656) + 0.54039794) +
                       0.10642088) + 1.0);
      if ((int)param_1 < 0) {
        fVar1 = -0.8450629 - fVar1;
      }
      else {
        fVar1 = fVar1 + 0.8450629;
      }
    }
    else if ((uint)fVar4 < 0x40c00000) {
      fVar1 = ABS(param_1);
      fVar2 = 1.0 / (param_1 * param_1);
      if ((uint)fVar4 < 0x4036db6e) {
        fVar4 = fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * -0.060424414 +
                                                                     6.5702496) + 108.635) +
                                                   429.00815) + 645.38727) + 434.5659) + 137.65776)
                + 19.651272;
        fVar5 = fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * -9.814329 + -81.28744)
                                                            + -184.60509) + -162.39667) + -62.37533)
                                 + -10.558626) + -0.69385856) + -0.009864944;
      }
      else {
        fVar4 = fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * -22.440952 + 474.52853) +
                                                   2553.0503) + 3199.8582) + 1536.7296) + 325.7925)
                + 30.33806;
        fVar5 = fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * (fVar2 * -483.5192 + -1025.0951) +
                                                   -637.56647) + -160.63638) + -17.757956) +
                        -0.79928327) + -0.009864943;
      }
      fVar6 = (float)((uint)fVar1 & 0xfffff000);
      fVar3 = (float)__expf_finite(-0.5625 - fVar6 * fVar6);
      fVar4 = (float)__expf_finite(fVar5 / (fVar2 * fVar4 + 1.0) + (fVar6 + fVar1) * (fVar6 - fVar1)
                                  );
      fVar1 = (fVar3 * fVar4) / fVar1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 - 1.0;
      }
      else {
        fVar1 = 1.0 - fVar1;
      }
    }
    else if ((int)param_1 < 0) {
      fVar1 = -1.0;
    }
    else {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = (float)(((int)param_1 >> 0x1f) * 2 + 1) + 1.0 / param_1;
  }
  return fVar1;
}

