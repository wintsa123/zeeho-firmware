// 功能：功能未能确认；检查条件 param_1 == 0x40000。
// rea decompile_all
// name: QPlatformDialogHelper::buttonRole
// address: 0x22a074
// body: available
// range: 0x22a074-0x22a177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformDialogHelper::buttonRole(QPlatformDialogHelper::StandardButton) */

undefined8 QPlatformDialogHelper::buttonRole(uint param_1)

{
  bool bVar1;
  
  if (param_1 == 0x40000) {
    return 1;
  }
  if (param_1 < 0x40001) {
    if (param_1 == 0x2000) {
      return 0;
    }
    if (0x2000 < param_1) {
      if (param_1 == 0x8000) {
        return 5;
      }
      if (param_1 < 0x8001) {
        if (param_1 == 0x4000) {
          return 5;
        }
        return 0xffffffff;
      }
      if ((param_1 == 0x10000) || (param_1 == 0x20000)) {
        return 6;
      }
      return 0xffffffff;
    }
    if (param_1 == 0x800) {
      return 0;
    }
    if (param_1 == 0x1000) {
      return 0;
    }
    bVar1 = param_1 == 0x400;
  }
  else {
    if (param_1 == 0x800000) {
      return 2;
    }
    if (0x800000 < param_1) {
      if (param_1 == 0x2000000) {
        return 8;
      }
      if (param_1 < 0x2000001) {
        if (param_1 == 0x1000000) {
          return 4;
        }
        return 0xffffffff;
      }
      if ((param_1 == 0x4000000) || (param_1 == 0x8000000)) {
        return 7;
      }
      return 0xffffffff;
    }
    if (param_1 == 0x100000) {
      return 0;
    }
    if (0x100000 < param_1) {
      if (param_1 == 0x200000) {
        return 1;
      }
      if (param_1 == 0x400000) {
        return 1;
      }
      return 0xffffffff;
    }
    bVar1 = param_1 == 0x80000;
  }
  if (bVar1) {
    return 0;
  }
  return 0xffffffff;
}

