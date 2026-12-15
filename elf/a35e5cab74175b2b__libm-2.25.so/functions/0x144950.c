// 功能：功能未能确认；可见对 ABS、sincosf 的调用。
// rea decompile_all
// name: __j1f_finite
// address: 0x144950
// body: available
// range: 0x144950-0x144b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __j1f_finite(float param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float extraout_s21;
  float local_8;
  float fStack_4;
  
  fVar6 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar6) {
    return 1.0 / param_1;
  }
  if (0x3fffffff < (uint)fVar6) {
    fVar4 = ABS(param_1);
    sincosf(fVar4,&local_8,&fStack_4);
    fVar7 = local_8 - fStack_4;
    fVar8 = -local_8 - fStack_4;
    if ((uint)fVar6 < 0x7f000000) {
      fVar5 = cosf(fVar4 + fVar4);
      if (local_8 * fStack_4 <= 0.0) {
        fVar8 = fVar5 / fVar7;
      }
      else {
        fVar7 = fVar5 / fVar8;
      }
    }
    if ((uint)fVar6 < 0x48000001) {
      FUN_00144508(fVar4);
      fVar6 = (float)FUN_001447b0(fVar4);
      fVar6 = ((fVar7 * extraout_s21 - fVar8 * fVar6) * 0.5641896) / SQRT(fVar4);
    }
    else {
      fVar6 = (fVar7 * 0.5641896) / SQRT(fVar4);
    }
    fVar4 = -fVar6;
    if (-1 < (int)param_1) {
      fVar4 = fVar6;
    }
    return fVar4;
  }
  fVar4 = param_1 * 0.5;
  if ((0x31ffffff < (uint)fVar6) || (param_1 + 1e+30 <= 1.0)) {
    fVar6 = param_1 * param_1;
    fVar4 = fVar4 + (param_1 *
                    (fVar6 * (fVar6 * (fVar6 * 4.96728e-08 + -1.5995563e-05) + 0.0014070567) +
                    -0.0625) * fVar6) /
                    (fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * 1.2354227e-11 + 5.0463624e-09) +
                                               1.1771847e-06) + 0.00018594679) + 0.01915376) + 1.0);
  }
  else {
    bVar3 = true;
    if ((fVar4 == 0.0) && (bVar3 = false, !NAN(param_1))) {
      bVar3 = param_1 == 0.0;
    }
    if (!bVar3) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x22;
    }
  }
  return fVar4;
}

