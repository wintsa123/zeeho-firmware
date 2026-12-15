// 功能：功能未能确认；可见对 memset、printf 的调用。
// rea decompile_all
// name: WvParseHeader
// address: 0x1c9b8c
// body: available
// range: 0x1c9b8c-0x1c9fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 WvParseHeader(WvFormatT *wv,uint8_t *data)

{
  cdx_int32 cVar1;
  uint8_t *data_local;
  WvFormatT *wv_local;
  
  memset(wv,0,0x24);
  if (((uint)data[3] << 0x18 | (uint)data[2] << 0x10 | (uint)data[1] << 8 | (uint)*data) ==
      0x6b707677) {
    wv->nBlockSize =
         (uint)data[7] << 0x18 | (uint)data[6] << 0x10 | (uint)data[5] << 8 | (uint)data[4];
    if ((wv->nBlockSize < 0x18) || (0x100000 < wv->nBlockSize)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mblocksize:%d is not in [24, 1048576]\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","WvParseHeader",0x45,(ulong)wv->nBlockSize);
      }
      cVar1 = 1;
    }
    else {
      wv->nBlockSize = wv->nBlockSize - 0x18;
      wv->nVersion = *(cdx_uint16 *)(data + 8);
      wv->nTotalSamples =
           (uint)data[0xf] << 0x18 | (uint)data[0xe] << 0x10 | (uint)data[0xd] << 8 |
           (uint)data[0xc];
      wv->nBlockIndex =
           (uint)data[0x13] << 0x18 | (uint)data[0x12] << 0x10 | (uint)data[0x11] << 8 |
           (uint)data[0x10];
      wv->nBlockSamples =
           (uint)data[0x17] << 0x18 | (uint)data[0x16] << 0x10 | (uint)data[0x15] << 8 |
           (uint)data[0x14];
      wv->nFlags = (uint)data[0x1b] << 0x18 | (uint)data[0x1a] << 0x10 | (uint)data[0x19] << 8 |
                   (uint)data[0x18];
      wv->nCrc = (uint)data[0x1f] << 0x18 | (uint)data[0x1e] << 0x10 | (uint)data[0x1d] << 8 |
                 (uint)data[0x1c];
      wv->nInitial = (uint)((wv->nFlags & 0x800) != 0);
      wv->nFinal = (uint)((wv->nFlags & 0x1000) != 0);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: blocksize %d,version:%d, total_samples:%d, block_idx:%d, block_samples:%d, \n"
               ,_MD5_Final,"awplayer","WvParseHeader",0x53,wv->nBlockSize,(uint)wv->nVersion,
               wv->nTotalSamples,wv->nBlockIndex,wv->nBlockSamples);
      }
      cVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mThis is not a wavpack header\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","WvParseHeader",0x3e);
    }
    cVar1 = 1;
  }
  return cVar1;
}

