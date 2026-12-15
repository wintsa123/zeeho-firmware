// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040c87c
// address: 0x40c87c
// body: available
// range: 0x40c87c-0x40ca5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c8f0 to 0x406f60 FUN_00406f60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c900 to 0x406ff0 FUN_00406ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c934 to 0x408a90 FUN_00408a90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c944 to 0x407224 FUN_00407224 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c970 to 0x4074f8 FUN_004074f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c99c to 0x4079e8 FUN_004079e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c9c8 to 0x407d18 FUN_00407d18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c9f4 to 0x407b64 FUN_00407b64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40ca04 to 0x40a3b8 FUN_0040a3b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40ca14 to 0x40a3f8 FUN_0040a3f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduc
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c87c(undefined1 *param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  
  do {
    switch(param_3) {
    case 1:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_00406f60(param_1);
        return uVar1;
      }
      if (CONCAT11(*param_1,param_1[1]) == 2) {
        uVar1 = FUN_00406ff0(param_1);
        return uVar1;
      }
      return 0;
    case 2:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_00407224(param_1);
        return uVar1;
      }
      if (CONCAT11(*param_1,param_1[1]) == 2) {
        uVar1 = FUN_00408a90(param_1);
        return uVar1;
      }
      return 0;
    case 3:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_004074f8(param_1);
        return uVar1;
      }
      return 0;
    case 4:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_004079e8(param_1);
        return uVar1;
      }
      return 0;
    case 5:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_00407d18(param_1);
        return uVar1;
      }
      return 0;
    case 6:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        uVar1 = FUN_00407b64(param_1);
        return uVar1;
      }
      return 0;
    case 7:
      uVar1 = FUN_0040a3b8(param_1);
      return uVar1;
    case 8:
      uVar1 = FUN_0040a3f8(param_1);
      return uVar1;
    case 9:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar2 = (undefined1 *)FUN_0040c840(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar2;
      break;
    default:
      return 0;
    }
  } while( true );
}

