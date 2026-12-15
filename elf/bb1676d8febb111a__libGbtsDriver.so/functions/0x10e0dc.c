// 功能：功能未能确认；可见对 driver_get_module 的调用。
// rea decompile_all
// name: FUN_0010e0dc
// address: 0x10e0dc
// body: available
// range: 0x10e0dc-0x10e3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e0dc(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
    return 3;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) {
      return 6;
    }
    if (iVar2 < 0x80f2) {
      if (iVar2 < 0x800b) {
        if (0x8008 < iVar2) {
          return 4;
        }
        if (iVar2 < 0x8003) {
          if (0x8000 < iVar2) {
            return 1;
          }
          if (iVar2 == 0x8000) {
            return 3;
          }
        }
        else if (0x8006 < iVar2) {
          return 1;
        }
      }
      else {
        if (iVar2 == 0x800f) {
          return 5;
        }
        if (iVar2 < 0x8010) {
          if (0x800b < iVar2) {
            return 1;
          }
        }
        else if (iVar2 == 0x8010) {
          return 1;
        }
      }
    }
    else {
      if (iVar2 == 0x8203) {
        return 3;
      }
      if (iVar2 < 0x8204) {
        if (iVar2 == 0x8103) {
          return 8;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            return 6;
          }
          if (iVar2 == 0x8102) {
            return 7;
          }
        }
        else {
          if (iVar2 == 0x8201) {
            return 2;
          }
          if (iVar2 == 0x8202) {
            return 2;
          }
        }
      }
      else if (iVar2 < 0x8208) {
        if ((0x8205 < iVar2) || (iVar2 == 0x8204)) {
          return 2;
        }
        if (iVar2 == 0x8205) {
          return 2;
        }
      }
      else {
        if (iVar2 == 0x8208) {
          return 2;
        }
        if (iVar2 == 0x820a) {
          return 3;
        }
      }
    }
  }
  else {
    if (iVar2 == 0x8702) {
      return 3;
    }
    if (0x8702 < iVar2) {
      if (0x8a02 < iVar2) {
        if (0x8c03 < iVar2) {
          if (iVar2 == 0x8d02) {
            return 8;
          }
          if (iVar2 == 0x8e01) {
            return 5;
          }
          if (iVar2 == 0x8d01) {
            return 5;
          }
          return 0xffffffff;
        }
        if (0x8c00 < iVar2) {
          return 5;
        }
        if (iVar2 == 0x8b01) {
          return 2;
        }
        return 0xffffffff;
      }
      if (0x8a00 < iVar2) {
        return 6;
      }
      if (iVar2 == 0x8704) {
        return 3;
      }
      if (iVar2 < 0x8704) {
        return 6;
      }
      if (iVar2 == 0x8801) {
        return 6;
      }
      if (iVar2 == 0x8901) {
        return 5;
      }
      return 0xffffffff;
    }
    if (iVar2 < 0x8413) {
      if (0x840f < iVar2) {
        return 6;
      }
      if (iVar2 == 0x820d) {
        return 5;
      }
      if (iVar2 < 0x820d) {
        return 2;
      }
      uVar1 = iVar2 - 0x8301;
    }
    else {
      if (iVar2 == 0x8418) {
        return 6;
      }
      if (0x8418 < iVar2) {
        if (iVar2 == 0x8601) {
          return 5;
        }
        if (iVar2 == 0x8701) {
          return 6;
        }
        if (iVar2 == 0x8501) {
          return 5;
        }
        return 0xffffffff;
      }
      uVar1 = iVar2 - 0x8414;
    }
    if (uVar1 < 3) {
      return 6;
    }
  }
  return 0xffffffff;
}

