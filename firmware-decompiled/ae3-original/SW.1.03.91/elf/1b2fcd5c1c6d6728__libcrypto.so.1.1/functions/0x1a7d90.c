// 功能：功能未能确认；函数体调用了 FUN_001a7214、FUN_001a7cdc。
// rea decompile_all
// name: FUN_001a7d90
// address: 0x1a7d90
// body: available
// range: 0x1a7d90-0x1a7ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a7e58 to 0x19d4e8 FUN_0019d4e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7d90(long param_1,long param_2,long param_3,int param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = param_4 / 2;
  uVar3 = (ulong)uVar1;
  uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar3 << 3;
  FUN_001a7214();
  param_1 = param_1 + uVar4;
  if ((int)uVar1 < 0x20) {
    lVar2 = param_5 + uVar4;
    FUN_001a7cdc(param_5,param_2,param_3 + uVar4,uVar3);
    FUN_001a7cdc(lVar2,param_2 + uVar4,param_3,uVar1);
    FUN_0019d4e8(param_1,param_1,param_5,uVar1);
  }
  else {
    lVar2 = param_5 + (long)param_4 * 8;
    FUN_001a7d90(param_5,param_2,param_3 + uVar4,uVar3,lVar2);
    FUN_0019d4e8(param_1,param_1,param_5,uVar1);
    FUN_001a7d90(param_5,param_2 + uVar4,param_3,uVar1,lVar2);
    lVar2 = param_5;
  }
  FUN_0019d4e8(param_1,param_1,lVar2,uVar1);
  return;
}

