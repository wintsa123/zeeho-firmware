// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_001418a0
// address: 0x1418a0
// body: available
// range: 0x1418a0-0x141a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1418cc to 0x1414a8 FUN_001414a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1418d4 to 0x1414d8 FUN_001414d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1418dc to 0x141508 FUN_00141508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1418e4 to 0x141538 FUN_00141538 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1418ec to 0x14156c FUN_0014156c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001418a0(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  code *pcVar6;
  double dVar7;
  undefined8 uVar8;
  
  if (param_2 == 0) {
    if (9 < param_3) {
      return;
    }
    pdVar4 = (double *)param_4[1];
    switch(param_3) {
    case 0:
      dVar7 = *pdVar4;
      goto LAB_001418cc;
    case 1:
      dVar7 = *pdVar4;
      goto LAB_001418d4;
    case 2:
      dVar7 = *pdVar4;
      goto LAB_001418dc;
    case 3:
      iVar2 = *(int *)pdVar4;
      goto LAB_001418e4;
    case 4:
      iVar2 = *(int *)pdVar4;
      goto LAB_001418ec;
    case 6:
switchD_001418c4_caseD_6:
      dVar7 = *pdVar4;
      if (dVar7 == *(double *)(param_1 + 0x78)) {
        return;
      }
      *(double *)(param_1 + 0x78) = dVar7;
LAB_001418d4:
      FUN_001414d8(dVar7);
      return;
    case 7:
switchD_001418c4_caseD_7:
      dVar7 = *pdVar4;
      if (dVar7 == *(double *)(param_1 + 0x80)) {
        return;
      }
      *(double *)(param_1 + 0x80) = dVar7;
LAB_001418dc:
      FUN_00141508(dVar7);
      return;
    case 8:
switchD_001418c4_caseD_8:
      iVar2 = *(int *)pdVar4;
      if (iVar2 == *(int *)(param_1 + 0x88)) {
        return;
      }
      *(int *)(param_1 + 0x88) = iVar2;
LAB_001418e4:
      FUN_00141538(param_1,iVar2);
      return;
    case 9:
switchD_001418c4_caseD_9:
      iVar2 = *(int *)pdVar4;
      if (iVar2 == *(int *)(param_1 + 0x8c)) {
        return;
      }
      *(int *)(param_1 + 0x8c) = iVar2;
LAB_001418ec:
      FUN_0014156c(param_1,iVar2);
      return;
    }
switchD_001418c4_caseD_5:
    dVar7 = *pdVar4;
    if (dVar7 == *(double *)(param_1 + 0x70)) {
      return;
    }
    *(double *)(param_1 + 0x70) = dVar7;
LAB_001418cc:
    FUN_001414a8(dVar7);
    return;
  }
  if (param_2 == 10) {
    puVar5 = (undefined8 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_001414a8) {
      if (puVar1[1] == 0) {
        *(undefined4 *)puVar5 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_001414d8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_00141508) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar6 == FUN_00141538) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else {
      if (pcVar6 != FUN_0014156c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    goto LAB_00141984;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar4 = (double *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_001418c4_caseD_5;
    case 1:
      goto switchD_001418c4_caseD_6;
    case 2:
      goto switchD_001418c4_caseD_7;
    case 3:
      goto switchD_001418c4_caseD_8;
    case 4:
      goto switchD_001418c4_caseD_9;
    default:
      goto switchD_00141a14_default;
    }
  }
  puVar5 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar8 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 1:
    uVar8 = *(undefined8 *)(param_1 + 0x78);
    break;
  case 2:
    uVar8 = *(undefined8 *)(param_1 + 0x80);
    break;
  case 3:
    uVar3 = *(undefined4 *)(param_1 + 0x88);
    goto LAB_00141984;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0x8c);
LAB_00141984:
    *(undefined4 *)puVar5 = uVar3;
  default:
    goto switchD_00141a14_default;
  }
  *puVar5 = uVar8;
switchD_00141a14_default:
  return;
}

