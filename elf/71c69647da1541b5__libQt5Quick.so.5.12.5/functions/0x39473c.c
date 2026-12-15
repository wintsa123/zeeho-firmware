// 功能：功能未能确认；可见对 QPainterPath::currentPosition、sqrt 的调用。
// rea decompile_all
// name: FUN_0039473c
// address: 0x39473c
// body: available
// range: 0x39473c-0x3949a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x394808 to 0x212300 <EXTERNAL>::QPainterPath::lineTo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3949a4 to 0x39456c FUN_0039456c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039473c(float param_1,double param_2,long param_3,double *param_4,double *param_5)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar5 = (double)QPainterPath::currentPosition();
  dVar5 = dVar5 - *param_4;
  dVar12 = *param_5 - *param_4;
  param_2 = param_2 - param_4[1];
  dVar11 = param_5[1] - param_4[1];
  dVar14 = param_2 * param_2 + dVar5 * dVar5;
  dVar6 = sqrt(dVar14);
  dVar7 = sqrt(dVar11 * dVar11 + dVar12 * dVar12);
  fVar3 = (float)dVar7;
  dVar7 = (param_2 * dVar11 + dVar12 * dVar5) / (double)((float)dVar6 * fVar3);
  cVar1 = FUN_00392fb8(ABS(dVar7),0x3ff0000000000000);
  if (cVar1 != '\0') {
    QPainterPath::lineTo((QPointF *)(param_3 + 0x118));
    return;
  }
  dVar7 = acos(dVar7);
  dVar8 = tan(dVar7 * 0.5);
  dVar10 = *param_4;
  dVar9 = param_4[1];
  dVar13 = (double)((float)((double)param_1 / dVar8) / (float)dVar6);
  dVar6 = dVar13 * param_2;
  dVar7 = sqrt(dVar14);
  fVar4 = (float)dVar7;
  dVar7 = -dVar5;
  if ((dVar11 * -dVar5 + dVar12 * param_2) / (double)(fVar3 * fVar4) < 0.0) {
    param_2 = -param_2;
    dVar7 = dVar5;
  }
  dVar14 = dVar10 + dVar13 * dVar5 + param_2 * (double)(param_1 / fVar4);
  dVar6 = dVar9 + dVar6 + dVar7 * (double)(param_1 / fVar4);
  dVar5 = acos(-param_2 / (double)fVar4);
  fVar4 = (float)dVar5;
  if (0.0 < dVar7) {
    fVar4 = 6.2831855 - fVar4;
  }
  dVar5 = (double)((float)((double)param_1 / dVar8) / fVar3);
  dVar7 = (param_4[1] + dVar5 * dVar11) - dVar6;
  dVar11 = (*param_4 + dVar5 * dVar12) - dVar14;
  dVar5 = sqrt(dVar7 * dVar7 + dVar11 * dVar11);
  dVar5 = acos(dVar11 / (double)(float)dVar5);
  fVar3 = (float)dVar5;
  if (dVar7 < 0.0) {
    fVar3 = 6.2831855 - fVar3;
  }
  bVar2 = fVar3 < fVar4 && fVar4 - fVar3 < 3.1415927;
  if (fVar4 < fVar3) {
    bVar2 = 3.1415927 < fVar3 - fVar4 || bVar2;
  }
  FUN_0039456c(dVar14,dVar6,(double)param_1,(double)fVar4,(double)fVar3,param_3,bVar2);
  return;
}

