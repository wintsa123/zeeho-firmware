// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_003bc310
// address: 0x3bc310
// body: available
// range: 0x3bc310-0x3bc493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bc334 to 0x3bc2ac FUN_003bc2ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc338 to 0x3bc2c0 FUN_003bc2c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc33c to 0x3bc2d4 FUN_003bc2d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc340 to 0x3bc2e8 FUN_003bc2e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc344 to 0x3bc2fc FUN_003bc2fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc478 to 0x31ddc0 FUN_0031ddc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc480 to 0x31ddf8 FUN_0031ddf8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc488 to 0x31de30 FUN_0031de30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bc490 to 0x31de68 FUN_0031de68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003bc310(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003bc2ac();
      return;
    case 1:
      FUN_003bc2c0();
      return;
    case 2:
      FUN_003bc2d4();
      return;
    case 3:
      FUN_003bc2e8();
      return;
    case 4:
      FUN_003bc2fc();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_003bc2ac) {
      if (puVar1[1] == 0) {
        *puVar3 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_003bc2c0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_003bc2d4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_003bc2e8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar4 != FUN_003bc2fc) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      puVar3 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0031ddc0(param_1,*puVar3);
        return;
      case 1:
        FUN_0031ddf8(param_1,*puVar3);
        return;
      case 2:
        FUN_0031de30(param_1,*puVar3);
        return;
      case 3:
        FUN_0031de68(param_1,*puVar3);
        return;
      default:
        return;
      }
    }
    puVar3 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      break;
    case 1:
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      break;
    case 2:
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      break;
    case 3:
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      break;
    default:
      goto switchD_003bc330_default;
    }
  }
  *puVar3 = uVar2;
switchD_003bc330_default:
  return;
}

