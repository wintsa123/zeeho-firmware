// 功能：功能未能确认；检查条件 param_1 == 0x10024444。
// rea decompile_all
// name: pixman_format_supported_source
// address: 0x1093c8
// body: available
// range: 0x1093c8-0x109653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_format_supported_source(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0x10024444) {
    return 1;
  }
  if (param_1 < 0x10024445) {
    if (param_1 == 0x8018000) {
      return 1;
    }
    if (param_1 < 0x8018001) {
      if (param_1 == 0x4021111) {
        return 1;
      }
      if (param_1 < 0x4021112) {
        if (param_1 == 0x1050000) {
          return 1;
        }
        if (param_1 < 0x1050001) {
          uVar1 = 0x1011000;
        }
        else {
          if (param_1 == 0x4014000) {
            return 1;
          }
          uVar1 = 0x4020121;
        }
        goto LAB_0010941c;
      }
      if (param_1 == 0x4040000) {
        return 1;
      }
      if (0x4040000 < param_1) {
        if (param_1 == 0x4050000) {
          return 1;
        }
        uVar1 = 0x8014000;
        goto LAB_0010941c;
      }
      uVar1 = 0x4030121;
    }
    else {
      if (param_1 == 0x8050000) {
        return 1;
      }
      if (param_1 < 0x8050001) {
        if (param_1 == 0x8030332) {
          return 1;
        }
        if (param_1 < 0x8030333) {
          if (param_1 == 0x8020332) {
            return 1;
          }
          uVar1 = 0x8022222;
        }
        else {
          if (param_1 == 0x8032222) {
            return 1;
          }
          uVar1 = 0x8040000;
        }
        goto LAB_0010941c;
      }
      if (param_1 == 0x10020555) {
        return 1;
      }
      if (param_1 < 0x10020556) {
        if (param_1 == 0xc070000) {
          return 1;
        }
        uVar1 = 0x10020444;
        goto LAB_0010941c;
      }
      uVar1 = 0x10020565;
    }
  }
  else {
    if (param_1 == 0x20020aaa) {
      return 1;
    }
    if (0x20020aaa < param_1) {
      if (param_1 == 0x20038888) {
        return 1;
      }
      if (param_1 < 0x20038889) {
        if (param_1 == 0x20030888) {
          return 1;
        }
        if (param_1 < 0x20030889) {
          if (param_1 == 0x20022aaa) {
            return 1;
          }
          uVar1 = 0x20028888;
        }
        else {
          if (param_1 == 0x20030aaa) {
            return 1;
          }
          uVar1 = 0x20032aaa;
        }
      }
      else {
        if (param_1 == 0x20090888) {
          return 1;
        }
        if (param_1 < 0x20090889) {
          if (param_1 == 0x20080888) {
            return 1;
          }
          uVar1 = 0x20088888;
        }
        else {
          if (param_1 == 0x20098888) {
            return 1;
          }
          uVar1 = 0x200a8888;
        }
      }
      goto LAB_0010941c;
    }
    if (param_1 == 0x10034444) {
      return 1;
    }
    if (0x10034444 < param_1) {
      if (param_1 == 0x18030888) {
        return 1;
      }
      if (param_1 < 0x18030889) {
        if (param_1 == 0x10060000) {
          return 1;
        }
        uVar1 = 0x18020888;
      }
      else {
        if (param_1 == 0x20020666) {
          return 1;
        }
        uVar1 = 0x20020888;
      }
      goto LAB_0010941c;
    }
    if (param_1 == 0x10030555) {
      return 1;
    }
    if (param_1 < 0x10030556) {
      uVar1 = 0x10030444;
      goto LAB_0010941c;
    }
    uVar1 = 0x10030565;
  }
  if (param_1 == uVar1) {
    return 1;
  }
  uVar1 = uVar1 + 0xff0;
LAB_0010941c:
  if (param_1 == uVar1) {
    return 1;
  }
  return 0;
}

