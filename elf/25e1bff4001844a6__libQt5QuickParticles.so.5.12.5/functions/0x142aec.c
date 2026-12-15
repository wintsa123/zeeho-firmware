// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00142aec
// address: 0x142aec
// body: available
// range: 0x142aec-0x142d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142b18 to 0x14299c FUN_0014299c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b20 to 0x1429cc FUN_001429cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b28 to 0x1429fc FUN_001429fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b30 to 0x142a2c FUN_00142a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b38 to 0x142a5c FUN_00142a5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b40 to 0x142a8c FUN_00142a8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142b48 to 0x142abc FUN_00142abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142aec(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  double *pdVar4;
  double dVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (param_2 == 0) {
    if (0xd < param_3) {
      return;
    }
    pdVar4 = (double *)param_4[1];
    switch(param_3) {
    case 0:
      dVar5 = *pdVar4;
      goto LAB_00142b18;
    case 1:
      dVar5 = *pdVar4;
      goto LAB_00142b20;
    case 2:
      dVar5 = *pdVar4;
      goto LAB_00142b28;
    case 3:
      dVar5 = *pdVar4;
      goto LAB_00142b30;
    case 4:
      cVar2 = *(char *)pdVar4;
      goto LAB_00142b38;
    case 5:
      dVar5 = *pdVar4;
      goto LAB_00142b40;
    case 6:
      dVar5 = *pdVar4;
      goto LAB_00142b48;
    case 8:
switchD_00142b10_caseD_8:
      dVar5 = *pdVar4;
      if (dVar5 == *(double *)(param_1 + 0x18)) {
        return;
      }
      *(double *)(param_1 + 0x18) = dVar5;
LAB_00142b20:
      FUN_001429cc(dVar5);
      return;
    case 9:
switchD_00142b10_caseD_9:
      dVar5 = *pdVar4;
      if (dVar5 == *(double *)(param_1 + 0x20)) {
        return;
      }
      *(double *)(param_1 + 0x20) = dVar5;
LAB_00142b28:
      FUN_001429fc(dVar5);
      return;
    case 10:
switchD_00142b10_caseD_a:
      dVar5 = *pdVar4;
      if (dVar5 == *(double *)(param_1 + 0x30)) {
        return;
      }
      *(double *)(param_1 + 0x30) = dVar5;
LAB_00142b30:
      FUN_00142a2c(dVar5);
      return;
    case 0xb:
switchD_00142b10_caseD_b:
      cVar2 = *(char *)pdVar4;
      if (*(char *)(param_1 + 0x28) == cVar2) {
        return;
      }
      *(char *)(param_1 + 0x28) = cVar2;
LAB_00142b38:
      FUN_00142a5c(param_1,cVar2);
      return;
    case 0xc:
switchD_00142b10_caseD_c:
      dVar5 = *pdVar4;
      if (dVar5 == *(double *)(param_1 + 0x38)) {
        return;
      }
      *(double *)(param_1 + 0x38) = dVar5;
LAB_00142b40:
      FUN_00142a8c(dVar5);
      return;
    case 0xd:
switchD_00142b10_caseD_d:
      dVar5 = *pdVar4;
      if (dVar5 == *(double *)(param_1 + 0x40)) {
        return;
      }
      *(double *)(param_1 + 0x40) = dVar5;
LAB_00142b48:
      FUN_00142abc(param_1,dVar5);
      return;
    }
switchD_00142b10_caseD_7:
    dVar5 = *pdVar4;
    if (dVar5 == *(double *)(param_1 + 0x10)) {
      return;
    }
    *(double *)(param_1 + 0x10) = dVar5;
LAB_00142b18:
    FUN_0014299c(dVar5);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0014299c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_001429cc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_001429fc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar6 == FUN_00142a2c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar6 == FUN_00142a5c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar6 == FUN_00142a8c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else {
      if (pcVar6 != FUN_00142abc) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      break;
    case 1:
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      break;
    case 2:
      *param_4 = *(undefined8 *)(param_1 + 0x40);
      return;
    case 3:
      uVar7 = *(undefined8 *)(param_1 + 0x20);
      break;
    case 4:
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x28);
      return;
    case 5:
      uVar7 = *(undefined8 *)(param_1 + 0x30);
      break;
    case 6:
      uVar7 = *(undefined8 *)(param_1 + 0x38);
      break;
    default:
      goto switchD_00142cb0_default;
    }
    *param_4 = uVar7;
switchD_00142cb0_default:
    return;
  }
  if (param_2 != 2) {
    return;
  }
  pdVar4 = (double *)*param_4;
  switch(param_3) {
  case 0:
    goto switchD_00142b10_caseD_7;
  case 1:
    goto switchD_00142b10_caseD_8;
  case 2:
    goto switchD_00142b10_caseD_d;
  case 3:
    goto switchD_00142b10_caseD_9;
  case 4:
    goto switchD_00142b10_caseD_b;
  case 5:
    goto switchD_00142b10_caseD_a;
  case 6:
    goto switchD_00142b10_caseD_c;
  default:
    goto switchD_00142cb0_default;
  }
}

