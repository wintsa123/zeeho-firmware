// 功能：功能未能确认；函数体调用了 FUN_00162780、FUN_00162744。
// rea decompile_all
// name: FUN_001465f0
// address: 0x1465f0
// body: available
// range: 0x1465f0-0x146703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x146700 to 0x167ed8 FUN_00167ed8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001465f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_00162780(*param_4);
  FUN_00162744(param_2);
  FUN_00162744(param_3);
  uVar2 = FUN_0016875c(uVar1);
  uVar3 = FUN_0016875c(uVar1);
  uVar4 = FUN_00168750(uVar1);
  FUN_0016876c(uVar4,uVar1,0);
  FUN_00164648(uVar2,uVar4,param_4[3],*param_4);
  FUN_0016429c(uVar3,param_2,uVar4,*param_4);
  FUN_00164648(uVar3,uVar3,param_4[3],*param_4);
  FUN_00163a40(uVar3,uVar3,*param_4);
  FUN_0016429c(uVar2,uVar2,uVar3,*param_4);
  FUN_00167ed8(uVar4);
  FUN_00167ed8(uVar3);
  FUN_0016429c(param_1,param_3,uVar2,*param_4);
  FUN_00167ed8(uVar2);
  return;
}

