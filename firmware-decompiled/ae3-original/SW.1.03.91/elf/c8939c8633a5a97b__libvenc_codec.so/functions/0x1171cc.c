// 功能：功能未能确认；可见将 3 写入 param_1 偏移 0x3c4 处的操作。
// rea decompile_all
// name: HwSliceHeader
// address: 0x1171cc
// body: available
// range: 0x1171cc-0x1174d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HwSliceHeader(long param_1,char param_2)

{
  if (*(int *)(param_1 + 0x18f4) == 0) {
    *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) & 0x7f;
    *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) | 0x20;
    *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) & 0xef;
    *(byte *)(param_1 + 0xf95) = *(byte *)(param_1 + 0xf95) & 0x7f;
    *(byte *)(param_1 + 0xf97) =
         *(byte *)(param_1 + 0xf97) & 0xf0 | (byte)*(undefined4 *)(param_1 + 0x3d0) & 0xf;
  }
  else if (*(int *)(param_1 + 0x18f4) == 1) {
    *(byte *)(param_1 + 0xfd7) = *(byte *)(param_1 + 0xfd7) & 0x7f;
    *(byte *)(param_1 + 0xfd7) = *(byte *)(param_1 + 0xfd7) | 0x20;
    *(byte *)(param_1 + 0xfd7) = *(byte *)(param_1 + 0xfd7) & 0xef;
    *(byte *)(param_1 + 0xfd7) =
         *(byte *)(param_1 + 0xfd7) & 0xf0 | (byte)*(undefined4 *)(param_1 + 0x3d0) & 0xf;
  }
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    *(undefined1 *)(param_1 + 0x3c4) = 3;
  }
  else if (*(int *)(param_1 + 0x3c0) == 0) {
    *(undefined1 *)(param_1 + 0x3c4) = 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x3c4) = 0;
  }
  if (*(char *)(param_1 + 0x3b0) == '\0') {
    if (param_2 == '\x01') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x3a1) & 0x1f)) - 1U;
    }
    else if (param_2 == '\x02') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3cc) & (1 << (ulong)(*(byte *)(param_1 + 0x3a1) & 0x1f)) - 1U;
    }
    else {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x3a1) & 0x1f)) - 1U;
    }
  }
  if (*(int *)(param_1 + 0x18f4) == 0) {
    *(char *)(param_1 + 0xfa1) = (char)(*(int *)(param_1 + 0x3d4) >> 4);
    *(char *)(param_1 + 0xfa2) = (char)*(undefined4 *)(param_1 + 0x3ac);
    *(byte *)(param_1 + 0xfa3) =
         *(byte *)(param_1 + 0xfa3) & 0xf8 | *(char *)(param_1 + 0x3a1) - 4U & 7;
    *(byte *)(param_1 + 0xfa3) =
         *(byte *)(param_1 + 0xfa3) & 0xe0 |
         *(byte *)(param_1 + 0xfa3) & 7 | (*(byte *)(param_1 + 0x3c4) & 3) << 3;
  }
  else if (*(int *)(param_1 + 0x18f4) == 1) {
    *(char *)(param_1 + 0xfdd) = (char)(*(int *)(param_1 + 0x3d4) >> 4);
    *(char *)(param_1 + 0xfde) = (char)*(undefined4 *)(param_1 + 0x3ac);
    *(byte *)(param_1 + 0xfdf) =
         *(byte *)(param_1 + 0xfdf) & 0xf8 | *(char *)(param_1 + 0x3a1) - 4U & 7;
    *(byte *)(param_1 + 0xfdf) =
         *(byte *)(param_1 + 0xfdf) & 0xe0 |
         *(byte *)(param_1 + 0xfdf) & 7 | (*(byte *)(param_1 + 0x3c4) & 3) << 3;
  }
  return;
}

