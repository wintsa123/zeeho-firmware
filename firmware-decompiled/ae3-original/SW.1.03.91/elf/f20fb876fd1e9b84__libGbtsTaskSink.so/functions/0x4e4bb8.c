// 功能：功能未能确认；可见对 timer_cancel、SIGH_SignalQueueEmptyWithCid 的调用。
// rea decompile_all
// name: CID_DisconnectCleanup
// address: 0x4e4bb8
// body: available
// range: 0x4e4bb8-0x4e4c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e4bf4 to 0x2387d0 FLOW_Free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CID_DisconnectCleanup(long param_1)

{
  long lVar1;
  
  if ((ushort)(*(short *)(param_1 + 0x12) - 1U) < 0x3f) {
    lVar1 = *(long *)(param_1 + 0x50);
  }
  else {
    timer_cancel(param_1 + 0x30);
    FUN_004e4a28(param_1 + 0x20,4);
    SIGH_SignalQueueEmptyWithCid(*(long *)(param_1 + 8) + 0x40,*(undefined2 *)(param_1 + 0x10));
    SIGH_SignalQueueEmptyWithCid(*(long *)(param_1 + 8) + 0x48,*(undefined2 *)(param_1 + 0x10));
    lVar1 = *(long *)(param_1 + 0x50);
  }
  if (lVar1 == 0) {
    return;
  }
  FLOW_Free(param_1,0x80c);
  return;
}

