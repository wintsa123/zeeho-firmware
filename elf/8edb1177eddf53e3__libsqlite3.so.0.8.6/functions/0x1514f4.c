// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001514f4
// address: 0x1514f4
// body: available
// range: 0x1514f4-0x1515b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151520 to 0x15088c FUN_0015088c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x151578 to 0x151410 FUN_00151410 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1515b4 to 0x151410 FUN_00151410 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001514f4(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_3 == 0) {
    FUN_0015088c(param_2,0x24);
    return;
  }
  uVar4 = (ulong)*(uint *)(*(long *)(param_1 + 0x48) + (ulong)param_3 * 4);
  FUN_001514f4(param_1,param_2,uVar4);
  lVar2 = *(long *)(param_1 + 0x38);
  lVar1 = uVar4 * 0x10;
  lVar3 = lVar2 + (ulong)param_3 * 0x10;
  if (*(char *)(lVar2 + lVar1) == '\x06') {
    FUN_00151410(0x1e,param_2,&DAT_001b27b2,*(undefined4 *)(lVar2 + lVar1 + 8));
    return;
  }
  if ((*(byte *)(lVar3 + 1) >> 6 & 1) == 0) {
    lVar3 = lVar3 + -0x10;
  }
  FUN_00151410(*(int *)(lVar3 + 4) + 1,param_2,".%.*s",*(int *)(lVar3 + 4) + -2,
               *(long *)(lVar3 + 8) + 1);
  return;
}

