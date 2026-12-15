// 功能：功能未能确认；可见对 U16_AT 的调用。
// rea decompile_all
// name: Analyze
// address: 0x162b0c
// body: available
// range: 0x162b0c-0x162d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Analyze(cdx_uint8 *buf,cdx_int32 size,cdx_int32 packet_size,cdx_int32 *index)

{
  cdx_uint16 cVar1;
  int iVar2;
  cdx_int32 *index_local;
  cdx_int32 packet_size_local;
  cdx_int32 size_local;
  cdx_uint8 *buf_local;
  cdx_int32 stat [204];
  cdx_int32 stat_all;
  cdx_int32 result;
  cdx_int32 j;
  cdx_int32 i;
  
  result = 0;
  stat_all = 0;
  memset(stat,0,(long)packet_size << 2);
  j = 0;
  for (i = 0; i < size; i = i + 1) {
    if ((buf[i] == 'G') &&
       (((buf[(long)i + 3] & 0x30) != 0 || (cVar1 = U16_AT(buf + 1), (cVar1 & 0x1fff) == 0x1fff))))
    {
      stat[j] = stat[j] + 1;
      stat_all = stat_all + 1;
      if ((result < stat[j]) && (result = stat[j], index != (cdx_int32 *)0x0)) {
        *index = j;
      }
    }
    j = j + 1;
    if (packet_size == j) {
      j = 0;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    iVar2 = result * -10 + stat_all;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    printf("%s: %s <%s:%u>: result: %d. result2: %d.\n",_pthread_join,"awplayer","Analyze",0xcf6,
           result,iVar2 / 10);
  }
  iVar2 = result * -10 + stat_all;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  return result - iVar2 / 10;
}

