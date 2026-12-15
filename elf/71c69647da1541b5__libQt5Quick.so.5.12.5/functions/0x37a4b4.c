// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0037a4b4
// address: 0x37a4b4
// body: available
// range: 0x37a4b4-0x37a5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37a4d0 to 0x37a150 FUN_0037a150 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37a4d4 to 0x37a164 FUN_0037a164 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37a4d8 to 0x37a178 FUN_0037a178 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37a5cc to 0x37a3e0 FUN_0037a3e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37a5d4 to 0x37a43c FUN_0037a43c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37a5dc to 0x37a47c FUN_0037a47c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037a4b4(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0037a164();
      return;
    }
    if (param_3 == 2) {
      FUN_0037a178();
      return;
    }
    if (param_3 == 0) {
      FUN_0037a150();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_0037a150) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_0037a164) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar3 != FUN_0037a178) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 2) {
      FUN_0037a43c(param_1,*(undefined4 *)*param_4);
      return;
    }
    if (param_3 == 3) {
      FUN_0037a47c(param_1,*(undefined4 *)*param_4);
      return;
    }
    if (param_3 == 1) {
      FUN_0037a3e0();
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    *param_4 = *(undefined8 *)(param_1 + 0x10);
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)((long)param_4 + 4) = uVar2;
    break;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    goto LAB_0037a598;
  case 3:
    uVar2 = *(undefined4 *)(param_1 + 0x24);
LAB_0037a598:
    *(undefined4 *)param_4 = uVar2;
  }
  return;
}

