// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001447b0
// address: 0x1447b0
// body: available
// range: 0x1447b0-0x14494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001447b0(float param_1)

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
  float fVar14;
  
  fVar9 = 1.0 / (param_1 * param_1);
  fVar1 = ABS(param_1);
  fVar6 = -294490.25;
  if ((uint)fVar1 < 0x40200000) {
    fVar6 = -4.959499;
  }
  fVar5 = 666601.25;
  if ((uint)fVar1 < 0x40200000) {
    fVar5 = 155.949;
  }
  fVar13 = 133875.34;
  fVar3 = 719657.75;
  if ((uint)fVar1 < 0x40200000) {
    fVar13 = 757.5028;
    fVar3 = 739.3932;
  }
  fVar11 = 7825.386;
  fVar4 = -48438.51;
  if ((uint)fVar1 < 0x40200000) {
    fVar11 = 252.98155;
    fVar4 = -21.371922;
  }
  fVar7 = -11849.807;
  if ((uint)fVar1 < 0x40200000) {
    fVar7 = -42.325314;
  }
  fVar2 = -759.60175;
  if ((uint)fVar1 < 0x40200000) {
    fVar2 = -19.663616;
  }
  fVar12 = -16.271753;
  if ((uint)fVar1 < 0x40200000) {
    fVar12 = -2.7522056;
  }
  fVar8 = 161.39537;
  if ((uint)fVar1 < 0x40200000) {
    fVar8 = 29.533363;
  }
  fVar10 = -0.10253906;
  if ((uint)fVar1 < 0x40200000) {
    fVar10 = -0.102517046;
  }
  fVar14 = 0.0;
  if ((uint)fVar1 < 0x40200000) {
    fVar14 = -1.7838173e-07;
  }
  return ((fVar14 + fVar9 * (fVar10 + fVar9 * (fVar12 + fVar9 * (fVar2 + fVar9 * (fVar7 + fVar4 * 
                                                  fVar9))))) /
          (fVar9 * (fVar8 + fVar9 * (fVar11 + fVar9 * (fVar13 + fVar9 * (fVar3 + fVar9 * (fVar5 + 
                                                  fVar6 * fVar9))))) + 1.0) + 0.375) / param_1;
}

