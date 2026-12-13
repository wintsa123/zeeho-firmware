// 功能：功能未能确认。
// rea decompile_all
// name: cmdToString
// address: 0x102a30
// body: available
// range: 0x102a30-0x102b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * cmdToString(AW_OMX_MSG_TYPE cmd)

{
  AW_OMX_MSG_TYPE cmd_local;
  
  if (cmd == AW_OMX_MSG_FILL_BUF) {
    return "AW_OMX_MSG_FILL_BUF";
  }
  if (cmd < AW_OMX_MSG_EMPTY_BUF) {
    if (cmd == AW_OMX_MSG_STOP_PORT) {
      return "AW_OMX_MSG_STOP_PORT";
    }
    if (cmd == AW_OMX_MSG_SET_STATE) {
      return "AW_OMX_MSG_SET_STATE";
    }
    if (cmd == AW_OMX_MSG_RESTART_PORT) {
      return "AW_OMX_MSG_RESTART_PORT";
    }
    if (cmd == AW_OMX_MSG_MARK_BUF) {
      return "AW_OMX_MSG_MARK_BUF";
    }
  }
  else {
    if (cmd == AW_OMX_MSG_FLUSH) {
      return "AW_OMX_MSG_FLUSH";
    }
    if (cmd < AW_OMX_MSG_FLUSH) {
      return "AW_OMX_MSG_EMPTY_BUF";
    }
    if (cmd == AW_OMX_MSG_START) {
      return "AW_OMX_MSG_START";
    }
    if (cmd == AW_OMX_MSG_QUIT) {
      return "AW_OMX_MSG_QUIT";
    }
  }
  return "?";
}

