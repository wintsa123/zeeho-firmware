// 功能：功能未能确认；可见将 0x101 写入 param_2 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00118ce0
// address: 0x118ce0
// body: available
// range: 0x118ce0-0x118ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118ce0(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  
  *param_2 = 1;
  bVar1 = *param_1;
  if (bVar1 == 0x4e) {
    bVar1 = param_1[1];
    if (bVar1 == 100) {
      param_2[0xd] = 1;
    }
    else {
      if (bVar1 < 0x65) {
        if (bVar1 != 0x2a) {
          return 1;
        }
        *(undefined2 *)(param_2 + 0xd) = 0x101;
      }
      else {
        if (bVar1 == 0x6c) {
          param_2[0xe] = 1;
          return 0;
        }
        if (bVar1 != 0x6f) {
          return 1;
        }
      }
      param_2[0xf] = 1;
    }
  }
  else if (bVar1 < 0x4f) {
    if (bVar1 == 0x4c) {
      bVar1 = param_1[1];
      if (bVar1 == 0x6d) {
        param_2[6] = 1;
      }
      else if (bVar1 < 0x6e) {
        if (bVar1 != 0x43) {
          if (bVar1 == 0x6c) {
            param_2[5] = 1;
            return 0;
          }
          if (bVar1 != 0x2a) {
            return 1;
          }
          *(undefined4 *)(param_2 + 5) = 0x1010101;
          param_2[9] = 1;
        }
        param_2[0x1e] = 1;
      }
      else if (bVar1 == 0x74) {
        param_2[8] = 1;
      }
      else if (bVar1 == 0x75) {
        param_2[9] = 1;
      }
      else {
        if (bVar1 != 0x6f) {
          return 1;
        }
        param_2[7] = 1;
      }
    }
    else if (bVar1 < 0x4d) {
      if (bVar1 == 0x43) {
        bVar1 = param_1[1];
        if (bVar1 == 0x66) {
          param_2[2] = 1;
        }
        else {
          if (bVar1 < 0x67) {
            if (bVar1 != 0x2a) {
              if (bVar1 == 99) {
                param_2[1] = 1;
                return 0;
              }
              return 1;
            }
            *(undefined4 *)(param_2 + 1) = 0x1010101;
          }
          else if (bVar1 != 0x6f) {
            if (bVar1 == 0x73) {
              param_2[4] = 1;
              return 0;
            }
            if (bVar1 == 0x6e) {
              param_2[3] = 1;
              return 0;
            }
            return 1;
          }
          param_2[0x1f] = 1;
        }
      }
    }
    else {
      bVar1 = param_1[1];
      if (bVar1 == 99) {
        param_2[10] = 1;
      }
      else {
        if (bVar1 < 100) {
          if (bVar1 != 0x2a) {
            return 1;
          }
          *(undefined2 *)(param_2 + 10) = 0x101;
        }
        else {
          if (bVar1 == 0x65) {
            param_2[0xb] = 1;
            return 0;
          }
          if (bVar1 != 0x6e) {
            return 1;
          }
        }
        param_2[0xc] = 1;
      }
    }
  }
  else if (bVar1 == 0x53) {
    bVar1 = param_1[1];
    if (bVar1 == 0x6b) {
      param_2[0x18] = 1;
    }
    else if (bVar1 < 0x6c) {
      if (bVar1 == 0x2a) {
        *(undefined4 *)(param_2 + 0x17) = 0x1010101;
      }
      else {
        if (bVar1 != 99) {
          return 1;
        }
        param_2[0x17] = 1;
      }
    }
    else if (bVar1 == 0x6d) {
      param_2[0x19] = 1;
    }
    else {
      if (bVar1 != 0x6f) {
        return 1;
      }
      param_2[0x1a] = 1;
    }
  }
  else if (bVar1 == 0x5a) {
    bVar1 = param_1[1];
    if (bVar1 == 0x6c) {
      param_2[0x1b] = 1;
    }
    else {
      if (bVar1 < 0x6d) {
        if (bVar1 != 0x2a) {
          return 1;
        }
        *(undefined2 *)(param_2 + 0x1b) = 0x101;
      }
      else {
        if (bVar1 == 0x70) {
          param_2[0x1c] = 1;
          return 0;
        }
        if (bVar1 != 0x73) {
          return 1;
        }
      }
      param_2[0x1d] = 1;
    }
  }
  else if (bVar1 == 0x50) {
    bVar1 = param_1[1];
    if (bVar1 == 0x65) {
      param_2[0x12] = 1;
    }
    else {
      if (bVar1 < 0x66) {
        if (bVar1 == 99) {
          param_2[0x10] = 1;
          return 0;
        }
        if (99 < bVar1) {
          param_2[0x11] = 1;
          return 0;
        }
        if (bVar1 != 0x2a) {
          return 1;
        }
        *(undefined4 *)(param_2 + 0x10) = 0x1010101;
        *(undefined2 *)(param_2 + 0x14) = 0x101;
      }
      else {
        if (bVar1 == 0x69) {
          param_2[0x14] = 1;
          return 0;
        }
        if (bVar1 < 0x6a) {
          if (bVar1 == 0x66) {
            param_2[0x13] = 1;
            return 0;
          }
          return 1;
        }
        if (bVar1 == 0x6f) {
          param_2[0x15] = 1;
          return 0;
        }
        if (bVar1 != 0x73) {
          return 1;
        }
      }
      param_2[0x16] = 1;
    }
  }
  return 0;
}

