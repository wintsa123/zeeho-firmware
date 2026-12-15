// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_003bd830
// address: 0x3bd830
// body: available
// range: 0x3bd830-0x3bd9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bd854 to 0x3bd7e0 FUN_003bd7e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd858 to 0x3bd7f4 FUN_003bd7f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd85c to 0x3bd808 FUN_003bd808 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd860 to 0x3bd81c FUN_003bd81c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd86c to 0x3ae2cc FUN_003ae2cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd878 to 0x3ae2e8 FUN_003ae2e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd884 to 0x3ae2a4 FUN_003ae2a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd890 to 0x3ae304 FUN_003ae304 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bd830(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003bd7e0();
      return;
    case 1:
      FUN_003bd7f4();
      return;
    case 2:
      FUN_003bd808();
      return;
    case 3:
      FUN_003bd81c();
      return;
    case 4:
      puVar4 = (undefined4 *)param_4[1];
      break;
    case 5:
      puVar4 = (undefined4 *)param_4[1];
switchD_003bd9b4_caseD_1:
      FUN_003ae2e8(param_1,*puVar4);
      return;
    case 6:
      puVar4 = (undefined4 *)param_4[1];
switchD_003bd9b4_caseD_2:
      FUN_003ae2a4(param_1,*puVar4);
      return;
    case 7:
      puVar4 = (undefined4 *)param_4[1];
switchD_003bd9b4_caseD_3:
      FUN_003ae304(param_1,*puVar4);
      return;
    default:
      return;
    }
switchD_003bd9b4_caseD_0:
    FUN_003ae2cc(param_1,*puVar4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_003bd7e0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_003bd7f4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_003bd808) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else {
      if (pcVar3 != FUN_003bd81c) {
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
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_003bd9b4_caseD_0;
    case 1:
      goto switchD_003bd9b4_caseD_1;
    case 2:
      goto switchD_003bd9b4_caseD_2;
    case 3:
      goto switchD_003bd9b4_caseD_3;
    default:
      return;
    }
  }
  puVar4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_003ae280();
    break;
  case 1:
    uVar2 = FUN_003ae28c();
    break;
  case 2:
    uVar2 = FUN_003ae298();
    break;
  case 3:
    uVar2 = FUN_003ae2c0();
    break;
  default:
    goto switchD_003bd95c_default;
  }
  *puVar4 = uVar2;
switchD_003bd95c_default:
  return;
}

