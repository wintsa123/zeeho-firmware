// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AacProbe
// address: 0x1c1cc4
// body: available
// range: 0x1c1cc4-0x1c204f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AacProbe(cdx_uint8 *ptr,cdx_int32 size)

{
  uint param5;
  cdx_int32 size_local;
  cdx_uint8 *ptr_local;
  int state;
  int latm_size;
  cdx_int32 offset;
  
  if ((((((*ptr != 0xff) || ((ptr[1] & 0xf0) != 0xf0)) ||
        (((ptr[1] & 6) != 0 && ((ptr[1] & 6) != 6)))) ||
       ((0x2f < (ptr[2] & 0x3c) || ((ptr[2] & 1) == 0 && (ptr[3] & 0xc0) == 0)))) &&
      ((*ptr != 'V' || ((ptr[1] & 0xe0) != 0xe0)))) &&
     ((((*ptr != 'A' || (ptr[1] != 'D')) || (ptr[2] != 'I')) || (ptr[3] != 'F')))) {
    return 0;
  }
  if ((*ptr == 'V') && ((ptr[1] & 0xe0) == 0xe0)) {
    param5 = (ptr[1] & 0x1f) << 8 | (uint)ptr[2];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: latm_size : %d, offset %d, size %d.\n",_pthread_join,"awplayer",
             "AacProbe",0x389,param5,0,size);
    }
    if ((0xffa < param5) || (size < (int)(param5 + 1))) {
      return 0;
    }
    if ((ptr[(int)param5] != 'V') || ((ptr[(long)(int)param5 + 1] & 0xe0) != 0xe0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: This is not latm...\n",_pthread_join,"awplayer","AacProbe",0x399);
      }
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: This is realy latm...\n",_pthread_join,"awplayer","AacProbe",0x395);
    }
  }
  return 1;
}

