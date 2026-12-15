// 功能：功能未能确认。
// rea decompile_all
// name: FillHeader
// address: 0x141a54
// body: available
// range: 0x141a54-0x141b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FillHeader(cdx_uint8 *buf0,cdx_uint8 *buf1,cdx_int32 size,cdx_int32 *size0,cdx_int32 flag)

{
  cdx_int32 *size0_local;
  cdx_int32 flag_local;
  cdx_int32 size_local;
  cdx_uint8 *buf1_local;
  cdx_uint8 *buf0_local;
  cdx_int32 k;
  cdx_int32 j;
  cdx_int32 i;
  
  k = 0;
  buf0_local = buf0;
  for (i = 0; i < size; i = i + 1) {
    k = k + 1;
    if (i == 3) {
      *buf0_local = (cdx_uint8)flag;
      break;
    }
    *buf0_local = '\0';
    buf0_local = buf0_local + 1;
  }
  j = 0;
  buf1_local = buf1;
  do {
    if (3 - i <= j) {
LAB_00141b48:
      *size0 = k;
      return;
    }
    if (j == 2 - i) {
      *buf1_local = (cdx_uint8)flag;
      goto LAB_00141b48;
    }
    *buf1_local = '\0';
    j = j + 1;
    buf1_local = buf1_local + 1;
  } while( true );
}

