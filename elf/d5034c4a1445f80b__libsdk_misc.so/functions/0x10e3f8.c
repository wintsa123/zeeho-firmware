// 功能：功能未能确认；可见对 utf8_codepoint_len、utf8_to_utf32_codepoint 的调用。
// rea decompile_all
// name: utf8_to_utf16_length
// address: 0x10e3f8
// body: available
// range: 0x10e3f8-0x10e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t utf8_to_utf16_length(uint8_t *u8str,size_t u8len)

{
  size_t sVar1;
  uint32_t uVar2;
  size_t sVar3;
  size_t u8len_local;
  uint8_t *u8str_local;
  uint32_t codepoint;
  int32_t u8charLen;
  uint8_t *u8end;
  size_t u16measuredLen;
  uint8_t *u8cur;
  
  u16measuredLen = 0;
  for (u8cur = u8str; u8cur < u8str + u8len; u8cur = u8cur + (int)sVar3) {
    sVar3 = utf8_codepoint_len(*u8cur);
    uVar2 = utf8_to_utf32_codepoint(u8cur,(long)(int)sVar3);
    sVar1 = u16measuredLen + 1;
    if (0xffff < uVar2) {
      sVar1 = u16measuredLen + 2;
    }
    u16measuredLen = sVar1;
  }
  if (u8cur != u8str + u8len) {
    u16measuredLen = 0xffffffffffffffff;
  }
  return u16measuredLen;
}

