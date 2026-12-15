// 功能：功能未能确认；可见对 ABS、__expf_finite 的调用。
// rea decompile_all
// name: erfcf
// address: 0x148388
// body: available
// range: 0x148388-0x14891f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float erfcf(float param_1)

{
  long lVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar5) {
    return (float)(((uint)param_1 >> 0x1f) << 1) + 1.0 / param_1;
  }
  if ((uint)fVar5 < 0x3f580000) {
    if ((uint)fVar5 < 0x32800000) {
      return 1.0 - param_1;
    }
    fVar6 = param_1 * param_1;
    fVar5 = 1.0;
    fVar6 = ((fVar6 * (fVar6 * (fVar6 * (fVar6 * -2.3763017e-05 + -0.0057702702) + -0.02848175) +
                      -0.3250421) + 0.12837917) /
            (fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * -3.9602282e-06 + 0.00013249474) +
                                       0.005081306) + 0.06502225) + 0.3979172) + 1.0)) * param_1;
    if (0x3e7fffff < (int)param_1) {
      fVar5 = 0.5;
      param_1 = param_1 - 0.5;
    }
    return fVar5 - (param_1 + fVar6);
  }
  if ((uint)fVar5 < 0x3fa00000) {
    fVar5 = ABS(param_1) - 1.0;
    fVar5 = (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * -0.0021663755 + 0.035478305) +
                                                -0.110894695) + 0.31834662) + -0.37220788) +
                     0.4148561) + -0.0023621186) /
            (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 0.0119845 + 0.013637084) +
                                                0.12617122) + 0.071828656) + 0.54039794) +
                     0.10642088) + 1.0);
    if ((int)param_1 < 0) {
      return fVar5 + 0.8450629 + 1.0;
    }
    return 0.15493709 - fVar5;
  }
  if ((uint)fVar5 < 0x41e00000) {
    fVar6 = ABS(param_1);
    fVar3 = 1.0 / (param_1 * param_1);
    if ((uint)fVar5 < 0x4036db6d) {
      fVar5 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -0.060424414 + 6.5702496
                                                                   ) + 108.635) + 429.00815) +
                                        645.38727) + 434.5659) + 137.65776) + 19.651272;
      fVar7 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -9.814329 + -81.28744) +
                                                          -184.60509) + -162.39667) + -62.37533) +
                               -10.558626) + -0.69385856) + -0.009864944;
    }
    else {
      if ((-1 >= (int)param_1 && fVar5 != 5.9999995) &&
          (-1 < (int)param_1 || 0x40bffffe < (uint)fVar5)) goto LAB_001488c0;
      fVar5 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -22.440952 + 474.52853) +
                                                 2553.0503) + 3199.8582) + 1536.7296) + 325.7925) +
              30.33806;
      fVar7 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -483.5192 + -1025.0951) +
                                                 -637.56647) + -160.63638) + -17.757956) +
                      -0.79928327) + -0.009864943;
    }
    fVar8 = (float)((uint)fVar6 & 0xffffe000);
    fVar4 = (float)__expf_finite(-0.5625 - fVar8 * fVar8);
    fVar5 = (float)__expf_finite(fVar7 / (fVar3 * fVar5 + 1.0) + (fVar8 + fVar6) * (fVar8 - fVar6));
    fVar6 = (fVar4 * fVar5) / fVar6;
    if ((int)param_1 < 1) {
      fVar6 = 2.0 - fVar6;
    }
    else if (fVar6 == 0.0) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
  }
  else {
    if (0 < (int)param_1) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
      return 0.0;
    }
LAB_001488c0:
    fVar6 = 2.0;
  }
  return fVar6;
}

