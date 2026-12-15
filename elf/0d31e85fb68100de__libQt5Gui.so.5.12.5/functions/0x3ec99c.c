// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xf0 处的操作。
// rea decompile_all
// name: FUN_003ec99c
// address: 0x3ec99c
// body: available
// range: 0x3ec99c-0x3eca57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3eca08 to 0x3de304 FUN_003de304 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ec99c(long param_1,long param_2,int param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (*(long *)(param_2 + 0xf0) != 0) {
    FUN_003dfbbc();
    *(undefined8 *)(param_2 + 0xf0) = 0;
  }
  *(int *)(param_2 + 0xec) = param_3;
  lVar2 = FUN_003dfb5c(param_1,(long)param_3);
  *(long *)(param_2 + 0xf0) = lVar2;
  if (lVar2 == 0) {
    FUN_003de304(param_1,"Insufficient memory for eXIf chunk data");
    return;
  }
  iVar1 = *(int *)(param_2 + 0xec);
  *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x8000;
  for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
    *(undefined1 *)(lVar2 + lVar3) = *(undefined1 *)(param_4 + lVar3);
  }
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
  return;
}

