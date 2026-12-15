// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004503c8
// address: 0x4503c8
// body: available
// range: 0x4503c8-0x45080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004503c8(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  if (param_1 == 0x10f) {
    return "CONTINUE";
  }
  if (param_1 < 0x110) {
    if (param_1 == 0x56) {
      return "V";
    }
    if (param_1 < 0x57) {
      if (param_1 == 0x2f) {
        return "/";
      }
      if (param_1 < 0x30) {
        if (param_1 == 0x2a) {
          return "*";
        }
        if (param_1 < 0x2b) {
          if (param_1 == 0x25) {
            return "%";
          }
          if (param_1 == 0x26) {
            return "&";
          }
        }
        else {
          if (param_1 == 0x2b) {
            return "+";
          }
          if (param_1 == 0x2d) {
            return "-";
          }
        }
      }
      else {
        if (param_1 == 0x4d) {
          return "M";
        }
        if (param_1 < 0x4e) {
          if (param_1 == 0x41) {
            return "A";
          }
          if (param_1 == 0x46) {
            return "F";
          }
        }
        else {
          if (param_1 == 0x4e) {
            return "N";
          }
          if (param_1 == 0x53) {
            return "S";
          }
        }
      }
    }
    else {
      if (param_1 == 0x107) {
        return "BEGIN_PROPERTY";
      }
      if (param_1 < 0x108) {
        if (param_1 == 0x104) {
          return "BEGINOBJ";
        }
        if (param_1 < 0x105) {
          if (param_1 == 0x102) {
            return "NAME";
          }
          if (param_1 == 0x103) {
            return "FUNC";
          }
        }
        else {
          if (param_1 == 0x105) {
            return "ENDOBJ";
          }
          if (param_1 == 0x106) {
            return "BEGIN_ACTION";
          }
        }
      }
      else {
        if (param_1 == 0x10a) {
          return "BEGIN_RULESET";
        }
        if (param_1 < 0x10b) {
          if (param_1 == 0x108) {
            return "BEGIN_CONSTANT";
          }
          if (param_1 == 0x109) {
            return "BEGIN_TPL";
          }
        }
        else {
          if (param_1 == 0x10c) {
            return "SET";
          }
          if (param_1 < 0x10c) {
            return "STOP";
          }
          if (param_1 == 0x10e) {
            return "UNSET";
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x122) {
      return "STRING";
    }
    if (param_1 < 0x123) {
      if (param_1 == 0x118) {
        return "IF";
      }
      if (param_1 < 0x119) {
        if (param_1 == 0x112) {
          return "LEGACY_RULESET";
        }
        if (param_1 < 0x113) {
          if (param_1 == 0x110) {
            return "CALL";
          }
          if (param_1 == 0x111) {
            return "LEGACY_ACTION";
          }
        }
        else {
          if (param_1 == 0x113) {
            return "PRIFILT";
          }
          if (param_1 == 0x114) {
            return "PROPFILT";
          }
        }
      }
      else {
        if (param_1 == 0x11e) {
          return "OR";
        }
        if (0x11e < param_1) {
          pcVar1 = "VAR";
          if (param_1 < 0x121) {
            pcVar1 = "AND";
          }
          pcVar2 = "NOT";
          if (param_1 != 0x120) {
            pcVar2 = pcVar1;
          }
          return pcVar2;
        }
        if (param_1 == 0x119) {
          return "THEN";
        }
        if (param_1 == 0x11a) {
          return "ELSE";
        }
      }
    }
    else {
      if (param_1 == 0x128) {
        return "CMP_LT";
      }
      if (param_1 < 0x129) {
        if (param_1 == 0x125) {
          return "CMP_NE";
        }
        if (param_1 < 0x126) {
          if (param_1 == 0x123) {
            return "NUMBER";
          }
          if (param_1 == 0x124) {
            return "CMP_EQ";
          }
        }
        else {
          if (param_1 == 0x126) {
            return "CMP_LE";
          }
          if (param_1 == 0x127) {
            return "CMP_GE";
          }
        }
      }
      else {
        if (param_1 == 299) {
          return "CMP_CONTAINSI";
        }
        if (param_1 < 300) {
          if (param_1 == 0x129) {
            return "CMP_GT";
          }
          if (param_1 == 0x12a) {
            return "CMP_CONTAINS";
          }
        }
        else {
          if (param_1 == 0x12d) {
            return "CMP_STARTSWITHI";
          }
          if (param_1 < 0x12d) {
            return "CMP_STARTSWITH";
          }
          if (param_1 == 0x12e) {
            return "UMINUS";
          }
        }
      }
    }
  }
  snprintf(&DAT_0048b8e8,0x200,"%c[%d]",(uchar)param_1,param_1);
  return &DAT_0048b8e8;
}

