// 功能：功能未能确认；可见对 calloc、prob_h265_delete_emulation_code 的调用。
// rea decompile_all
// name: prob_h265
// address: 0x16f710
// body: available
// range: 0x16f710-0x16f963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 prob_h265(Stream *st)

{
  bool bVar1;
  cdx_int32 len;
  cdx_uint8 *buf_out;
  void *pvVar2;
  Stream *st_local;
  VideoMetaData *videoMetaData;
  cdx_uint8 *nalu;
  cdx_int32 sps_nalu_len;
  cdx_int32 found;
  cdx_int32 kk;
  cdx_uint8 *ptr_nalu;
  cdx_uint8 *ptr;
  
  bVar1 = false;
  ptr = st->probeBuf;
  do {
    if (st->probeBuf + ((ulong)st->probeDataSize - 0x10) < ptr) {
LAB_0016f7f8:
      kk = 0;
      if (bVar1) {
        for (; ptr <= st->probeBuf + ((ulong)st->probeDataSize - 0x10); ptr = ptr + 1) {
          if (((*ptr == '\0') && (ptr[1] == '\0')) && (ptr[2] == '\x01')) {
            buf_out = calloc((long)(kk + 0x10),1);
            len = prob_h265_delete_emulation_code(buf_out,ptr_nalu,kk);
            if (st->metadata == (void *)0x0) {
              pvVar2 = malloc(0x1c);
              st->metadata = pvVar2;
              memset(st->metadata,0,0x1c);
            }
            else if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: may be created yet.\n",_usleep,"awplayer","prob_h265",799);
            }
            h265_parse_sps(st->metadata,buf_out,len);
            free(buf_out);
            return 0;
          }
          kk = kk + 1;
        }
      }
      return 0;
    }
    if ((((*ptr == '\0') && (ptr[1] == '\0')) && (ptr[2] == '\x01')) &&
       ((ptr[3] == 'B' && (ptr[4] == '\x01')))) {
      ptr_nalu = ptr + 3;
      bVar1 = true;
      ptr = ptr_nalu;
      goto LAB_0016f7f8;
    }
    ptr = ptr + 1;
  } while( true );
}

