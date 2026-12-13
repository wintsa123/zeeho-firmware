// 功能：功能未能确认；可见对 ABS、sincos 的调用。
// rea decompile_all
// name: __j1_finite
// address: 0x12f478
// body: available
// range: 0x12f478-0x12f6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __j1_finite(double param_1)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double extraout_d25;
  double local_10;
  double dStack_8;
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    auVar9._0_8_ = 1.0 / param_1;
    auVar9._8_8_ = 0;
    return auVar9;
  }
  if (0x3fffffff < uVar1) {
    dVar5 = ABS(param_1);
    sincos(dVar5,&local_10,&dStack_8);
    dVar10 = local_10 - dStack_8;
    dVar11 = -local_10 - dStack_8;
    if (uVar1 < 0x7fe00000) {
      dVar6 = cos(dVar5 + dVar5);
      if (local_10 * dStack_8 <= 0.0) {
        dVar11 = dVar6 / dVar10;
      }
      else {
        dVar10 = dVar6 / dVar11;
      }
    }
    if (uVar1 < 0x48000001) {
      FUN_0012f048(dVar5);
      dVar6 = (double)FUN_0012f248(dVar5);
      dVar5 = ((dVar10 * extraout_d25 - dVar11 * dVar6) * 0.5641895835477563) / SQRT(dVar5);
    }
    else {
      dVar5 = (dVar10 * 0.5641895835477563) / SQRT(dVar5);
    }
    dVar10 = -dVar5;
    if (-1 < (long)param_1) {
      dVar10 = dVar5;
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar10;
    return auVar8;
  }
  dVar5 = param_1 * 0.5;
  if ((0x3e3fffff < uVar1) || (param_1 + 1e+300 <= 1.0)) {
    dVar10 = param_1 * param_1;
    dVar11 = dVar10 * dVar10;
    dVar5 = dVar5 + (param_1 *
                    ((dVar10 * -1.599556310840356e-05 + 0.001407056669551897) * dVar11 +
                     dVar10 * -0.0625 + dVar11 * dVar11 * 4.9672799960958445e-08)) /
                    (dVar10 * 0.019153759953836346 + 1.0 +
                     (dVar10 * 1.1771846404262368e-06 + 0.00018594678558863092) * dVar11 +
                    (dVar10 * 1.2354227442613791e-11 + 5.0463625707621704e-09) * dVar11 * dVar11);
  }
  else {
    bVar4 = true;
    if ((dVar5 == 0.0) && (bVar4 = false, !NAN(param_1))) {
      bVar4 = param_1 == 0.0;
    }
    if (!bVar4) {
      puVar3 = PTR_001aef80;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x22;
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar5;
  return auVar7;
}

