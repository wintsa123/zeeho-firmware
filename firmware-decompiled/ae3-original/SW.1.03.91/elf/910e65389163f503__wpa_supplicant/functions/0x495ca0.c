// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00495ca0
// address: 0x495ca0
// body: available
// range: 0x495ca0-0x495d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x495d0c to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00495ca0(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = param_1[2];
  if (param_2 != 0) {
    lVar1 = *param_1;
    *(long *)(lVar1 + 8) = param_1[1];
    *(long *)param_1[1] = lVar1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  lVar1 = *(long *)(lVar2 + 0x20);
  if ((lVar1 != 0) && (*(long **)(lVar1 + 0x30) == param_1)) {
    FUN_0049a7f4();
    *(undefined8 *)(lVar2 + 0x20) = 0;
  }
  FUN_0041711c(param_1[6]);
  FUN_0041711c(param_1[7]);
  FUN_0041711c(param_1[8]);
  free(param_1);
  return;
}

