// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: ogg_replace_stream
// address: 0x195890
// body: available
// range: 0x195890-0x195c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_replace_stream(CdxOggParser *ogg,uint32_t serial,int nsegs)

{
  cdx_int64 offset;
  ogg_codec *poVar1;
  int nsegs_local;
  uint32_t serial_local;
  CdxOggParser *ogg_local;
  uint8_t magic [8];
  ogg_stream *os;
  ogg_codec *codec;
  int ret;
  int64_t pos;
  int j;
  
  if ((ogg->nstreams == 1) && (ogg->seekable != 0)) {
    offset = CdxStreamTell(ogg->file);
    if (offset < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail, ret(%lld)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_replace_stream",0x10a,offset);
      }
      j = (int)offset;
    }
    else {
      j = CdxStreamSeek(ogg->file,(long)nsegs,1);
      if (j < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail, ret(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ogg_replace_stream",0x110,(ulong)(uint)j);
        }
      }
      else {
        j = CdxStreamRead(ogg->file,magic,8);
        if (j < 8) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, ret(%d)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","ogg_replace_stream",0x116,(ulong)(uint)j);
          }
          if (-1 < j) {
            ogg->mErrno = 7;
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: CdxStreamRead eos\n",_MD5_Update,"awplayer",
                     "ogg_replace_stream",0x11e);
            }
            j = 0xffffffff;
          }
        }
        else {
          j = CdxStreamSeek(ogg->file,offset,0);
          if (j < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail, ret(%d)\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","ogg_replace_stream",0x125,(ulong)(uint)j);
            }
          }
          else {
            poVar1 = ogg_search_codec(magic,8);
            if (poVar1 == (ogg_codec *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCannot identify new stream, maybe unsupported\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","ogg_replace_stream",0x12a);
              }
              ogg->mErrno = 7;
              j = 0xffffffff;
            }
            else {
              j = 0;
              while ((j < ogg->nstreams && (poVar1 != ogg->streams[j].codec))) {
                j = j + 1;
              }
              if (j < ogg->nstreams) {
                ogg->streams[j].serial = serial;
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: replace_stream fail\n",_usleep,"awplayer",
                         "ogg_replace_stream",0x135);
                }
                ogg->mErrno = 7;
                j = 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: replace_stream is not supported in this situation\n",_usleep,
             "awplayer","ogg_replace_stream",0x101);
    }
    ogg->mErrno = 7;
    j = 0xffffffff;
  }
  return j;
}

