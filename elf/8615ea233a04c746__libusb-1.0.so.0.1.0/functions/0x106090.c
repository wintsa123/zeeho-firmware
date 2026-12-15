// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: libusb_error_name
// address: 0x106090
// body: available
// range: 0x106090-0x106233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * libusb_error_name(int param_1)

{
  if (param_1 == -4) {
    return "LIBUSB_ERROR_NO_DEVICE";
  }
  if (param_1 < -3) {
    if (param_1 == -9) {
      return "LIBUSB_ERROR_PIPE";
    }
    if (param_1 < -8) {
      if (param_1 == -0xc) {
        return "LIBUSB_ERROR_NOT_SUPPORTED";
      }
      if (param_1 < -0xb) {
        if (param_1 == -99) {
          return "LIBUSB_ERROR_OTHER";
        }
      }
      else {
        if (param_1 == -0xb) {
          return "LIBUSB_ERROR_NO_MEM";
        }
        if (param_1 == -10) {
          return "LIBUSB_ERROR_INTERRUPTED";
        }
      }
    }
    else {
      if (param_1 == -7) {
        return "LIBUSB_ERROR_TIMEOUT";
      }
      if (param_1 < -7) {
        return "LIBUSB_ERROR_OVERFLOW";
      }
      if (param_1 == -6) {
        return "LIBUSB_ERROR_BUSY";
      }
      if (param_1 == -5) {
        return "LIBUSB_ERROR_NOT_FOUND";
      }
    }
  }
  else {
    if (param_1 == 1) {
      return "LIBUSB_TRANSFER_ERROR";
    }
    if (param_1 < 2) {
      if (param_1 == -2) {
        return "LIBUSB_ERROR_INVALID_PARAM";
      }
      if (param_1 < -2) {
        return "LIBUSB_ERROR_ACCESS";
      }
      if (param_1 == -1) {
        return "LIBUSB_ERROR_IO";
      }
      if (param_1 == 0) {
        return "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED";
      }
    }
    else {
      if (param_1 == 4) {
        return "LIBUSB_TRANSFER_STALL";
      }
      if (param_1 < 5) {
        if (param_1 == 2) {
          return "LIBUSB_TRANSFER_TIMED_OUT";
        }
        if (param_1 == 3) {
          return "LIBUSB_TRANSFER_CANCELLED";
        }
      }
      else {
        if (param_1 == 5) {
          return "LIBUSB_TRANSFER_NO_DEVICE";
        }
        if (param_1 == 6) {
          return "LIBUSB_TRANSFER_OVERFLOW";
        }
      }
    }
  }
  return "**UNKNOWN**";
}

