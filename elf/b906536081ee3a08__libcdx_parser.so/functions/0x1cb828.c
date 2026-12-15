// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: __WvParserProbe
// address: 0x1cb828
// body: available
// range: 0x1cb828-0x1cbacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 __WvParserProbe(CdxStreamProbeDataT *probeData)

{
  cdx_uint32 cVar1;
  CdxStreamProbeDataT *probeData_local;
  int i;
  
  if (probeData->len < 0x20) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mProbe data is not enough.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__WvParserProbe",0x23a);
    }
    cVar1 = 0;
  }
  else {
    for (i = 0; i < 4; i = i + 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: __WvParserProbe: %c\n",_MD5_Final,"awplayer","__WvParserProbe",0x23f
               ,probeData->buf[i]);
      }
    }
    if ((((((uint)probeData->buf[3] << 0x18 | (uint)probeData->buf[2] << 0x10 |
            (uint)probeData->buf[1] << 8 | (uint)*probeData->buf) == 0x6b707677) &&
         (0x17 < ((uint)probeData->buf[7] << 0x18 | (uint)probeData->buf[6] << 0x10 |
                  (uint)probeData->buf[5] << 8 | (uint)probeData->buf[4]))) &&
        (((uint)probeData->buf[7] << 0x18 | (uint)probeData->buf[6] << 0x10 |
          (uint)probeData->buf[5] << 8 | (uint)probeData->buf[4]) < 0x100001)) &&
       ((0x401 < CONCAT11(probeData->buf[9],probeData->buf[8]) &&
        (CONCAT11(probeData->buf[9],probeData->buf[8]) < 0x411)))) {
      cVar1 = 100;
    }
    else {
      cVar1 = 0;
    }
  }
  return cVar1;
}

