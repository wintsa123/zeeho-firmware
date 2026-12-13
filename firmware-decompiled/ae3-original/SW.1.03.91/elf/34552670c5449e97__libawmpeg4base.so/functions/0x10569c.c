// 功能：功能未能确认；可见对 Mp4Flushbits 的调用。
// rea decompile_all
// name: Mp4VldTableB17
// address: 0x10569c
// body: available
// range: 0x10569c-0x105773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d878f775f9e715bf6e8bdc5edb742a45a9a6ee08ba933a19839e61fda6ad9401
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


tab_type * Mp4VldTableB17(Mp4Stream *_ld,int code)

{
  int code_local;
  Mp4Stream *_ld_local;
  Mp4Stream *ld;
  tab_type *tab;
  
  if (code < 0x200) {
    if (code < 0x80) {
      if (code < 8) {
        return (tab_type *)0x0;
      }
      tab = mp4_tableB17_3 + (code + -8);
    }
    else {
      tab = mp4_tableB17_2 + ((code >> 2) + -0x20);
    }
  }
  else {
    tab = mp4_tableB17_1 + ((code >> 5) + -0x10);
  }
  Mp4Flushbits(_ld,tab->len);
  return tab;
}

