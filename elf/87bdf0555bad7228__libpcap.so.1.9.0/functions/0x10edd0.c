// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: pcap_statustostr
// address: 0x10edd0
// body: available
// range: 0x10edd0-0x10eee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * pcap_statustostr(int param_1)

{
  switch(param_1) {
  default:
    snprintf(&DAT_00145639,0x1a,"Unknown error: %d",param_1);
    return &DAT_00145639;
  case 1:
    return "Generic warning";
  case 2:
    return "That device doesn\'t support promiscuous mode";
  case 3:
    return "That type of time stamp is not supported by that device";
  case -0xc:
    return "That device doesn\'t support that time stamp precision";
  case -0xb:
    return "You don\'t have permission to capture in promiscuous mode on that device";
  case -10:
    return "That device doesn\'t support setting the time stamp type";
  case -9:
    return "That device is not up";
  case -8:
    return "You don\'t have permission to capture on that device";
  case -7:
    return "That operation is supported only in monitor mode";
  case -6:
    return "That device doesn\'t support monitor mode";
  case -5:
    return "No such device exists";
  case -4:
    return "The setting can\'t be changed after the pcap_t is activated";
  case -3:
    return "The pcap_t has not been activated";
  case -2:
    return "Loop terminated by pcap_breakloop";
  case -1:
    return "Generic error";
  }
}

