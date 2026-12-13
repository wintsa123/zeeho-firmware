// 功能：功能未能确认；通过 param_1 + 0x1f8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0012cd08
// address: 0x12cd08
// body: available
// range: 0x12cd08-0x12cddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12cd68 to 0x12f56c FUN_0012f56c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012cd08(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,long param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  
  if (*(code **)(param_1 + 0x1f8) != (code *)0x0) {
    (**(code **)(param_1 + 0x1f8))();
  }
  if ((*(byte *)(param_1 + 0x1e4) >> 1 & 1) != 0) {
    FUN_0012f56c(param_1,param_3,param_4,param_2,param_5);
    return;
  }
  pcVar4 = *(code **)(param_1 + 0x1e8);
  iVar1 = 0;
  for (; param_5 != 0; param_5 = param_5 + -1) {
    iVar1 = (*pcVar4)(param_1,param_2,param_2);
    uVar2 = *param_4;
    uVar3 = *param_2;
    *param_2 = uVar2 ^ uVar3;
    *param_3 = uVar2 ^ uVar3;
    uVar2 = param_4[1];
    uVar3 = param_2[1];
    param_2[1] = uVar2 ^ uVar3;
    param_3[1] = uVar2 ^ uVar3;
    param_3 = param_3 + 2;
    param_4 = param_4 + 2;
  }
  if (iVar1 != 0) {
    FUN_0010e718(iVar1 + 0x20);
  }
  return;
}

