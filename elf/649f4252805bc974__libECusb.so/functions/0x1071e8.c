// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: libusb_error_name
// address: 0x1071e8
// body: available
// range: 0x1071e8-0x107307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * libusb_error_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED";
  case 1:
    return "LIBUSB_TRANSFER_ERROR";
  case 2:
    return "LIBUSB_TRANSFER_TIMED_OUT";
  case 3:
    return "LIBUSB_TRANSFER_CANCELLED";
  case 4:
    return "LIBUSB_TRANSFER_STALL";
  case 5:
    return "LIBUSB_TRANSFER_NO_DEVICE";
  case 6:
    return "LIBUSB_TRANSFER_OVERFLOW";
  case 0xffffff9d:
    return "LIBUSB_ERROR_OTHER";
  default:
    return "**UNKNOWN**";
  case 0xfffffff4:
    return "LIBUSB_ERROR_NOT_SUPPORTED";
  case 0xfffffff5:
    return "LIBUSB_ERROR_NO_MEM";
  case 0xfffffff6:
    return "LIBUSB_ERROR_INTERRUPTED";
  case 0xfffffff7:
    return "LIBUSB_ERROR_PIPE";
  case 0xfffffff8:
    return "LIBUSB_ERROR_OVERFLOW";
  case 0xfffffff9:
    return "LIBUSB_ERROR_TIMEOUT";
  case 0xfffffffa:
    return "LIBUSB_ERROR_BUSY";
  case 0xfffffffb:
    return "LIBUSB_ERROR_NOT_FOUND";
  case 0xfffffffc:
    return "LIBUSB_ERROR_NO_DEVICE";
  case 0xfffffffd:
    return "LIBUSB_ERROR_ACCESS";
  case 0xfffffffe:
    return "LIBUSB_ERROR_INVALID_PARAM";
  case 0xffffffff:
    return "LIBUSB_ERROR_IO";
  }
}

