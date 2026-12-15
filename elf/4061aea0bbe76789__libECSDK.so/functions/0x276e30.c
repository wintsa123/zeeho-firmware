// 功能：功能未能确认；检查条件 param_1 == 0x23d。
// rea decompile_all
// name: utf8lwrcodepoint
// address: 0x276e30
// body: available
// range: 0x276e30-0x27724b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint utf8lwrcodepoint(uint param_1)

{
  if ((((param_1 - 0x41 < 0x1a || param_1 - 0xc0 < 0x17) || (param_1 - 0xd8 < 7)) ||
      (param_1 - 0x391 < 0x11)) || ((param_1 - 0x3a3 < 9 || (param_1 - 0x410 < 0x20)))) {
    param_1 = param_1 + 0x20;
  }
  else if (param_1 - 0x400 < 0x10) {
    param_1 = param_1 + 0x50;
  }
  else if ((((param_1 - 0x100 < 0x30 || param_1 - 0x132 < 6) || (param_1 - 0x14a < 0x2e)) ||
           ((param_1 - 0x182 < 4 ||
            (((param_1 - 0x1a0 < 6 || (param_1 - 0x1de < 0x12)) || (param_1 - 0x1f8 < 0x28)))))) ||
          (((param_1 - 0x222 < 0x12 || (param_1 - 0x246 < 10)) ||
           ((param_1 - 0x3d8 < 0x18 || ((param_1 - 0x460 < 0x22 || (param_1 - 0x48a < 0x76)))))))) {
    param_1 = param_1 | 1;
  }
  else if ((((param_1 - 0x139 < 0x10 || param_1 - 0x179 < 6) || (param_1 - 0x1af < 2)) ||
           (param_1 - 0x1b3 < 4)) || (param_1 - 0x1cd < 0x10)) {
    param_1 = param_1 + 1 & 0xfffffffe;
  }
  else if (param_1 == 0x23d) {
    param_1 = 0x19a;
  }
  else if ((int)param_1 < 0x23e) {
    if (param_1 == 0x1b7) {
      return 0x292;
    }
    if ((int)param_1 < 0x1b8) {
      if (param_1 == 0x191) {
        return 0x192;
      }
      if ((int)param_1 < 0x192) {
        if (param_1 == 0x187) {
          return 0x188;
        }
        if ((int)param_1 < 0x188) {
          if (param_1 == 0x178) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x18b) {
            return 0x18c;
          }
          if (param_1 == 0x18e) {
            return 0x1dd;
          }
        }
      }
      else {
        if (param_1 == 0x1a7) {
          return 0x1a8;
        }
        if ((int)param_1 < 0x1a8) {
          if (param_1 == 0x198) {
            return 0x199;
          }
        }
        else {
          if (param_1 == 0x1ac) {
            return 0x1ad;
          }
          if (param_1 == 0x1af) {
            return 0x1b0;
          }
        }
      }
    }
    else {
      if (param_1 == 0x1ca) {
        return 0x1cc;
      }
      if ((int)param_1 < 0x1cb) {
        if (param_1 == 0x1bc) {
          return 0x1bd;
        }
        if ((int)param_1 < 0x1bd) {
          if (param_1 == 0x1b8) {
            return 0x1b9;
          }
        }
        else {
          if (param_1 == 0x1c4) {
            return 0x1c6;
          }
          if (param_1 == 0x1c7) {
            return 0x1c9;
          }
        }
      }
      else {
        if (param_1 == 0x1f7) {
          return 0x1bf;
        }
        if ((int)param_1 < 0x1f8) {
          if (param_1 == 0x1f1) {
            return 499;
          }
          if (param_1 == 500) {
            return 0x1f5;
          }
        }
        else {
          if (param_1 == 0x220) {
            return 0x19e;
          }
          if (param_1 == 0x23b) {
            return 0x23c;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x38c) {
      return 0x3cc;
    }
    if ((int)param_1 < 0x38d) {
      if (param_1 == 0x376) {
        return 0x377;
      }
      if ((int)param_1 < 0x377) {
        if (param_1 == 0x243) {
          return 0x180;
        }
        if ((int)param_1 < 0x244) {
          if (param_1 == 0x241) {
            return 0x242;
          }
        }
        else {
          if (param_1 == 0x370) {
            return 0x371;
          }
          if (param_1 == 0x372) {
            return 0x373;
          }
        }
      }
      else {
        if (param_1 == 0x388) {
          return 0x3ad;
        }
        if ((int)param_1 < 0x389) {
          if (param_1 == 0x37f) {
            return 0x3f3;
          }
          if (param_1 == 0x386) {
            return 0x3ac;
          }
        }
        else {
          if (param_1 == 0x389) {
            return 0x3ae;
          }
          if (param_1 == 0x38a) {
            return 0x3af;
          }
        }
      }
    }
    else {
      if (param_1 == 0x3f7) {
        return 0x3f8;
      }
      if ((int)param_1 < 0x3f8) {
        if (param_1 == 0x38f) {
          return 0x3ce;
        }
        if ((int)param_1 < 0x390) {
          if (param_1 == 0x38e) {
            return 0x3cd;
          }
        }
        else {
          if (param_1 == 0x3cf) {
            return 0x3d7;
          }
          if (param_1 == 0x3f4) {
            return 0x3b8;
          }
        }
      }
      else {
        if (param_1 == 0x3fd) {
          return 0x37b;
        }
        if ((int)param_1 < 0x3fe) {
          if (param_1 == 0x3f9) {
            return 0x3f2;
          }
          if (param_1 == 0x3fa) {
            return 0x3fb;
          }
        }
        else {
          if (param_1 == 0x3fe) {
            return 0x37c;
          }
          if (param_1 == 0x3ff) {
            return 0x37d;
          }
        }
      }
    }
  }
  return param_1;
}

