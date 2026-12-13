// 功能：读取 status_string。
// rea decompile_all
// name: get_status_string
// address: 0x435560
// body: available
// range: 0x435560-0x435883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * get_status_string(int param_1)

{
  if (param_1 == 0x194) {
    return "Not Found";
  }
  if (param_1 < 0x195) {
    if (param_1 == 300) {
      return "Multiple Choices";
    }
    if (param_1 < 0x12d) {
      if (param_1 == 0xca) {
        return "Accepted";
      }
      if (param_1 < 0xcb) {
        if (param_1 == 0x65) {
          return "Switching Protocols";
        }
        if (param_1 < 0x66) {
          if (param_1 == 100) {
            return "Continue";
          }
        }
        else {
          if (param_1 == 200) {
            return "OK";
          }
          if (param_1 == 0xc9) {
            return "Created";
          }
        }
      }
      else {
        if (param_1 == 0xcc) {
          return "No Content";
        }
        if (param_1 < 0xcc) {
          return "Non-Authoritative Information";
        }
        if (param_1 == 0xcd) {
          return "Reset Content";
        }
        if (param_1 == 0xce) {
          return "Partial Content";
        }
      }
    }
    else {
      if (param_1 == 0x131) {
        return "Use Proxy";
      }
      if (param_1 < 0x132) {
        if (param_1 == 0x12e) {
          return "Moved Temporarily";
        }
        if (param_1 < 0x12e) {
          return "Moved Permanently";
        }
        if (param_1 == 0x12f) {
          return "See Other";
        }
        if (param_1 == 0x130) {
          return "Not Modified";
        }
      }
      else {
        if (param_1 == 0x191) {
          return "Unauthorized";
        }
        if (param_1 < 0x192) {
          if (param_1 == 400) {
            return "Bad Request";
          }
        }
        else {
          if (param_1 == 0x192) {
            return "Payment Required";
          }
          if (param_1 == 0x193) {
            return "Forbidden";
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x19e) {
      return "Request URI Too Large";
    }
    if (param_1 < 0x19f) {
      if (param_1 == 0x199) {
        return "Conflict";
      }
      if (param_1 < 0x19a) {
        if (param_1 == 0x196) {
          return "Not Acceptable";
        }
        if (param_1 < 0x196) {
          return "Method Not Allowed";
        }
        if (param_1 == 0x197) {
          return "Proxy Authentication Required";
        }
        if (param_1 == 0x198) {
          return "Request Timeout";
        }
      }
      else {
        if (param_1 == 0x19b) {
          return "Length Required";
        }
        if (param_1 < 0x19b) {
          return "Gone";
        }
        if (param_1 == 0x19c) {
          return "Precondition Failed";
        }
        if (param_1 == 0x19d) {
          return "Request Entity Too Large";
        }
      }
    }
    else {
      if (param_1 == 0x1f5) {
        return "Not Implemented";
      }
      if (param_1 < 0x1f6) {
        if (param_1 == 0x1a0) {
          return "Requested Range Not Satisfiable";
        }
        if (param_1 < 0x1a0) {
          return "Unsupported Media Type";
        }
        if (param_1 == 0x1a1) {
          return "Expectation Failed";
        }
        if (param_1 == 500) {
          return "Internal Server Error";
        }
      }
      else {
        if (param_1 == 0x1f7) {
          return "Service Unavailable";
        }
        if (param_1 < 0x1f7) {
          return "Bad Gateway";
        }
        if (param_1 == 0x1f8) {
          return "Gateway Timeout";
        }
        if (param_1 == 0x1f9) {
          return "HTTP Version Not Supported";
        }
      }
    }
  }
  return "Unknown HTTP status";
}

