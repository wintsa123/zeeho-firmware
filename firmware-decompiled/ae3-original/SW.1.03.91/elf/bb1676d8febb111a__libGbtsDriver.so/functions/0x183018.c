// 功能：功能未能确认；检查条件 param_1 == 0x9600。
// rea decompile_all
// name: FUN_00183018
// address: 0x183018
// body: available
// range: 0x183018-0x1832c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00183018(int param_1)

{
  if (param_1 == 0x9600) {
    return 0xf;
  }
  if (param_1 < 0x9601) {
    if (param_1 == 300) {
      return 7;
    }
    if (param_1 < 0x12d) {
      if (param_1 == 0x6e) {
        return 3;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 0x32) {
          return 1;
        }
        if (param_1 == 0x4b) {
          return 2;
        }
        if (param_1 == 0) {
          return 0;
        }
      }
      else {
        if (param_1 == 0x96) {
          return 5;
        }
        if (param_1 == 200) {
          return 6;
        }
        if (param_1 == 0x86) {
          return 4;
        }
      }
    }
    else {
      if (param_1 == 0x960) {
        return 0xb;
      }
      if (param_1 < 0x961) {
        if (param_1 == 0x4b0) {
          return 9;
        }
        if (param_1 == 0x708) {
          return 10;
        }
        if (param_1 == 600) {
          return 8;
        }
      }
      else {
        if (param_1 == 0x2580) {
          return 0xd;
        }
        if (param_1 == 0x4b00) {
          return 0xe;
        }
        if (param_1 == 0x12c0) {
          return 0xc;
        }
      }
    }
  }
  else {
    if (param_1 == 1000000) {
      return 0x1008;
    }
    if (param_1 < 0xf4241) {
      if (param_1 == 0x70800) {
        return 0x1004;
      }
      if (param_1 < 0x70801) {
        if (param_1 == 0x1c200) {
          return 0x1002;
        }
        if (param_1 == 0x38400) {
          return 0x1003;
        }
        if (param_1 == 0xe100) {
          return 0x1001;
        }
      }
      else {
        if (param_1 == 0x8ca00) {
          return 0x1006;
        }
        if (param_1 == 0xe1000) {
          return 0x1007;
        }
        if (param_1 == 500000) {
          return 0x1005;
        }
      }
    }
    else {
      if (param_1 == 2500000) {
        return 0x100c;
      }
      if (param_1 < 0x2625a1) {
        if (param_1 == 1500000) {
          return 0x100a;
        }
        if (param_1 == 2000000) {
          return 0x100b;
        }
        if (param_1 == 0x119400) {
          return 0x1009;
        }
      }
      else {
        if (param_1 == 3500000) {
          return 0x100e;
        }
        if (param_1 == 4000000) {
          return 0x100f;
        }
        if (param_1 == 3000000) {
          return 0x100d;
        }
      }
    }
  }
  return 0xffffffff;
}

