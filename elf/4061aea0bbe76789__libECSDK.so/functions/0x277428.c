// 功能：功能未能确认；检查条件 param_1 == 0x23c。
// rea decompile_all
// name: utf8uprcodepoint
// address: 0x277428
// body: available
// range: 0x277428-0x277843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint utf8uprcodepoint(uint param_1)

{
  if ((((param_1 - 0x61 < 0x1a || param_1 - 0xe0 < 0x17) || (param_1 - 0xf8 < 7)) ||
      (param_1 - 0x3b1 < 0x11)) || ((param_1 - 0x3c3 < 9 || (param_1 - 0x430 < 0x20)))) {
    param_1 = param_1 - 0x20;
  }
  else if (param_1 - 0x450 < 0x10) {
    param_1 = param_1 - 0x50;
  }
  else if ((((param_1 - 0x100 < 0x30 || param_1 - 0x132 < 6) || (param_1 - 0x14a < 0x2e)) ||
           ((param_1 - 0x182 < 4 ||
            (((param_1 - 0x1a0 < 6 || (param_1 - 0x1de < 0x12)) || (param_1 - 0x1f8 < 0x28)))))) ||
          (((param_1 - 0x222 < 0x12 || (param_1 - 0x246 < 10)) ||
           ((param_1 - 0x3d8 < 0x18 || ((param_1 - 0x460 < 0x22 || (param_1 - 0x48a < 0x76)))))))) {
    param_1 = param_1 & 0xfffffffe;
  }
  else if ((((param_1 - 0x139 < 0x10 || param_1 - 0x179 < 6) || (param_1 - 0x1af < 2)) ||
           (param_1 - 0x1b3 < 4)) || (param_1 - 0x1cd < 0x10)) {
    param_1 = param_1 - 1 | 1;
  }
  else if (param_1 == 0x23c) {
    param_1 = 0x23b;
  }
  else if ((int)param_1 < 0x23d) {
    if (param_1 == 0x1ad) {
      return 0x1ac;
    }
    if ((int)param_1 < 0x1ae) {
      if (param_1 == 0x192) {
        return 0x191;
      }
      if ((int)param_1 < 0x193) {
        if (param_1 == 0x180) {
          return 0x243;
        }
        if ((int)param_1 < 0x181) {
          if (param_1 == 0xff) {
            return 0x178;
          }
        }
        else {
          if (param_1 == 0x188) {
            return 0x187;
          }
          if (param_1 == 0x18c) {
            return 0x18b;
          }
        }
      }
      else {
        if (param_1 == 0x19a) {
          return 0x23d;
        }
        if ((int)param_1 < 0x19b) {
          if (param_1 == 0x199) {
            return 0x198;
          }
        }
        else {
          if (param_1 == 0x19e) {
            return 0x220;
          }
          if (param_1 == 0x1a8) {
            return 0x1a7;
          }
        }
      }
    }
    else {
      if (param_1 == 0x1c6) {
        return 0x1c4;
      }
      if ((int)param_1 < 0x1c7) {
        if (param_1 == 0x1b9) {
          return 0x1b8;
        }
        if ((int)param_1 < 0x1ba) {
          if (param_1 == 0x1b0) {
            return 0x1af;
          }
        }
        else {
          if (param_1 == 0x1bd) {
            return 0x1bc;
          }
          if (param_1 == 0x1bf) {
            return 0x1f7;
          }
        }
      }
      else {
        if (param_1 == 0x1dd) {
          return 0x18e;
        }
        if ((int)param_1 < 0x1de) {
          if (param_1 == 0x1c9) {
            return 0x1c7;
          }
          if (param_1 == 0x1cc) {
            return 0x1ca;
          }
        }
        else {
          if (param_1 == 499) {
            return 0x1f1;
          }
          if (param_1 == 0x1f5) {
            return 500;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x3ae) {
      return 0x389;
    }
    if ((int)param_1 < 0x3af) {
      if (param_1 == 0x377) {
        return 0x376;
      }
      if ((int)param_1 < 0x378) {
        if (param_1 == 0x292) {
          return 0x1b7;
        }
        if ((int)param_1 < 0x293) {
          if (param_1 == 0x242) {
            return 0x241;
          }
        }
        else {
          if (param_1 == 0x371) {
            return 0x370;
          }
          if (param_1 == 0x373) {
            return 0x372;
          }
        }
      }
      else {
        if (param_1 == 0x37d) {
          return 0x3ff;
        }
        if ((int)param_1 < 0x37e) {
          if (param_1 == 0x37b) {
            return 0x3fd;
          }
          if (param_1 == 0x37c) {
            return 0x3fe;
          }
        }
        else {
          if (param_1 == 0x3ac) {
            return 0x386;
          }
          if (param_1 == 0x3ad) {
            return 0x388;
          }
        }
      }
    }
    else {
      if (param_1 == 0x3d1) {
        return 0x398;
      }
      if ((int)param_1 < 0x3d2) {
        if (param_1 == 0x3cc) {
          return 0x38c;
        }
        if ((int)param_1 < 0x3cd) {
          if (param_1 == 0x3af) {
            return 0x38a;
          }
        }
        else {
          if (param_1 == 0x3cd) {
            return 0x38e;
          }
          if (param_1 == 0x3ce) {
            return 0x38f;
          }
        }
      }
      else {
        if (param_1 == 0x3f3) {
          return 0x37f;
        }
        if ((int)param_1 < 0x3f4) {
          if (param_1 == 0x3d7) {
            return 0x3cf;
          }
          if (param_1 == 0x3f2) {
            return 0x3f9;
          }
        }
        else {
          if (param_1 == 0x3f8) {
            return 0x3f7;
          }
          if (param_1 == 0x3fb) {
            return 0x3fa;
          }
        }
      }
    }
  }
  return param_1;
}

