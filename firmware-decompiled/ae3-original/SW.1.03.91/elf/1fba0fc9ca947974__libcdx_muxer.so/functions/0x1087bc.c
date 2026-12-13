// 功能：查找 AvcStartcode。
// rea decompile_all
// name: findAvcStartcode
// address: 0x1087bc
// body: available
// range: 0x1087bc-0x108a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 * findAvcStartcode(cdx_uint8 *p,cdx_uint8 *end)

{
  cdx_uint8 *end_local;
  cdx_uint8 *p_local;
  cdx_uint32 x;
  cdx_uint8 *a;
  
  for (p_local = p; (p_local < p + (4 - ((ulong)p & 3)) && (p_local < end + -3));
      p_local = p_local + 1) {
    if ((*p_local == '\0') && ((p_local[1] == '\0' && (p_local[2] == '\x01')))) {
      return p_local;
    }
  }
  do {
    if (end + -6 <= p_local) {
      while( true ) {
        if (end + -3 <= p_local) {
          return end;
        }
        if (((*p_local == '\0') && (p_local[1] == '\0')) && (p_local[2] == '\x01')) break;
        p_local = p_local + 1;
      }
      return p_local;
    }
    if ((*(uint *)p_local + 0xfefefeff & ~*(uint *)p_local & 0x80808080) != 0) {
      if (p_local[1] == '\0') {
        if ((*p_local == '\0') && (p_local[2] == '\x01')) {
          return p_local + -1;
        }
        if ((p_local[2] == '\0') && (p_local[3] == '\x01')) {
          return p_local;
        }
      }
      if (p_local[3] == '\0') {
        if ((p_local[2] == '\0') && (p_local[4] == '\x01')) {
          return p_local + 1;
        }
        if ((p_local[4] == '\0') && (p_local[5] == '\x01')) {
          return p_local + 2;
        }
      }
    }
    p_local = p_local + 4;
  } while( true );
}

