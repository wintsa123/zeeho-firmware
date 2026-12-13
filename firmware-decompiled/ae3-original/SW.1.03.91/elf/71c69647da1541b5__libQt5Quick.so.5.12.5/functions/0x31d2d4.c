// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0031d2d4
// address: 0x31d2d4
// body: available
// range: 0x31d2d4-0x31d467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031d2d4(double param_1,long param_2,int *param_3,double *param_4,int param_5,int param_6,
                 double *param_7,double *param_8,double *param_9,undefined8 *param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  *param_9 = 0.0;
  param_9[1] = 0.0;
  param_9[2] = 1.0;
  param_9[3] = 1.0;
  dVar7 = *param_4;
  dVar5 = param_4[1];
  *param_7 = 0.0;
  param_7[1] = 0.0;
  dVar6 = param_7[1];
  param_7[2] = dVar7;
  param_7[3] = dVar5;
  *param_8 = *param_7;
  param_8[1] = dVar6;
  dVar6 = param_7[3];
  param_8[2] = param_7[2];
  param_8[3] = dVar6;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x14);
    iVar2 = *(int *)(param_2 + 0x18);
    iVar4 = *(int *)(param_2 + 0x1c);
    dVar12 = (double)iVar1;
    dVar11 = (double)iVar3;
    dVar10 = dVar12 * param_1;
    dVar7 = (double)*param_3;
    dVar9 = dVar11 * param_1;
    dVar5 = (double)iVar2 * param_1;
    dVar6 = (double)iVar4 * param_1;
    if ((dVar7 < dVar10 + dVar5) && (dVar10 < dVar7)) {
      dVar5 = dVar7 - dVar10;
    }
    dVar8 = (double)param_3[1];
    if ((dVar8 < dVar9 + dVar6) && (dVar9 < dVar8)) {
      dVar6 = dVar8 - dVar9;
    }
    *param_9 = dVar10 / dVar7;
    param_9[1] = dVar9 / dVar8;
    param_9[2] = (dVar7 - dVar5) / dVar7 - dVar10 / dVar7;
    param_9[3] = (dVar8 - dVar6) / dVar8 - dVar9 / dVar8;
    dVar5 = *param_4 - (double)(iVar1 + iVar2);
    dVar6 = param_4[1];
    *param_8 = dVar12;
    param_8[1] = dVar11;
    dVar6 = dVar6 - (double)(iVar3 + iVar4);
    if (dVar5 <= 0.0) {
      dVar5 = 0.0;
    }
    if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    param_8[2] = dVar5;
    param_8[3] = dVar6;
  }
  if (param_9[2] <= 0.0) {
    dVar6 = 0.0;
  }
  else if (param_5 == 0) {
    dVar6 = 1.0;
  }
  else {
    dVar6 = (param_1 * param_8[2]) / ((double)*param_3 * param_9[2]);
    if (param_5 == 2) {
      dVar6 = (double)(int)dVar6;
    }
  }
  if (param_9[3] <= 0.0) {
    dVar5 = 0.0;
  }
  else if (param_6 == 0) {
    dVar5 = 1.0;
  }
  else {
    dVar5 = (param_1 * param_8[3]) / ((double)param_3[1] * param_9[3]);
    if (param_6 == 2) {
      dVar5 = (double)(int)dVar5;
    }
  }
  *param_10 = 0;
  param_10[1] = 0;
  param_10[2] = dVar6;
  param_10[3] = dVar5;
  return;
}

