// 功能：功能未能确认；检查条件 param_1 == 0x19。
// rea decompile_all
// name: propIDToName
// address: 0x418fa4
// body: available
// range: 0x418fa4-0x4193a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * propIDToName(byte param_1)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 == 0x19) {
    return "rawmsg-after-pri";
  }
  if (param_1 < 0x1a) {
    if (param_1 == 0xc) {
      return "syslogfacility";
    }
    if (param_1 < 0xd) {
      if (param_1 == 6) {
        return "inputname";
      }
      if (param_1 < 7) {
        if (param_1 == 3) {
          return "hostname";
        }
        if (param_1 < 4) {
          if (param_1 == 1) {
            return "msg";
          }
          if (param_1 == 2) {
            return "timestamp";
          }
        }
        else {
          if (param_1 == 4) {
            return "syslogtag";
          }
          if (param_1 == 5) {
            return "rawmsg";
          }
        }
      }
      else {
        if (param_1 == 9) {
          return "pri";
        }
        if (param_1 < 10) {
          if (param_1 == 7) {
            return "fromhost";
          }
          if (param_1 == 8) {
            return "fromhost-ip";
          }
        }
        else {
          if (param_1 == 10) {
            return "pri-text";
          }
          if (param_1 == 0xb) {
            return "iut";
          }
        }
      }
    }
    else {
      if (param_1 == 0x12) {
        return "protocol-version";
      }
      if (param_1 < 0x13) {
        if (param_1 == 0xf) {
          return "syslogseverity-text";
        }
        if (param_1 < 0x10) {
          if (param_1 == 0xd) {
            return "syslogfacility-text";
          }
          if (param_1 == 0xe) {
            return "syslogseverity";
          }
        }
        else {
          if (param_1 == 0x10) {
            return "timegenerated";
          }
          if (param_1 == 0x11) {
            return "programname";
          }
        }
      }
      else {
        if (param_1 == 0x15) {
          return "procid";
        }
        if (0x15 < param_1) {
          bVar1 = param_1 == 0x17;
          pcVar2 = "jsonmesg";
          if (param_1 < 0x18) {
            pcVar2 = "msgid";
          }
          pcVar3 = "parsesuccess";
LAB_004190ec:
          if (!bVar1) {
            pcVar3 = pcVar2;
          }
          return pcVar3;
        }
        if (param_1 == 0x13) {
          return "structured-data";
        }
        if (param_1 == 0x14) {
          return "app-name";
        }
      }
    }
  }
  else {
    if (param_1 == 0xa2) {
      return "$NOW-UTC";
    }
    if (param_1 < 0xa3) {
      if (param_1 == 0x9b) {
        return "$HHOUR";
      }
      if (param_1 < 0x9c) {
        if (param_1 == 0x98) {
          return "$MONTH";
        }
        if (param_1 < 0x99) {
          if (param_1 == 0x96) {
            return "$NOW";
          }
          if (param_1 == 0x97) {
            return "$YEAR";
          }
        }
        else {
          if (param_1 == 0x99) {
            return "$DAY";
          }
          if (param_1 == 0x9a) {
            return "$HOUR";
          }
        }
      }
      else {
        if (param_1 == 0x9e) {
          return "$MYHOSTNAME";
        }
        if (0x9e < param_1) {
          bVar1 = param_1 == 0xa0;
          pcVar2 = "uuid";
          if (param_1 < 0xa1) {
            pcVar2 = "$BOM";
          }
          pcVar3 = "$UPTIME";
          goto LAB_004190ec;
        }
        if (param_1 == 0x9c) {
          return "$QHOUR";
        }
        if (param_1 == 0x9d) {
          return "$MINUTE";
        }
      }
    }
    else {
      if (param_1 == 0xa8) {
        return "$QHOUR-UTC";
      }
      if (param_1 < 0xa9) {
        if (param_1 == 0xa5) {
          return "$DAY-UTC";
        }
        if (param_1 < 0xa6) {
          if (param_1 == 0xa3) {
            return "$YEAR-UTC";
          }
          if (param_1 == 0xa4) {
            return "$MONTH-UTC";
          }
        }
        else {
          if (param_1 == 0xa6) {
            return "$HOUR-UTC";
          }
          if (param_1 == 0xa7) {
            return "$HHOUR-UTC";
          }
        }
      }
      else {
        if (param_1 == 0xc9) {
          return "$!all-json";
        }
        if (param_1 < 0xca) {
          if (param_1 == 0xa9) {
            return "$MINUTE-UTC";
          }
          if (param_1 == 200) {
            return "*CEE-based property*";
          }
        }
        else {
          if (param_1 == 0xcb) {
            return "*GLOBAL_VARIABLE*";
          }
          if (param_1 < 0xcb) {
            return "*LOCAL_VARIABLE*";
          }
          if (param_1 == 0xcc) {
            return "$!all-json-plain";
          }
        }
      }
    }
  }
  return "*invalid property id*";
}

