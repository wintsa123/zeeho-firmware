// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: __Id3v2ParserProbe
// address: 0x1ccf48
// body: available
// range: 0x1ccf48-0x1cd13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 __Id3v2ParserProbe(CdxStreamProbeDataT *probeData)

{
  int iVar1;
  uint uVar2;
  CdxStreamProbeDataT *probeData_local;
  cdx_int32 probe_max_len;
  cdx_int32 score;
  cdx_int32 i;
  cdx_char *ptr;
  
  uVar2 = probeData->len;
  if (0x1000 < uVar2) {
    uVar2 = 0x1000;
  }
  ptr = probeData->buf;
  score = 100;
  if ((int)uVar2 < 10) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mProbe ID3_header data is not enough.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__Id3v2ParserProbe",0x133);
    }
    score = 0;
  }
  else {
    i = 0;
    for (; (i < (int)(uVar2 - 10) &&
           (((iVar1 = memcmp(ptr,&DAT_001f8108,3), iVar1 != 0 || (ptr[3] == 0xff)) ||
            (ptr[4] == 0xff)))); ptr = ptr + 1) {
      i = i + 1;
    }
    if ((i == 0) || (score = 99, i < (int)(uVar2 - 10))) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Id3v2 probe score : %d, offset : %d\n",_pthread_join,"awplayer",
               "__Id3v2ParserProbe",0x14e,score,i);
      }
      probeData->sync_pos = (long)i;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mProbe ID3_header loss sync...\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__Id3v2ParserProbe",0x14a);
      }
      score = 0;
    }
  }
  return score;
}

