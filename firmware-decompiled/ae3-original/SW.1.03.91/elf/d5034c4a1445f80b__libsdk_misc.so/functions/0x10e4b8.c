// 功能：功能未能确认；可见对 utf8_codepoint_len、utf8_to_utf32_codepoint 的调用。
// rea decompile_all
// name: utf8_to_utf16_no_null_terminator
// address: 0x10e4b8
// body: available
// range: 0x10e4b8-0x10e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char16_t * utf8_to_utf16_no_null_terminator(uint8_t *u8str,size_t u8len,char16_t *u16str)

{
  char16_t *pcVar1;
  uint32_t uVar2;
  size_t length;
  char16_t *u16str_local;
  size_t u8len_local;
  uint8_t *u8str_local;
  uint32_t codepoint;
  size_t u8len_1;
  uint8_t *u8end;
  char16_t *u16cur;
  uint8_t *u8cur;
  
  u16cur = u16str;
  for (u8cur = u8str; u8cur < u8str + u8len; u8cur = u8cur + length) {
    length = utf8_codepoint_len(*u8cur);
    uVar2 = utf8_to_utf32_codepoint(u8cur,length);
    if (uVar2 < 0x10000) {
      *u16cur = (char16_t)uVar2;
      u16cur = u16cur + 1;
    }
    else {
      pcVar1 = u16cur + 1;
      *u16cur = (short)(uVar2 - 0x10000 >> 10) + L'\xd800';
      u16cur = u16cur + 2;
      *pcVar1 = ((ushort)(uVar2 - 0x10000) & 0x3ff) + L'\xdc00';
    }
  }
  return u16cur;
}

