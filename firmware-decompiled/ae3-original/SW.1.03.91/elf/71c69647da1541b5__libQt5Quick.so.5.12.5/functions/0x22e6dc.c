// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0022e6dc
// address: 0x22e6dc
// body: available
// range: 0x22e6dc-0x22e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22e6f8 to 0x22dbd4 FUN_0022dbd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22e6fc to 0x22dbe8 FUN_0022dbe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22e700 to 0x22dbfc FUN_0022dbfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22e7f8 to 0x22e654 FUN_0022e654 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22e800 to 0x22e610 FUN_0022e610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22e80c to 0x22e698 FUN_0022e698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e6dc(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  double *pdVar3;
  code *pcVar4;
  double dVar5;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0022dbe8();
      return;
    }
    if (param_3 == 2) {
      FUN_0022dbfc();
      return;
    }
    if (param_3 == 0) {
      FUN_0022dbd4();
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0022dbd4) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar4 == FUN_0022dbe8) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else {
        if (pcVar4 != FUN_0022dbfc) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 1) {
      *(undefined4 *)*param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x110) + 0x90);
    }
    else {
      if (param_3 == 2) {
        dVar5 = (double)*(int *)(*(long *)(*(long *)(param_1 + 8) + 0x110) + 0x8c);
      }
      else {
        if (param_3 != 0) {
          return;
        }
        dVar5 = *(double *)(*(long *)(*(long *)(param_1 + 8) + 0x110) + 0x80);
      }
      *(double *)*param_4 = dVar5;
    }
  }
  else if (param_2 == 2) {
    pdVar3 = (double *)*param_4;
    if (param_3 == 1) {
      FUN_0022e610(param_1,*(undefined4 *)pdVar3);
      return;
    }
    if (param_3 == 2) {
      FUN_0022e698(param_1,(int)*pdVar3);
      return;
    }
    if (param_3 == 0) {
      FUN_0022e654(*pdVar3);
      return;
    }
  }
  return;
}

