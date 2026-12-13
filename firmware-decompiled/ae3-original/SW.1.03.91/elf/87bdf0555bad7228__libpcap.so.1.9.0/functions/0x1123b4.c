// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_001123b4
// address: 0x1123b4
// body: available
// range: 0x1123b4-0x1124c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1124c4 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001123b4(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_00110e90(param_1,6,6,0x10,param_4);
  switch(param_5) {
  case 0:
  case 3:
    uVar2 = FUN_00112314(param_1,0,param_2,param_3);
    uVar3 = FUN_00112314(param_1,2,param_2,param_3);
    FUN_001101b4(uVar2,uVar3);
    goto LAB_00112428;
  case 1:
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 4:
    uVar2 = FUN_00112314(param_1,0,param_2,param_3);
    uVar3 = FUN_00112314(param_1,2,param_2,param_3);
    FUN_00110134(uVar2,uVar3);
    goto LAB_00112428;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = FUN_00112314(param_1,uVar2,param_2,param_3);
LAB_00112428:
  FUN_00110134(uVar1,uVar3);
  return uVar3;
}

