// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00143d88
// address: 0x143d88
// body: available
// range: 0x143d88-0x14406b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00143d88(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar4 = ABS(param_1);
  if ((uint)fVar4 < 0x41000000) {
    if ((uint)fVar4 < 0x40f71c58) {
      fVar5 = -149.24745;
      if ((uint)fVar4 < 0x4036db68) {
        fVar5 = -5.310955;
      }
      fVar12 = 2516.3337;
      if ((uint)fVar4 < 0x4036db68) {
        fVar12 = 212.66638;
      }
      fVar10 = 6460.4253;
      if ((uint)fVar4 < 0x4036db68) {
        fVar10 = 882.93585;
      }
      fVar9 = 3704.1482;
      if ((uint)fVar4 < 0x4036db68) {
        fVar9 = 844.78375;
      }
      fVar7 = 709.6892;
      if ((uint)fVar4 < 0x4036db68) {
        fVar7 = 269.3481;
      }
      fVar3 = 166.73395;
      if ((uint)fVar4 < 0x4036db68) {
        fVar3 = 16.252708;
      }
      fVar11 = 170.80809;
      if ((uint)fVar4 < 0x4036db68) {
        fVar11 = 31.666231;
      }
      fVar2 = 42.621845;
      if ((uint)fVar4 < 0x4036db68) {
        fVar2 = 14.495603;
      }
      fVar8 = 3.3442314;
      if ((uint)fVar4 < 0x4036db68) {
        fVar8 = 1.9981917;
      }
      fVar6 = 48.758873;
      fVar1 = 0.073241115;
      if ((uint)fVar4 < 0x4036db68) {
        fVar6 = 30.365585;
        fVar1 = 0.07322343;
      }
      fVar13 = 4.37741e-09;
      if ((uint)fVar4 < 0x4036db68) {
        fVar13 = 1.5044445e-07;
      }
    }
    else {
      fVar5 = -5354.343;
      fVar12 = 35976.754;
      fVar10 = 56751.113;
      fVar9 = 18847.29;
      fVar7 = 2077.8142;
      fVar3 = 1989.9779;
      fVar11 = 1027.2438;
      fVar2 = 135.11157;
      fVar8 = 5.835635;
      fVar6 = 82.77661;
      fVar13 = 1.8408596e-11;
      fVar1 = 0.07324218;
    }
  }
  else {
    fVar5 = -343899.28;
    fVar12 = 840501.56;
    fVar10 = 803309.25;
    fVar9 = 142538.3;
    fVar7 = 8098.3447;
    fVar3 = 37014.625;
    fVar11 = 8859.197;
    fVar2 = 557.6734;
    fVar8 = 11.768207;
    fVar6 = 163.77603;
    fVar1 = 0.07324219;
    fVar13 = 0.0;
  }
  fVar4 = 1.0 / (param_1 * param_1);
  return ((fVar13 + fVar4 * (fVar1 + fVar4 * (fVar8 + fVar4 * (fVar2 + fVar4 * (fVar11 + fVar3 * 
                                                  fVar4))))) /
          (fVar4 * (fVar6 + fVar4 * (fVar7 + fVar4 * (fVar9 + fVar4 * (fVar10 + fVar4 * (fVar12 + 
                                                  fVar5 * fVar4))))) + 1.0) - 0.125) / param_1;
}

