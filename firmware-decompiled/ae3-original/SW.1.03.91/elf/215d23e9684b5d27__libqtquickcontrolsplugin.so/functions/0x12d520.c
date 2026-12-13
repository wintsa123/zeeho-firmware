// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0012d520
// address: 0x12d520
// body: available
// range: 0x12d520-0x12d62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12d54c to 0x12d50c FUN_0012d50c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12d55c to 0x11d488 FUN_0011d488 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12d56c to 0x11d668 FUN_0011d668 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12d574 to 0x11d440 FUN_0011d440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12d628 to 0x11d3a0 FUN_0011d3a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d520(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0012d50c(param_1);
      return;
    case 1:
      FUN_0011d488(param_1,*(undefined8 *)param_4[1]);
      return;
    case 2:
      FUN_0011d668(param_1,*(undefined8 *)param_4[1]);
      return;
    case 3:
      FUN_0011d440(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == FUN_0012d50c) && (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
  }
  else {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 0) {
        *param_4 = *(undefined8 *)(param_1 + 0x10);
      }
      else if (param_3 == 1) {
        FUN_0011d380(&local_40);
        *param_4 = local_40;
        param_4[1] = uStack_38;
        param_4[2] = local_30;
        param_4[3] = uStack_28;
        param_4[4] = local_20;
        param_4[5] = uStack_18;
        param_4[6] = local_10;
        param_4[7] = uStack_8;
      }
      return;
    }
    if ((param_2 == 2) && (param_3 == 0)) {
      FUN_0011d3a0(param_1,*(undefined8 *)*param_4);
      return;
    }
  }
  return;
}

