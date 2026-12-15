// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001f1974
// address: 0x1f1974
// body: available
// range: 0x1f1974-0x1f1aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f1974(undefined8 param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (uVar1 == 0x2000) {
    return 0x1000;
  }
  if (uVar1 < 0x2001) {
    if (uVar1 == 0x40) {
      return param_1;
    }
    if (uVar1 < 0x41) {
      if (uVar1 == 4) {
        return 4;
      }
      if (uVar1 < 5) {
        if (uVar1 - 1 < 2) {
          return 1;
        }
      }
      else {
        if (uVar1 == 0x10) {
          return param_1;
        }
        if (uVar1 == 0x20) {
          return param_1;
        }
        if (uVar1 == 8) {
          return 4;
        }
      }
    }
    else {
      if (uVar1 == 0x200) {
        return param_1;
      }
      if (uVar1 < 0x201) {
        if ((uVar1 == 0x80) || (uVar1 == 0x100)) {
          return 0x80;
        }
      }
      else {
        if (uVar1 == 0x800) {
          return param_1;
        }
        if (uVar1 == 0x1000) {
          return 0x1000;
        }
        if (uVar1 == 0x400) {
          return param_1;
        }
      }
    }
  }
  else {
    if (uVar1 == 0x100000) {
      return 0x100000;
    }
    if (uVar1 < 0x100001) {
      if (uVar1 == 0x10000) {
        return 0x10000;
      }
      if (uVar1 < 0x10001) {
        if ((uVar1 == 0x4000) || (uVar1 == 0x8000)) {
          return 0x4000;
        }
      }
      else {
        if (uVar1 == 0x40000) {
          return param_1;
        }
        if (uVar1 == 0x80000) {
          return 0x80000;
        }
        if (uVar1 == 0x20000) {
          return 0x10000;
        }
      }
    }
    else {
      if (uVar1 == 0x1000000) {
        return 0x100000;
      }
      if (uVar1 < 0x1000001) {
        if (uVar1 == 0x400000) {
          return param_1;
        }
        if (uVar1 == 0x800000) {
          return 0x80000;
        }
        if (uVar1 == 0x200000) {
          return param_1;
        }
      }
      else {
        if ((uVar1 == 0x4000000) || (uVar1 == 0x8000000)) {
          return 0x4000000;
        }
        if (uVar1 == 0x2000000) {
          return param_1;
        }
      }
    }
  }
  return 0;
}

