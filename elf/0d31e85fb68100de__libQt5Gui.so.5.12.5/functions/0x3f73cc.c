// 功能：功能未能确认；检查条件 param_1 != 0x4d65726f。
// rea decompile_all
// name: FUN_003f73cc
// address: 0x3f73cc
// body: available
// range: 0x3f73cc-0x3f7587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f73cc(uint param_1)

{
  uint uVar1;
  
  if (param_1 != 0x4d65726f) {
    if (param_1 < 0x4d657270) {
      if (param_1 == 0x48756e67) {
        return 5;
      }
      if (param_1 < 0x48756e68) {
        if (param_1 == 0x41726d69) {
          return 5;
        }
        if (param_1 < 0x41726d6a) {
          if (param_1 == 0x41646c6d) {
            return 5;
          }
          uVar1 = 0x41726162;
        }
        else {
          if (param_1 == 0x43707274) {
            return 5;
          }
          if (param_1 == 0x48656272) {
            return 5;
          }
          uVar1 = 0x41767374;
        }
      }
      else {
        if (param_1 == 0x4d616e64) {
          return 5;
        }
        if (param_1 < 0x4d616e65) {
          if (param_1 == 0x4b686172) {
            return 5;
          }
          uVar1 = 0x4c796469;
        }
        else {
          if (param_1 == 0x4d656e64) {
            return 5;
          }
          if (param_1 == 0x4d657263) {
            return 5;
          }
          uVar1 = 0x4d616e69;
        }
      }
    }
    else {
      if (param_1 == 0x50686c70) {
        return 5;
      }
      if (param_1 < 0x50686c71) {
        if (param_1 == 0x4e6b6f6f) {
          return 5;
        }
        if (param_1 < 0x4e6b6f70) {
          if (param_1 == 0x4e617262) {
            return 5;
          }
          uVar1 = 0x4e626174;
        }
        else {
          if (param_1 == 0x50616c6d) {
            return 5;
          }
          if (param_1 == 0x50686c69) {
            return 5;
          }
          uVar1 = 0x4f726b68;
        }
      }
      else {
        if (param_1 == 0x53616d72) {
          return 5;
        }
        if (param_1 < 0x53616d73) {
          if (param_1 == 0x50686e78) {
            return 5;
          }
          uVar1 = 0x50727469;
        }
        else {
          if (param_1 == 0x53797263) {
            return 5;
          }
          if (param_1 == 0x54686161) {
            return 5;
          }
          uVar1 = 0x53617262;
        }
      }
    }
    if (param_1 != uVar1) {
      return 4;
    }
  }
  return 5;
}

