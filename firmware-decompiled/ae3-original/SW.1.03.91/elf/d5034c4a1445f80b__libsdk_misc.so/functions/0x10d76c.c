// 功能：功能未能确认；可见对 utf32_codepoint_utf8_length、utf32_codepoint_to_utf8 的调用。
// rea decompile_all
// name: utf32_to_utf8
// address: 0x10d76c
// body: available
// range: 0x10d76c-0x10d833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void utf32_to_utf8(char32_t *src,size_t src_len,char *dst)

{
  size_t bytes;
  char *dst_local;
  size_t src_len_local;
  char32_t *src_local;
  size_t len;
  char32_t *end_utf32;
  char *cur;
  char32_t *cur_utf32;
  
  if (((src != (char32_t *)0x0) && (src_len != 0)) && (dst != (char *)0x0)) {
    cur = dst;
    cur_utf32 = src;
    while (cur_utf32 < src + src_len) {
      bytes = utf32_codepoint_utf8_length(*cur_utf32);
      utf32_codepoint_to_utf8((uint8_t *)cur,*cur_utf32,bytes);
      cur = cur + bytes;
      cur_utf32 = cur_utf32 + 1;
    }
    *cur = '\0';
  }
  return;
}

