// 功能：功能未能确认。
// rea decompile_all
// name: android::YVU420ToNV21
// address: 0x149044
// body: available
// range: 0x149044-0x14928f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::YVU420ToNV21(void *psrc,void *pdst,int32_t width,int32_t height)

{
  int32_t height_local;
  int32_t width_local;
  void *pdst_local;
  void *psrc_local;
  uint8_t *pdst_uv;
  uint8_t *psrc_uv;
  uint8_t *pdst_y;
  uint8_t *psrc_y;
  int32_t j_1;
  int32_t i_1;
  int32_t j;
  int32_t i;
  
  for (i = 0; i < height; i = i + 1) {
    for (j = 0; j < width; j = j + 1) {
      *(undefined1 *)((long)pdst + (long)(i * width) + (long)j) =
           *(undefined1 *)((long)psrc + (long)(i * width) + (long)j);
    }
  }
  for (i_1 = 0; i_1 < height / 2; i_1 = i_1 + 1) {
    for (j_1 = 0; j_1 < width / 2; j_1 = j_1 + 1) {
      *(undefined1 *)
       ((long)pdst + (long)(i_1 * width) + (long)(j_1 * 2) + 1 + (long)(width * height)) =
           *(undefined1 *)
            ((long)psrc + (long)((i_1 * width) / 2) + (long)j_1 + (long)(width * height));
      *(undefined1 *)((long)pdst + (long)(i_1 * width) + (long)(j_1 * 2) + (long)(width * height)) =
           *(undefined1 *)
            ((long)psrc +
            (long)((width / 2) * (height / 2)) + (long)((i_1 * width) / 2) + (long)j_1 +
            (long)(width * height));
    }
  }
  return;
}

