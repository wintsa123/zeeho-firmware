// 功能：功能未能确认；检查条件 param_1 == 0xd。
// rea decompile_all
// name: gnutls_handshake_description_get_name
// address: 0x135614
// body: available
// range: 0x135614-0x1357bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * gnutls_handshake_description_get_name(uint param_1)

{
  if (param_1 == 0xd) {
    return "CERTIFICATE REQUEST";
  }
  if (param_1 < 0xe) {
    if (param_1 == 4) {
      return "NEW SESSION TICKET";
    }
    if (param_1 < 5) {
      if (param_1 == 1) {
        return "CLIENT HELLO";
      }
      if (param_1 == 0) {
        return "HELLO REQUEST";
      }
      if (param_1 == 2) {
        return "SERVER HELLO";
      }
      if (param_1 == 3) {
        return "HELLO VERIFY REQUEST";
      }
    }
    else {
      if (param_1 == 8) {
        return "ENCRYPTED EXTENSIONS";
      }
      if (param_1 < 9) {
        if (param_1 == 5) {
          return "END OF EARLY DATA";
        }
      }
      else {
        if (param_1 == 0xb) {
          return "CERTIFICATE";
        }
        if (param_1 == 0xc) {
          return "SERVER KEY EXCHANGE";
        }
      }
    }
  }
  else {
    if (param_1 == 0x16) {
      return "CERTIFICATE STATUS";
    }
    if (param_1 < 0x17) {
      if (param_1 == 0xf) {
        return "CERTIFICATE VERIFY";
      }
      if (param_1 < 0xf) {
        return "SERVER HELLO DONE";
      }
      if (param_1 == 0x10) {
        return "CLIENT KEY EXCHANGE";
      }
      if (param_1 == 0x14) {
        return "FINISHED";
      }
    }
    else {
      if (param_1 == 0xfe) {
        return "CHANGE CIPHER SPEC";
      }
      if (param_1 < 0xff) {
        if (param_1 == 0x17) {
          return "SUPPLEMENTAL";
        }
        if (param_1 == 0x18) {
          return "KEY_UPDATE";
        }
      }
      else {
        if (param_1 == 0x400) {
          return "SSL2 CLIENT HELLO";
        }
        if (param_1 == 0x401) {
          return "HELLO RETRY REQUEST";
        }
      }
    }
  }
  return "Unknown Handshake packet";
}

