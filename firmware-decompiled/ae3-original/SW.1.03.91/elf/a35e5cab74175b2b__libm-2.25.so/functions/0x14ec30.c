// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_0014ec30
// address: 0x14ec30
// body: available
// range: 0x14ec30-0x14eeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ec30(double param_1,double param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = param_1 * param_1;
  dVar2 = dVar5 + param_2 * (param_1 + param_1);
  dVar6 = (param_1 * param_1 - dVar5) + param_1 * param_2 * 2.0;
  dVar1 = dVar5 + dVar6;
  dVar6 = (dVar5 - dVar1) + dVar6;
  dVar2 = (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.007947025040072742 +
                                                       0.00836387371937758) + 0.009762238656816696)
                                     + 0.011551791438485243) + 0.013964843843786694) +
                   0.017352764422456823) + 0.02237215909091179) * dVar2;
  dVar5 = dVar2 + 0.030381944444444437;
  if (ABS(dVar2) <= 0.030381944444444437) {
    dVar2 = (0.030381944444444437 - dVar5) + dVar2 + 0.0 + -1.2669108566898312e-19;
  }
  else {
    dVar2 = (dVar2 - dVar5) + 0.030381944444444437 + -1.2669108566898312e-19 + 0.0;
  }
  dVar3 = dVar2 + dVar5;
  dVar4 = dVar1 * dVar3;
  dVar3 = ((dVar5 - dVar3) + dVar2) * dVar1 + dVar3 * dVar6 + (dVar1 * dVar3 - dVar4);
  dVar2 = dVar4 + dVar3;
  dVar5 = dVar2 + 0.044642857142857144;
  dVar3 = (dVar4 - dVar2) + dVar3;
  if (ABS(dVar2) <= 0.044642857142857144) {
    dVar3 = (0.044642857142857144 - dVar5) + dVar2 + dVar3 + -9.791173457414722e-19;
  }
  else {
    dVar3 = (dVar2 - dVar5) + 0.044642857142857144 + -9.791173457414722e-19 + dVar3;
  }
  dVar2 = dVar3 + dVar5;
  dVar4 = dVar1 * dVar2;
  dVar2 = ((dVar5 - dVar2) + dVar3) * dVar1 + dVar2 * dVar6 + (dVar1 * dVar2 - dVar4);
  dVar5 = dVar4 + dVar2;
  dVar3 = dVar5 + 0.075;
  dVar2 = (dVar4 - dVar5) + dVar2;
  if (ABS(dVar5) <= 0.075) {
    dVar2 = (0.075 - dVar3) + dVar5 + dVar2 + 2.77554728865089e-18;
  }
  else {
    dVar2 = (dVar5 - dVar3) + 0.075 + 2.77554728865089e-18 + dVar2;
  }
  dVar5 = dVar2 + dVar3;
  dVar4 = dVar1 * dVar5;
  dVar5 = ((dVar3 - dVar5) + dVar2) * dVar1 + dVar5 * dVar6 + (dVar1 * dVar5 - dVar4);
  dVar3 = dVar4 + dVar5;
  dVar2 = dVar3 + 0.16666666666666666;
  dVar5 = (dVar4 - dVar3) + dVar5;
  if (ABS(dVar3) <= 0.16666666666666666) {
    dVar5 = (0.16666666666666666 - dVar2) + dVar3 + dVar5 + 9.251858541975385e-18;
  }
  else {
    dVar5 = (dVar3 - dVar2) + 0.16666666666666666 + 9.251858541975385e-18 + dVar5;
  }
  dVar4 = dVar5 + dVar2;
  dVar3 = dVar1 * dVar4;
  dVar6 = ((dVar2 - dVar4) + dVar5) * dVar1 + dVar4 * dVar6 + (dVar1 * dVar4 - dVar3);
  dVar2 = dVar3 + dVar6;
  dVar5 = param_1 * dVar2;
  dVar2 = ((dVar3 - dVar2) + dVar6) * param_1 + dVar2 * param_2 + (param_1 * dVar2 - dVar5);
  dVar1 = dVar5 + dVar2;
  dVar6 = param_1 + dVar1;
  dVar2 = (dVar5 - dVar1) + dVar2;
  if (ABS(dVar1) <= ABS(param_1)) {
    param_2 = (param_1 - dVar6) + dVar1 + dVar2 + param_2;
    dVar2 = param_2 + dVar6;
    *param_3 = dVar2;
    param_3[1] = (dVar6 - dVar2) + param_2;
    return;
  }
  dVar2 = (dVar1 - dVar6) + param_1 + param_2 + dVar2;
  dVar1 = dVar2 + dVar6;
  *param_3 = dVar1;
  param_3[1] = (dVar6 - dVar1) + dVar2;
  return;
}

