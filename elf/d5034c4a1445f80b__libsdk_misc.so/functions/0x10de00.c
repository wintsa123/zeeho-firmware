// 功能：功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: utf8_length
// address: 0x10de00
// body: available
// range: 0x10de00-0x10dfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t utf8_length(char *src)

{
  byte bVar1;
  char *src_local;
  char first_char;
  char32_t utf32;
  size_t num_to_read;
  int32_t to_ignore_mask;
  int32_t mask;
  size_t ret;
  char *cur;
  
  ret = 0;
  cur = src;
  while( true ) {
    while( true ) {
      if (*cur == '\0') {
        return ret;
      }
      bVar1 = *cur;
      if ((char)bVar1 < '\0') break;
      ret = ret + 1;
      cur = cur + 1;
    }
    if ((bVar1 & 0x40) == 0) {
      return -1;
    }
    utf32 = L'\0';
    num_to_read = 1;
    to_ignore_mask = 0x80;
    cur = cur + 1;
    for (mask = 0x40; (num_to_read < 5 && (((uint)bVar1 & mask) != 0)); mask = mask >> 1) {
      if ((*cur & 0xc0U) != 0x80) {
        return -1;
      }
      utf32 = utf32 * 0x40 + ((byte)*cur & 0x3f);
      num_to_read = num_to_read + 1;
      to_ignore_mask = to_ignore_mask | mask;
      cur = cur + 1;
    }
    if (num_to_read == 5) break;
    if (0x10ffff <
        (uint)(utf32 | (~(to_ignore_mask | mask) & (uint)bVar1) <<
                       (ulong)((int)num_to_read * 6 - 6U & 0x1f))) {
      return -1;
    }
    ret = ret + num_to_read;
  }
  return -1;
}

