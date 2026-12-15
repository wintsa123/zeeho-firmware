// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00143e90
// address: 0x143e90
// body: available
// range: 0x143e90-0x144047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x143ebc to 0x143dcc FUN_00143dcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x143ec4 to 0x143dfc FUN_00143dfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x143ecc to 0x143e2c FUN_00143e2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x143ed4 to 0x143e5c FUN_00143e5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143e90(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  double dVar8;
  
  if (param_2 == 0) {
    if (7 < param_3) {
      return;
    }
    pdVar4 = (double *)param_4[1];
    switch(param_3) {
    case 0:
      dVar8 = *pdVar4;
      goto LAB_00143ebc;
    case 1:
      dVar8 = *pdVar4;
      goto LAB_00143ec4;
    case 2:
      dVar8 = *pdVar4;
      goto LAB_00143ecc;
    case 3:
      iVar2 = *(int *)pdVar4;
      goto LAB_00143ed4;
    case 4:
switchD_00143eb4_caseD_4:
      dVar8 = *pdVar4;
      if (dVar8 == *(double *)(param_1 + 0x78)) {
        return;
      }
      *(double *)(param_1 + 0x78) = dVar8;
LAB_00143ebc:
      FUN_00143dcc(dVar8);
      return;
    case 5:
switchD_00143eb4_caseD_5:
      dVar8 = *pdVar4;
      if (dVar8 == *(double *)(param_1 + 0x80)) {
        return;
      }
      *(double *)(param_1 + 0x80) = dVar8;
LAB_00143ec4:
      FUN_00143dfc(dVar8);
      return;
    case 7:
switchD_00143eb4_caseD_7:
      iVar2 = *(int *)pdVar4;
      if (iVar2 == *(int *)(param_1 + 0x90)) {
        return;
      }
      *(int *)(param_1 + 0x90) = iVar2;
LAB_00143ed4:
      FUN_00143e5c(param_1,iVar2);
      return;
    }
switchD_00143eb4_caseD_6:
    dVar8 = *pdVar4;
    if (dVar8 == *(double *)(param_1 + 0x88)) {
      return;
    }
    *(double *)(param_1 + 0x88) = dVar8;
LAB_00143ecc:
    FUN_00143e2c(dVar8);
    return;
  }
  if (param_2 == 10) {
    puVar5 = (undefined8 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_00143dcc) {
      if (puVar1[1] == 0) {
        *(undefined4 *)puVar5 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_00143dfc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_00143e2c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else {
      if (pcVar6 != FUN_00143e5c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
LAB_00143f54:
    *(undefined4 *)puVar5 = uVar3;
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        goto switchD_00143eb4_caseD_6;
      case 1:
        goto switchD_00143eb4_caseD_4;
      case 2:
        goto switchD_00143eb4_caseD_5;
      case 3:
        goto switchD_00143eb4_caseD_7;
      default:
        goto switchD_00143fc4_default;
      }
    }
    puVar5 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      break;
    case 1:
      uVar7 = *(undefined8 *)(param_1 + 0x78);
      break;
    case 2:
      uVar7 = *(undefined8 *)(param_1 + 0x80);
      break;
    case 3:
      uVar3 = *(undefined4 *)(param_1 + 0x90);
      goto LAB_00143f54;
    default:
      goto switchD_00143fc4_default;
    }
    *puVar5 = uVar7;
  }
switchD_00143fc4_default:
  return;
}

