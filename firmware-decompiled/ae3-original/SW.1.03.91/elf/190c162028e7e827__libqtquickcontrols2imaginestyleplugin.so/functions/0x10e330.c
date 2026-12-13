// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1f0 处的操作。
// rea decompile_all
// name: FUN_0010e330
// address: 0x10e330
// body: available
// range: 0x10e330-0x10e51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e500 to 0x111d74 FUN_00111d74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e330(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  double *pdVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  
  lVar4 = *param_2;
  iVar1 = *(int *)(lVar4 + 4);
  uVar5 = *(undefined8 *)(param_1 + 8);
  uVar9 = *(undefined8 *)(param_1 + 0x1e8);
  uVar7 = *(undefined8 *)(param_1 + 0x1f0);
  uVar6 = *(undefined8 *)(param_1 + 0x1f8);
  uVar8 = *(undefined8 *)(param_1 + 0x200);
  if ((iVar1 < 2) || (*(double *)(lVar4 + *(long *)(lVar4 + 0x10)) != 0.0)) {
    *(undefined8 *)(param_1 + 0x1f0) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10) + 8);
  }
  if (iVar1 == 2) {
    dVar10 = *(double *)(lVar4 + *(long *)(lVar4 + 0x10));
    if (dVar10 <= 0.0) goto LAB_0010e3a8;
    pdVar3 = (double *)FUN_0010f184(param_2);
    dVar10 = *pdVar3 - dVar10;
LAB_0010e3e8:
    *(double *)(param_1 + 0x1f8) = dVar10;
  }
  else {
    if (iVar1 == 4) {
      pdVar3 = (double *)FUN_0010f184(param_2);
      dVar10 = *pdVar3 - *(double *)(lVar4 + *(long *)(lVar4 + 0x10) + 0x10);
      goto LAB_0010e3e8;
    }
LAB_0010e3a8:
    *(undefined8 *)(param_1 + 0x1f8) = 0;
  }
  lVar4 = *param_3;
  iVar1 = *(int *)(lVar4 + 4);
  if ((iVar1 < 2) || (*(double *)(lVar4 + *(long *)(lVar4 + 0x10)) != 0.0)) {
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10) + 8);
  }
  if (iVar1 == 2) {
    dVar10 = *(double *)(lVar4 + *(long *)(lVar4 + 0x10));
    if (0.0 < dVar10) {
      pdVar3 = (double *)FUN_0010f184(param_3);
      dVar10 = *pdVar3 - dVar10;
LAB_0010e478:
      *(double *)(param_1 + 0x200) = dVar10;
      goto LAB_0010e47c;
    }
  }
  else if (iVar1 == 4) {
    pdVar3 = (double *)FUN_0010f184(param_3);
    dVar10 = *pdVar3 - *(double *)(lVar4 + *(long *)(lVar4 + 0x10) + 0x10);
    goto LAB_0010e478;
  }
  *(undefined8 *)(param_1 + 0x200) = 0;
LAB_0010e47c:
  cVar2 = FUN_0010dfac(uVar9,*(undefined8 *)(param_1 + 0x1e8));
  if (cVar2 == '\0') {
    FUN_00111d4c(uVar5);
  }
  cVar2 = FUN_0010dfac(uVar8,*(undefined8 *)(param_1 + 0x200));
  if (cVar2 == '\0') {
    FUN_00111d88(uVar5);
  }
  cVar2 = FUN_0010dfac(uVar7,*(undefined8 *)(param_1 + 0x1f0));
  if (cVar2 == '\0') {
    FUN_00111d60(uVar5);
  }
  cVar2 = FUN_0010dfac(uVar6,*(undefined8 *)(param_1 + 0x1f8));
  if (cVar2 == '\0') {
    FUN_00111d74(uVar5);
    return;
  }
  return;
}

