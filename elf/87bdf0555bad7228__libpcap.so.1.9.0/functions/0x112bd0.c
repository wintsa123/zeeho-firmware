// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00112bd0
// address: 0x112bd0
// body: available
// range: 0x112bd0-0x112caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112c08 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112c64 to 0x110e90 FUN_00110e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112c8c to 0x110ddc FUN_00110ddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112ca4 to 0x110e7c FUN_00110e7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112bd0(undefined8 param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_2 == 0x3d) {
    FUN_00110e90(param_1,1,param_3,0x10,param_4);
    return;
  }
  if (param_2 < 0x3e) {
    if (param_2 == 0x26) {
      uVar3 = 0x54;
LAB_00112c20:
      lVar1 = FUN_0010f5d8(param_1,uVar3);
      *(undefined4 *)(lVar1 + 0x18) = param_4;
      lVar2 = FUN_0010f5a8(param_1,0x15);
      *(long *)(lVar2 + 8) = lVar1;
      *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
      return;
    }
    if (param_2 == 0x3c) {
      FUN_00110ddc(param_1,1,param_3,0x10,0xffffffff,0x30,1,param_4);
      return;
    }
  }
  else {
    if (param_2 == 0x3e) {
      FUN_00110e7c(param_1,1,param_3,0x10);
      return;
    }
    if (param_2 == 0x7c) {
      uVar3 = 0x44;
      goto LAB_00112c20;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

