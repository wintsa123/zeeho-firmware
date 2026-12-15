// 功能：功能未能确认；可见对 socket、unlink 的调用。
// rea decompile_all
// name: FUN_0041b118
// address: 0x41b118
// body: available
// range: 0x41b118-0x41b1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41b148 to 0x40801c FUN_0040801c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x41b1a4 to 0x41b0f4 FUN_0041b0f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b118(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = socket((int)*(char *)((long)param_1 + 0x25),(int)(char)param_1[9],0);
  if (iVar1 < 0) {
    FUN_0040801c("socket");
    return;
  }
  FUN_00486790();
  if (*(char *)((long)param_1 + 0x25) == '\x01') {
    unlink((char *)(*(long *)(param_1 + 0x18) + 6));
  }
  iVar2 = bind(iVar1,(sockaddr *)(*(socklen_t **)(param_1 + 0x18) + 1),
               **(socklen_t **)(param_1 + 0x18));
  if (iVar2 < 0) {
    FUN_0040801c("%s/%s: bind",*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6));
    iVar1 = close(iVar1);
    FUN_0041b0f4(iVar1);
    return;
  }
  if ((char)param_1[9] == '\x01') {
    listen(iVar1,(int)DAT_004be088);
  }
  FUN_0041ac34(iVar1);
  *param_1 = iVar1;
  return;
}

