// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_0010e5f0
// address: 0x10e5f0
// body: available
// range: 0x10e5f0-0x10e717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010e5f0(undefined8 *param_1,double param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double local_8;
  
  iVar1 = *(int *)(*(long *)(param_3 + 8) + 4);
  iVar2 = iVar1;
  if (*param_3 != 0) {
    iVar2 = iVar1 + -1;
  }
  pdVar3 = (double *)FUN_0010f184(param_3 + 8);
  dVar9 = *pdVar3;
  *param_1 = &QArrayData::shared_null;
  FUN_0010f364(param_1,iVar1);
  local_8 = 0.0;
  FUN_0010f3dc(param_1,&local_8);
  bVar6 = *param_3;
  lVar7 = 8;
  for (iVar8 = 1; bVar6 = bVar6 ^ 1, iVar8 < iVar1; iVar8 = iVar8 + 1) {
    lVar4 = *(long *)(param_3 + 8);
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar4 = lVar4 + lVar7;
    dVar10 = *(double *)(lVar4 + lVar5) - *(double *)(lVar4 + lVar5 + -8);
    if (bVar6 != 0) {
      dVar10 = dVar10 + (param_2 - dVar9) / (double)(iVar2 / 2);
    }
    FUN_0010f4b4(param_1);
    lVar7 = lVar7 + 8;
    lVar4 = FUN_0010dff4(*param_1);
    local_8 = *(double *)(lVar4 + -8) + dVar10;
    FUN_0010f3dc(param_1,&local_8);
  }
  return param_1;
}

