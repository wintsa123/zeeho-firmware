// 功能：功能未能确认；可见对 ABS、__j1f_finite 的调用。
// rea decompile_all
// name: __y1f_finite
// address: 0x144b98
// body: available
// range: 0x144b98-0x144e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __y1f_finite(float param_1)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_8;
  float fStack_4;
  
  fVar4 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar4) {
    return 1.0 / (param_1 + param_1 * param_1);
  }
  if (ABS(param_1) == 0.0) {
    return param_1 - INFINITY;
  }
  if ((int)param_1 < 0) {
    return 0.0 / (param_1 * 0.0);
  }
  if ((uint)fVar4 < 0x40000000) {
    if (0x33000000 < (uint)fVar4) {
      fVar6 = param_1 * param_1;
      fVar4 = (float)__j1f_finite();
      fVar8 = (float)__logf_finite(param_1);
      return (fVar4 * fVar8 - 1.0 / param_1) * 0.63661975 +
             param_1 * ((fVar6 * (fVar6 * (fVar6 * (fVar6 * -9.190992e-08 + 2.352526e-05) +
                                          -0.0019125689) + 0.050443873) + -0.1960571) /
                       (fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * 1.6655925e-11 + 6.2274146e-09) +
                                                  1.356088e-06) + 0.00020255258) + 0.019916732) +
                       1.0));
    }
    param_1 = -0.63661975 / param_1;
    if (ABS(param_1) <= 3.4028235e+38) {
      return param_1;
    }
    puVar3 = PTR_001aef80;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
    return param_1;
  }
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  sincosf(param_1,&local_8,&fStack_4);
  fVar6 = fStack_4;
  fVar8 = local_8;
  fVar7 = -local_8 - fStack_4;
  if ((uint)fVar4 < 0x7f000000) {
    fVar5 = cosf(param_1 + param_1);
    if (local_8 * fStack_4 <= 0.0) {
      fVar8 = fVar8 - fVar6;
      fVar7 = fVar5 / fVar8;
    }
    else {
      fVar8 = fVar5 / fVar7;
    }
    if ((uint)fVar4 < 0x48000001) {
      fVar4 = (float)FUN_00144508(param_1);
      fVar6 = (float)FUN_001447b0(param_1);
      fVar4 = ((fVar8 * fVar6 + fVar4 * fVar7) * 0.5641896) / SQRT(param_1);
      goto LAB_00144c2c;
    }
  }
  fVar4 = (fVar7 * 0.5641896) / SQRT(param_1);
LAB_00144c2c:
  if ((uVar1 & 0xc00000) == 0) {
    return fVar4;
  }
  fpcr = uVar1;
  return fVar4;
}

