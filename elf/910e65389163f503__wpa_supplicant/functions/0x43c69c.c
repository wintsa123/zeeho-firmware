// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3ec 处的操作。
// rea decompile_all
// name: FUN_0043c69c
// address: 0x43c69c
// body: available
// range: 0x43c69c-0x43c747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c6fc to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c69c(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3ec) == param_2) {
    FUN_004384a0(param_1,"Client discoverability remain-awake completed");
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2ac);
    if (iVar1 != param_2) {
      FUN_004384a0(param_1,
                   "Unexpected listen callback for freq=%u duration=%u (pending_listen_freq=%u)",
                   param_2,param_3,iVar1);
      return;
    }
    FUN_004384a0(param_1,"Starting Listen timeout(%u,%u) on freq=%u based on callback",
                 *(undefined4 *)(param_1 + 0x2b0),*(undefined4 *)(param_1 + 0x2b4),iVar1);
    *(int *)(param_1 + 0x2c0) = iVar1;
    *(undefined4 *)(param_1 + 700) = 1;
    if (*(long *)(param_1 + 0x2b0) != 0) {
      FUN_00438614(param_1,*(undefined4 *)(param_1 + 0x2b0),*(int *)(param_1 + 0x2b4) + 20000);
    }
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  return;
}

