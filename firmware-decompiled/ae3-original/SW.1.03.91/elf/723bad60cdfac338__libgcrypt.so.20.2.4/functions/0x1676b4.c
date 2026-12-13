// 功能：功能未能确认；检查条件 param_4 < 0x10。
// rea decompile_all
// name: FUN_001676b4
// address: 0x1676b4
// body: available
// range: 0x1676b4-0x1677bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1676f8 to 0x1672f4 FUN_001672f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x167744 to 0x167d80 FUN_00167d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x167760 to 0x166e5c FUN_00166e5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001676b4(undefined8 param_1,long param_2,long param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == param_3) {
    if (param_4 < 0x10) {
      FUN_001672f4(param_1,param_2,param_4);
      return;
    }
    uVar2 = FUN_0010efdc(param_2);
    uVar4 = FUN_00167c90(param_4 << 1,uVar2);
    FUN_001673d0(param_1,param_2,param_4,uVar4);
  }
  else {
    if (param_4 < 0x10) {
      FUN_00166e5c();
      return;
    }
    iVar3 = FUN_0010efdc(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_0010efdc(param_3);
      bVar1 = iVar3 != 0;
    }
    else {
      bVar1 = true;
    }
    uVar4 = FUN_00167c90(param_4 << 1,bVar1);
    FUN_00166f48(param_1,param_2,param_3,param_4,uVar4);
  }
  FUN_00167d80(uVar4,param_4 << 1);
  return;
}

