// 功能：功能未能确认。
// rea decompile_all
// name: region_bright_or_dark
// address: 0x123584
// body: available
// range: 0x123584-0x1236bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int region_bright_or_dark
              (int bg_width,int bg_height,int left,int top,int fg_width,int fg_height,uchar *bg_y)

{
  int iVar1;
  uchar *bg_y_local;
  int fg_height_local;
  int fg_width_local;
  int top_local;
  int left_local;
  int bg_height_local;
  int bg_width_local;
  int value;
  int bright_line_number;
  int j;
  int i;
  uchar *bg_y_p;
  
  bright_line_number = 0;
  bg_y_p = bg_y + (long)(top * bg_width) + (long)left;
  for (i = 0; i < fg_height; i = i + 1) {
    value = 0;
    for (j = 0; j < fg_width; j = j + 1) {
      value = value + (uint)*bg_y_p;
      bg_y_p = bg_y_p + 1;
    }
    iVar1 = 0;
    if (fg_width != 0) {
      iVar1 = value / fg_width;
    }
    if (0x80 < iVar1) {
      bright_line_number = bright_line_number + 1;
    }
    bg_y_p = bg_y_p + ((long)bg_width - (long)fg_width);
  }
  return (int)(fg_height / 2 < bright_line_number);
}

