// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010a4a4
// address: 0x10a4a4
// body: available
// range: 0x10a4a4-0x10a5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a4a4(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (uVar2 == 0x2000) {
    return 0x1000;
  }
  if (uVar2 < 0x2001) {
    if (uVar2 == 0x40) {
      return param_1;
    }
    if (uVar2 < 0x41) {
      if (uVar2 == 4) {
        return 4;
      }
      if (uVar2 < 5) {
        if (uVar2 - 1 < 2) {
          return 1;
        }
        return 0;
      }
      if (uVar2 == 0x10) {
        return param_1;
      }
      if (uVar2 == 0x20) {
        return param_1;
      }
      if (uVar2 == 8) {
        return 4;
      }
      return 0;
    }
    if (uVar2 == 0x200) {
      return param_1;
    }
    if (uVar2 < 0x201) {
      if ((uVar2 == 0x80) || (uVar2 == 0x100)) {
        return 0x80;
      }
      return 0;
    }
    if (uVar2 == 0x800) {
      return param_1;
    }
    if (uVar2 == 0x1000) {
      return 0x1000;
    }
    bVar1 = uVar2 == 0x400;
  }
  else {
    if (uVar2 == 0x100000) {
      return 0x100000;
    }
    if (uVar2 < 0x100001) {
      if (uVar2 == 0x10000) {
        return 0x10000;
      }
      if (uVar2 < 0x10001) {
        if ((uVar2 == 0x4000) || (uVar2 == 0x8000)) {
          return 0x4000;
        }
        return 0;
      }
      if (uVar2 == 0x40000) {
        return param_1;
      }
      if (uVar2 == 0x80000) {
        return 0x80000;
      }
      if (uVar2 == 0x20000) {
        return 0x10000;
      }
      return 0;
    }
    if (uVar2 == 0x1000000) {
      return 0x100000;
    }
    if (uVar2 < 0x1000001) {
      if (uVar2 == 0x400000) {
        return param_1;
      }
      if (uVar2 == 0x800000) {
        return 0x80000;
      }
      bVar1 = uVar2 == 0x200000;
    }
    else {
      if ((uVar2 == 0x4000000) || (uVar2 == 0x8000000)) {
        return 0x4000000;
      }
      bVar1 = uVar2 == 0x2000000;
    }
  }
  if (bVar1) {
    return param_1;
  }
  return 0;
}

