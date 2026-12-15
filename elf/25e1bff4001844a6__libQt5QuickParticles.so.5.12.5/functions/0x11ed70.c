// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0011ed70
// address: 0x11ed70
// body: available
// range: 0x11ed70-0x11ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ed9c to 0x11ecb0 FUN_0011ecb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11eda4 to 0x11ece0 FUN_0011ece0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11edac to 0x11ed10 FUN_0011ed10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11edb4 to 0x11ed40 FUN_0011ed40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ed70(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  double *pdVar3;
  code *pcVar4;
  undefined8 uVar5;
  double dVar6;
  
  if (param_2 == 0) {
    if (7 < param_3) {
      return;
    }
    pdVar3 = (double *)param_4[1];
    switch(param_3) {
    case 0:
      dVar6 = *pdVar3;
      goto LAB_0011ed9c;
    case 1:
      dVar6 = *pdVar3;
      goto LAB_0011eda4;
    case 2:
      dVar6 = *pdVar3;
      goto LAB_0011edac;
    case 3:
      dVar6 = *pdVar3;
      goto LAB_0011edb4;
    case 4:
      dVar6 = *pdVar3;
      break;
    case 5:
      dVar6 = *pdVar3;
switchD_0011ef28_caseD_1:
      if (dVar6 == *(double *)(param_1 + 0x18)) {
        return;
      }
      *(double *)(param_1 + 0x18) = dVar6;
LAB_0011eda4:
      FUN_0011ece0(dVar6);
      return;
    case 6:
      dVar6 = *pdVar3;
switchD_0011ef28_caseD_2:
      if (dVar6 == *(double *)(param_1 + 0x20)) {
        return;
      }
      *(double *)(param_1 + 0x20) = dVar6;
LAB_0011edac:
      FUN_0011ed10(dVar6);
      return;
    case 7:
      dVar6 = *pdVar3;
switchD_0011ef28_caseD_3:
      if (dVar6 == *(double *)(param_1 + 0x28)) {
        return;
      }
      *(double *)(param_1 + 0x28) = dVar6;
LAB_0011edb4:
      FUN_0011ed40(dVar6);
      return;
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar4 = (code *)*puVar1;
      if (pcVar4 == FUN_0011ecb0) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar4 == FUN_0011ece0) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar4 == FUN_0011ed10) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else {
        if (pcVar4 != FUN_0011ed40) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    if (param_2 == 1) {
      switch(param_3) {
      case 0:
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        break;
      case 1:
        uVar5 = *(undefined8 *)(param_1 + 0x18);
        break;
      case 2:
        uVar5 = *(undefined8 *)(param_1 + 0x20);
        break;
      case 3:
        uVar5 = *(undefined8 *)(param_1 + 0x28);
        break;
      default:
        return;
      }
      *(undefined8 *)*param_4 = uVar5;
      return;
    }
    if (param_2 != 2) {
      return;
    }
    if (3 < param_3) {
      return;
    }
    dVar6 = *(double *)*param_4;
    switch(param_3) {
    case 1:
      goto switchD_0011ef28_caseD_1;
    case 2:
      goto switchD_0011ef28_caseD_2;
    case 3:
      goto switchD_0011ef28_caseD_3;
    }
  }
  if (dVar6 == *(double *)(param_1 + 0x10)) {
    return;
  }
  *(double *)(param_1 + 0x10) = dVar6;
LAB_0011ed9c:
  FUN_0011ecb0(dVar6);
  return;
}

