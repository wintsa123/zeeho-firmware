// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0010cdb0
// address: 0x10cdb0
// body: available
// range: 0x10cdb0-0x10cedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010cdb0(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED";
    break;
  case 1:
    pcVar1 = "LIBUSB_TRANSFER_ERROR";
    break;
  case 2:
    pcVar1 = "LIBUSB_TRANSFER_TIMED_OUT";
    break;
  case 3:
    pcVar1 = "LIBUSB_TRANSFER_CANCELLED";
    break;
  case 4:
    pcVar1 = "LIBUSB_TRANSFER_STALL";
    break;
  case 5:
    pcVar1 = "LIBUSB_TRANSFER_NO_DEVICE";
    break;
  case 6:
    pcVar1 = "LIBUSB_TRANSFER_OVERFLOW";
    break;
  case 0xffffff9d:
    pcVar1 = "LIBUSB_ERROR_OTHER";
    break;
  default:
    pcVar1 = "**UNKNOWN**";
    break;
  case 0xfffffff4:
    pcVar1 = "LIBUSB_ERROR_NOT_SUPPORTED";
    break;
  case 0xfffffff5:
    pcVar1 = "LIBUSB_ERROR_NO_MEM";
    break;
  case 0xfffffff6:
    pcVar1 = "LIBUSB_ERROR_INTERRUPTED";
    break;
  case 0xfffffff7:
    pcVar1 = "LIBUSB_ERROR_PIPE";
    break;
  case 0xfffffff8:
    pcVar1 = "LIBUSB_ERROR_OVERFLOW";
    break;
  case 0xfffffff9:
    pcVar1 = "LIBUSB_ERROR_TIMEOUT";
    break;
  case 0xfffffffa:
    pcVar1 = "LIBUSB_ERROR_BUSY";
    break;
  case 0xfffffffb:
    pcVar1 = "LIBUSB_ERROR_NOT_FOUND";
    break;
  case 0xfffffffc:
    pcVar1 = "LIBUSB_ERROR_NO_DEVICE";
    break;
  case 0xfffffffd:
    pcVar1 = "LIBUSB_ERROR_ACCESS";
    break;
  case 0xfffffffe:
    pcVar1 = "LIBUSB_ERROR_INVALID_PARAM";
    break;
  case 0xffffffff:
    pcVar1 = "LIBUSB_ERROR_IO";
  }
  return pcVar1;
}

