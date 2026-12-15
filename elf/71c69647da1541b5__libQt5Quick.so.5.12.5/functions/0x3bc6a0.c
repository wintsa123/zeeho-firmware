// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_003bc6a0
// address: 0x3bc6a0
// body: available
// range: 0x3bc6a0-0x3bc7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bc6cc to 0x3bc5e0 FUN_003bc5e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc6d4 to 0x3bc610 FUN_003bc610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc6dc to 0x3bc640 FUN_003bc640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc6e4 to 0x3bc670 FUN_003bc670 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bc6a0(undefined8 param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    if (3 < param_3) {
      return;
    }
    puVar2 = (undefined8 *)param_4[1];
    switch(param_3) {
    case 0:
      FUN_003bc5e0(*puVar2);
      return;
    case 1:
      FUN_003bc610(*puVar2);
      return;
    case 2:
      FUN_003bc640(*puVar2);
      return;
    case 3:
      FUN_003bc670(*puVar2);
      return;
    }
  }
  if (param_2 == 10) {
    puVar2 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 == FUN_003bc5e0) {
      if (puVar2[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_003bc610) {
      if (puVar2[1] != 0) {
        return;
      }
      uVar1 = 1;
    }
    else if (pcVar3 == FUN_003bc640) {
      if (puVar2[1] != 0) {
        return;
      }
      uVar1 = 2;
    }
    else {
      if (pcVar3 != FUN_003bc670) {
        return;
      }
      if (puVar2[1] != 0) {
        return;
      }
      uVar1 = 3;
    }
    *(undefined4 *)*param_4 = uVar1;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = FUN_00323f74();
    break;
  case 1:
    uVar4 = FUN_00323f84();
    break;
  case 2:
    uVar4 = FUN_00323f6c();
    break;
  case 3:
    uVar4 = FUN_00323f7c();
    break;
  default:
    goto switchD_003bc7b0_default;
  }
  *param_4 = uVar4;
switchD_003bc7b0_default:
  return;
}

