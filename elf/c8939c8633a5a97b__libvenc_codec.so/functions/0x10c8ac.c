// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x980 处的操作。
// rea decompile_all
// name: jpegInitSize
// address: 0x10c8ac
// body: available
// range: 0x10c8ac-0x10cb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void jpegInitSize(long param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x67c) == 0x5a) || (*(int *)(param_1 + 0x67c) == 0x10e)) {
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x50);
  *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x44) + 0xfU >> 4;
  *(uint *)(param_1 + 0x8c) = *(int *)(param_1 + 0x48) + 0xfU >> 4;
  *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x4c) + 0xfU >> 4;
  *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x50) + 0xfU >> 4;
  if (*(int *)(param_1 + 0x97c) == 1) {
    *(uint *)(param_1 + 0x984) = *(int *)(param_1 + 0x44) + 7U >> 3;
    *(uint *)(param_1 + 0x988) = *(int *)(param_1 + 0x48) + 7U >> 3;
    *(uint *)(param_1 + 0x98c) = *(int *)(param_1 + 0x4c) + 7U >> 3;
    *(uint *)(param_1 + 0x990) = *(int *)(param_1 + 0x50) + 7U >> 3;
    if ((*(uint *)(param_1 + 0x48) & 7) == 0) {
      *(undefined4 *)(param_1 + 0x980) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x980) = 0;
    }
    if (*(int *)(param_1 + 0x980) == 0) {
      if (*(int *)(param_1 + 0x67c) == 0) {
        if (*(int *)(param_1 + 0x988) != *(int *)(param_1 + 0x990)) {
          *(int *)(param_1 + 0x988) = *(int *)(param_1 + 0x988) + -1;
        }
      }
      else if (((*(int *)(param_1 + 0x67c) == 0x5a) || (*(int *)(param_1 + 0x67c) == 0xb4)) ||
              (*(int *)(param_1 + 0x67c) == 0x10e)) {
        *(int *)(param_1 + 0x988) = *(int *)(param_1 + 0x988) + -1;
      }
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x48) & 0xf) == 0) {
      *(undefined4 *)(param_1 + 0x908) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x908) = 0;
    }
    if (*(int *)(param_1 + 0x908) == 0) {
      if (*(int *)(param_1 + 0x67c) == 0) {
        if (*(int *)(param_1 + 0x8c) != *(int *)(param_1 + 0x94)) {
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
        }
      }
      else if (((*(int *)(param_1 + 0x67c) == 0x5a) || (*(int *)(param_1 + 0x67c) == 0xb4)) ||
              (*(int *)(param_1 + 0x67c) == 0x10e)) {
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
      }
    }
  }
  return;
}

