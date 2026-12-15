// 功能：功能未能确认；检查条件 param_1 == 0x2d3。
// rea decompile_all
// name: tls1_ec_nid2curve_id
// address: 0x1eba20
// body: available
// range: 0x1eba20-0x1ebba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 tls1_ec_nid2curve_id(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x2d3) {
    return 3;
  }
  if (param_1 < 0x2d4) {
    if (param_1 == 0x2c8) {
      return 0x14;
    }
    if (param_1 < 0x2c9) {
      if (param_1 == 0x2c4) {
        return 0xf;
      }
      if (0x2c4 < param_1) {
        uVar1 = 0x12;
        if (param_1 < 0x2c7) {
          uVar1 = 0x10;
        }
        if (param_1 == 0x2c6) {
          uVar1 = 0x11;
        }
        return uVar1;
      }
      if (param_1 == 0x199) {
        return 0x13;
      }
      if (param_1 == 0x19f) {
        return 0x17;
      }
    }
    else {
      if (param_1 == 0x2cb) {
        return 0x18;
      }
      if (param_1 < 0x2cc) {
        if (param_1 == 0x2c9) {
          return 0x15;
        }
        if (param_1 == 0x2ca) {
          return 0x16;
        }
      }
      else {
        if (param_1 == 0x2d1) {
          return 1;
        }
        if (0x2d1 < param_1) {
          return 2;
        }
        if (param_1 == 0x2cc) {
          return 0x19;
        }
      }
    }
  }
  else {
    if (param_1 == 0x2da) {
      return 10;
    }
    if (param_1 < 0x2db) {
      if (param_1 == 0x2d6) {
        return 6;
      }
      if (0x2d6 < param_1) {
        uVar1 = 9;
        if (param_1 < 0x2d9) {
          uVar1 = 7;
        }
        if (param_1 == 0x2d8) {
          uVar1 = 8;
        }
        return uVar1;
      }
      if (param_1 == 0x2d4) {
        return 4;
      }
      if (param_1 == 0x2d5) {
        return 5;
      }
    }
    else {
      if (param_1 == 0x2de) {
        return 0xe;
      }
      if (param_1 < 0x2df) {
        uVar1 = 0xd;
        if (param_1 < 0x2dd) {
          uVar1 = 0xb;
        }
        if (param_1 == 0x2dc) {
          uVar1 = 0xc;
        }
        return uVar1;
      }
      if (param_1 == 0x3a3) {
        return 0x1b;
      }
      if (param_1 == 0x3a5) {
        return 0x1c;
      }
      if (param_1 == 0x39f) {
        return 0x1a;
      }
    }
  }
  return 0;
}

