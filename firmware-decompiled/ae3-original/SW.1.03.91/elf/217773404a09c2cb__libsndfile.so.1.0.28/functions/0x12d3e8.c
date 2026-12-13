// 功能：功能未能确认；函数体调用了 FUN_0012b2d0。
// rea decompile_all
// name: FUN_0012d3e8
// address: 0x12d3e8
// body: available
// range: 0x12d3e8-0x12d4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12d4b0 to 0x12b2d0 FUN_0012b2d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d3e8(long param_1)

{
  char *pcVar1;
  
  FUN_0012b2d0(param_1,"---------------------------------\n");
  FUN_0012b2d0(param_1," Sample rate :   %d\n",*(undefined4 *)(param_1 + 0x2fc0));
  if (*(long *)(param_1 + 0x2fb8) == 0x7fffffffffffffff) {
    FUN_0012b2d0(param_1," Frames      :   unknown\n");
  }
  else {
    FUN_0012b2d0(param_1," Frames      :   %D\n");
  }
  FUN_0012b2d0(param_1," Channels    :   %d\n",*(undefined4 *)(param_1 + 0x2fc4));
  FUN_0012b2d0(param_1," Format      :   0x%X\n",*(undefined4 *)(param_1 + 0x2fc8));
  FUN_0012b2d0(param_1," Sections    :   %d\n",*(undefined4 *)(param_1 + 0x2fcc));
  pcVar1 = "TRUE";
  if (*(int *)(param_1 + 0x2fd0) == 0) {
    pcVar1 = "FALSE";
  }
  FUN_0012b2d0(param_1," Seekable    :   %s\n",pcVar1);
  FUN_0012b2d0(param_1,"---------------------------------\n");
  return;
}

