// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0041920c
// address: 0x41920c
// body: available
// range: 0x41920c-0x41928f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41924c to 0x419168 FUN_00419168 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041920c(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x18) <= (int)lVar3) {
      FUN_00408f08("run-parts /etc/network/if-%s.d",param_2);
      FUN_00419168();
      return;
    }
    lVar2 = *(long *)(param_1 + 0x20);
    iVar1 = strcmp(*(char **)(lVar2 + lVar3 * 0x10),param_2);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00419168(*(undefined8 *)(lVar2 + lVar3 * 0x10 + 8)), iVar1 == 0)) break;
    lVar3 = lVar3 + 1;
  }
  return;
}

