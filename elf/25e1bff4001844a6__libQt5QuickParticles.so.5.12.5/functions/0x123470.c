// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00123470
// address: 0x123470
// body: available
// range: 0x123470-0x123597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1234a4 to 0x1231e4 FUN_001231e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1234b0 to 0x123214 FUN_00123214 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1234bc to 0x12338c FUN_0012338c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1234c8 to 0x1233b8 FUN_001233b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1234d4 to 0x12344c FUN_0012344c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123470(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    if (param_3 < 5) {
      puVar1 = (undefined8 *)param_4[1];
      switch(param_3) {
      case 0:
        FUN_001231e4(*puVar1,param_1);
        return;
      case 1:
        FUN_00123214(*puVar1,param_1);
        return;
      case 2:
        uVar2 = *puVar1;
LAB_001234bc:
        FUN_0012338c(uVar2,param_1);
        return;
      case 3:
        uVar2 = *puVar1;
        break;
      case 4:
        uVar2 = *puVar1;
LAB_001234d4:
        FUN_0012344c(uVar2,param_1);
        return;
      }
LAB_001234c8:
      FUN_001233b8(uVar2,param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == FUN_001231e4) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*puVar1 == FUN_00123214) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  else if (param_2 == 1) {
    if (-1 < (int)param_3) {
      if ((int)param_3 < 2) {
        uVar2 = *(undefined8 *)(param_1 + 0x70);
      }
      else {
        if (param_3 != 2) {
          return;
        }
        uVar2 = *(undefined8 *)(param_1 + 0x78);
      }
      *(undefined8 *)*param_4 = uVar2;
    }
  }
  else if (param_2 == 2) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar2 = *param_4;
      goto LAB_001234c8;
    }
    if (param_3 == 2) {
      uVar2 = *param_4;
      goto LAB_001234d4;
    }
    if (param_3 == 0) {
      uVar2 = *param_4;
      goto LAB_001234bc;
    }
  }
  return;
}

